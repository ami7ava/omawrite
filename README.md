# Omawrite

A dead-simple Markdown writing app built with Qt Quick and C++ that automatically follows system dark/light mode.

<img width="2948" height="3227" alt="screenshot-2026-06-23_15-24-08" src="https://github.com/user-attachments/assets/4e930c0d-edda-4046-b444-a59eff523329" />
<img width="2948" height="3227" alt="screenshot-2026-06-23_15-23-23" src="https://github.com/user-attachments/assets/8ced7c26-961b-4ded-b263-84403001a951" />


## Install

Install via the Omarchy Package Repository via the `omawrite` package. It's installed by default in new installations of Omarchy (from Quattro forward).

## Build on macOS (Apple Silicon)

1. Install Qt 6 with Homebrew (`brew install qt`).
2. Run `./bin/build`.
3. Open the app with `open build/omawrite.app`.

## Shortcuts

Unsaved documents use the system file picker. While find is open, `Enter` goes to the next match and `Shift+Enter` goes to the previous match.

| Action | Linux | macOS |
|---|---|---|
| Save | `Ctrl+S` | `Cmd+S` |
| Save as | `Ctrl+Shift+S` | `Cmd+Shift+S` |
| Open | `Ctrl+O` | `Cmd+O` |
| New window | `Ctrl+N` | `Cmd+N` |
| Print | `Ctrl+P` | `Cmd+P` |
| Undo | `Ctrl+Z` | `Cmd+Z` |
| Redo | `Ctrl+Shift+Z` or `Ctrl+Y` | `Cmd+Shift+Z` or `Ctrl+Y` |
| Find | `Ctrl+F` | `Cmd+F` |
| Find next | `Ctrl+G` | `Cmd+G` |
| Find and replace | `Ctrl+H` | `Cmd+Option+F` |
| Bold | `Ctrl+B` | `Cmd+B` |
| Italic | `Ctrl+I` | `Cmd+I` |
| Link | `Ctrl+K` | `Cmd+K` |
| Fullscreen | `F11` or `Super+F` | `Control+Command+F` |
| Shortcut reference | `Ctrl+?` | `Cmd+?` |

Unsaved drafts are recovered after an abnormal exit. Omawrite also watches open files
and warns before an external change can replace local work.

Text follows the desktop text size (`omarchy display text size`, or GNOME's
`text-scaling-factor`) and re-flows without a restart. The default of 12px leaves
Omawrite at the size it is designed around; larger and smaller sizes scale from there.

## Requirements

- Qt 6: `qt6-base`, `qt6-declarative`, `qt6-quickcontrols2`
- `xdg-desktop-portal` and a portal backend (Linux only)

On macOS, appearance follows System Settings through Qt. Text size stays at the designed 1.0 scale.

The iA Writer Mono font is bundled under the SIL Open Font License 1.1; see
`fonts/OFL.txt`. The font is copyright Information Architects Inc. and based on
IBM Plex, copyright IBM Corp.
