#pragma once

#include <QApplication>
#include <QEvent>
#include <QFileOpenEvent>
#include <QUrl>

#include <functional>

inline bool takeFileOpenUrl(QEvent *event, QUrl *url)
{
    if (!event || !url || event->type() != QEvent::FileOpen)
        return false;

    const auto *fileOpen = static_cast<const QFileOpenEvent *>(event);
    QUrl candidate = fileOpen->url();
    if (!candidate.isLocalFile())
        candidate = QUrl::fromLocalFile(fileOpen->file());
    if (!candidate.isLocalFile())
        return false;

    *url = candidate;
    return true;
}

class OmawriteApplication : public QApplication {
public:
    using QApplication::QApplication;

    QUrl pendingFile;
    bool ready = false;
    std::function<void(const QUrl &)> onFileOpened;

    bool event(QEvent *event) override
    {
        QUrl url;
        if (!takeFileOpenUrl(event, &url))
            return QApplication::event(event);

        // FileOpen can arrive before the editor is attached.
        if (ready) {
            if (onFileOpened)
                onFileOpened(url);
        } else {
            pendingFile = url;
        }
        return true;
    }
};
