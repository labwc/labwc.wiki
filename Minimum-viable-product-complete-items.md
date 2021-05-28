| Status   | Reference | Category                        | Description                                             | Comment
| -------- | --------- | ------------------------------- | ------------------------------------------------------- | -------
<<<<<<< HEAD
|          | 1.10.2    | general                         | Support layer-shell 'exclusive' zone                    |
|          | 1.13      | general                         | Support HiDPI                                           |
|          | 1.14      | general                         | Support on-screen display (osd)                         |
|          | 1.15      | general                         | Support libinput configuration                          |
|          | 1.16      | general                         | Support drag-n-drop                                     |
|          | 1.17      | general                         | Support foreign-toplevel protocol                       |
|          | 2.1.2     | resistance                      | `screen_edge_strength`                                  |
|          | 2.3.2     | placement                       | `center`                                                |
| partial  | 2.4.6     | theme                           | `<font place="ActiveWindow">`                           | Title not yet supported, but this variable sets title height
|          | 2.8.3     | keyboard                        | `keybind`                                               |
|          | 2.9.2     | mouse                           | `doubleClickTime`                                       |
|          | 2.9.3     | mouse                           | `context`                                               |
|          | 3.2.1     | mouse binding                   | `context.name`                                          |
|          | 3.2.2     | mouse binding                   | `mousebind.button`                                      |
|          | 3.2.3     | mouse binding                   | `mousebind.action`                                      |
|          | 3.3.5     | mouse context                   | `Titlebar`                                              |
|          | 3.3.15    | mouse context                   | `Iconfiy`                                               |
|          | 3.3.16    | mouse context                   | `Maximize`                                              |
|          | 3.3.17    | mouse context                   | `Close`                                                 |
|          | 3.4.1     | mouse button                    | `Left`                                                  |
|          | 3.4.1     | mouse button                    | `Right`                                                 |
|          | 3.4.1     | mouse button                    | `Up` (scroll)                                           |
|          | 3.4.1     | mouse button                    | `Down` (scroll)                                         |
|          | 3.5.1     | mouse event                     | `Press`                                                 |
|          | 3.5.2     | mouse event                     | `Click`                                                 |
|          | 3.5.3     | mouse event                     | `DoubleClick`                                           |
|          | 3.5.4     | mouse event                     | `Release`                                               |
|          | 5.1       | window action                   | `Focus`                                                 |
|          | 5.2       | window action                   | `Raise`                                                 |
|          | 5.7       | window action                   | `Iconify`                                               |
|          | 5.8       | window action                   | `Close`                                                 |
|          | 5.13      | window action                   | `ToggleMaximize`                                        |
|          | 5.20      | window action                   | `Move`                                                  |
|          | 5.21      | window action                   | `Resize`                                                |
|          | 6.1.2     | geometry                        | `menu.border.width`                                     |
|          | 6.1.3     | geometry                        | `menu.separator.width`                                  |
|          | 6.1.6     | geometry                        | `osd.border.width`                                      |
|          | 6.1.9     | geometry                        | `window.handle.width`                                   |
|          | 6.2.1     | border colors                   | `window.active.border.color`                            |
|          | 6.2.3     | border colors                   | `window.inactive.border.color`                          |
|          | 6.2.5     | border colors                   | `border.color`                                          |
|          | 6.2.9     | border colors                   | `osd.border.color`                                      |
|          | 6.3.1     | titlebar colors                 | `window.active.label.text.color`                        |
|          | 6.3.2     | titlebar colors                 | `window.inactive.label.text.color`                      |
|          | 6.3.4     | titlebar colors                 | `window.active.button.pressed.image.color`              |
|          | 6.3.6     | titlebar colors                 | `window.active.button.hover.image.color`                |
|          | 6.3.12    | titlebar colors                 | `window.inactive.button.pressed.image.color`            |
|          | 6.3.14    | titlebar colors                 | `window.inactive.button.hover.image.color`              |
|          | 6.5.3     | inactive window textures        | `window.inactive.handle.bg`                             |
|          | 6.8.1     | menu colors                     | `menu.title.text.color`                                 |
|          | 6.8.6     | menu colors                     | `menu.separator.color`                                  |
|          | 6.10.1    | osd textures                    | `osd.bg`                                                |
|          | 6.11.2    | osd colors                      | `osd.hilight.bg.color`                                  |
|          | 6.11.3    | osd colors                      | `osd.unhilight.bg.color`                                |
|          | 7.3       | menu separator                  | `label`                                                 |
=======
| complete | 1.1       | general                         | Optionally support Xwayland                             |
| complete | 1.2       | general                         | Parse `<config-dir>/rc.xml`                             |
| complete | 1.3       | general                         | Parse `<config-dir>/environment`                        |
| complete | 1.4       | general                         | Parse `<config-dir>/autostart`                          |
| complete | 1.5       | general                         | Parse `<config-dir>/menu.xml`                           |
| complete | 1.6       | general                         | Parse openbox themes files and associated xbm icons     |
| complete | 1.7       | general                         | Catch SIGHUP to re-load config file and theme           |
| complete | 1.8       | general                         | Support both CSD and SSD                                |
| complete | 1.9       | general                         | Support maximize, iconify, close buttons                |
| complete | 1.10.1    | general                         | Support layer-shell protocol applications               |
| complete | 1.11      | general                         | Support damage tracking to reduce CPU usage             |
| complete | 1.12      | general                         | Support wlr-output-management protocol                  |
| complete | 1.13      | general                         | Support HiDPI                                           |
| complete | 2.4.1     | theme                           | `name`                                                  |
| complete | 3.1.1     | keyboard keybind                | `key`                                                   |
| complete | 3.1.2     | keyboard keybind                | `action.name`                                           |
| complete | 3.1.3     | keyboard keybind                | `action.menu`                                           |
| complete | 3.1.4     | keyboard keybind                | Support modifier keys                                   |
| complete | 4.1       | global action                   | `Execute`                                               |
| complete | 4.2       | global action                   | `ShowMenu`                                              |
| complete | 4.3       | global action                   | `NextWindow`                                            |
| complete | 4.12      | global action                   | `Reconfigure`                                           |
| complete | 4.14      | global action                   | `Exit`                                                  |
| complete | 6.1.1     | geometry                        | `border.width`                                          |
| complete | 6.3.3     | titlebar colors                 | `window.active.button.unpressed.image.color`            |
| complete | 6.3.11    | titlebar colors                 | `window.inactive.button.unpressed.image.color`          |
| complete | 6.4.1     | active window textures          | `window.active.title.bg`                                |
| complete | 6.4.3     | active window textures          | `window.active.handle.bg`                               |
| complete | 6.5.1     | inactive window textures        | `window.inactive.title.bg`                              |
| complete | 6.8.2     | menu colors                     | `menu.items.text.color`                                 |
| complete | 6.8.4     | menu colors                     | `menu.items.active.text.color`                          |
| complete | 6.9.1     | menu textures                   | `menu.items.bg`                                         |
| complete | 6.9.2     | menu textures                   | `menu.items.active.bg`                                  |
| complete | 7.1.1     | menu                            | `id`                                                    |
| complete | 7.2.1     | menu item                       | `label`                                                 |
| complete | 7.2.3     | menu item                       | `action`                                                |
| complete | 8.1       | extra                           | Support rounded top window corners                      | rc.xml `<theme><cornerRadius>`
>>>>>>> 5f4eb831f266a1c21027d809bdb6e891004dc06c
