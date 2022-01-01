| Status   | Reference | Category                        | Description                                             | Comment
| -------- | --------- | ------------------------------- | ------------------------------------------------------- | -------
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
| complete | 1.14      | general                         | Support on-screen display (osd)                         |
| complete | 1.15      | general                         | Support libinput configuration                          |
| complete | 1.16      | general                         | Support drag-n-drop                                     |
| complete | 1.17      | general                         | Support foreign-toplevel protocol                       |
| complete | 2.1.2     | resistance                      | `screen_edge_strength`                                  |
| complete | 2.3.2     | placement                       | `center`                                                | No config - just do it
| complete | 2.4.1     | theme                           | `name`                                                  |
| complete | 2.4.6     | theme                           | `<font place="ActiveWindow">`                           |
| complete | 2.8.3     | keyboard                        | `keybind`                                               |
| complete | 2.9.2     | mouse                           | `doubleClickTime`                                       |
| complete | 2.9.3     | mouse                           | `context`                                               |
| complete | 3.1.1     | keyboard keybind                | `key`                                                   |
| complete | 3.1.2     | keyboard keybind                | `action.name`                                           |
| complete | 3.1.3     | keyboard keybind                | `action.menu`                                           |
| complete | 3.1.4     | keyboard keybind                | Support modifier keys                                   |
| complete | 3.2.1     | mouse binding                   | `context.name`                                          |
| complete | 3.2.2     | mouse binding                   | `mousebind.button`                                      |
| complete | 3.2.3     | mouse binding                   | `mousebind.action`                                      |
| complete | 3.3.5     | mouse context                   | `Titlebar`                                              |
| complete | 3.3.15    | mouse context                   | `Iconfiy`                                               |
| complete | 3.3.16    | mouse context                   | `Maximize`                                              |
| complete | 3.3.17    | mouse context                   | `Close`                                                 |
| complete | 3.4.1     | mouse button                    | `Left`                                                  |
| complete | 3.4.1     | mouse button                    | `Right`                                                 |
| complete | 3.5.1     | mouse event                     | `Press`                                                 |
| complete | 3.5.2     | mouse event                     | `Click`                                                 |
| complete | 3.5.3     | mouse event                     | `DoubleClick`                                           |
| complete | 4.1       | global action                   | `Execute`                                               |
| complete | 4.2       | global action                   | `ShowMenu`                                              |
| complete | 4.3       | global action                   | `NextWindow`                                            |
| complete | 4.12      | global action                   | `Reconfigure`                                           |
| complete | 4.14      | global action                   | `Exit`                                                  |
| complete | 5.1       | window action                   | `Focus`                                                 |
| complete | 5.2       | window action                   | `Raise`                                                 |
| complete | 5.7       | window action                   | `Iconify`                                               |
| complete | 5.8       | window action                   | `Close`                                                 |
| complete | 5.13      | window action                   | `ToggleMaximize`                                        |
| complete | 5.20      | window action                   | `Move`                                                  |
| complete | 5.21      | window action                   | `Resize`                                                |
| complete | 6.1.1     | geometry                        | `border.width`                                          |
| complete | 6.2.1     | border colors                   | `window.active.border.color`                            |
| complete | 6.2.3     | border colors                   | `window.inactive.border.color`                          |
| complete | 6.2.5     | border colors                   | `border.color`                                          |
| complete | 6.3.1     | titlebar colors                 | `window.active.label.text.color`                        |
| complete | 6.3.2     | titlebar colors                 | `window.inactive.label.text.color`                      |
| complete | 6.3.3     | titlebar colors                 | `window.active.button.unpressed.image.color`            |
| complete | 6.3.11    | titlebar colors                 | `window.inactive.button.unpressed.image.color`          |
| complete | 6.4.1     | active window textures          | `window.active.title.bg`                                |
| complete | 6.5.1     | inactive window textures        | `window.inactive.title.bg`                              |
| complete | 6.8.2     | menu colors                     | `menu.items.text.color`                                 |
| complete | 6.8.4     | menu colors                     | `menu.items.active.text.color`                          |
| complete | 6.9.1     | menu textures                   | `menu.items.bg`                                         |
| complete | 6.9.2     | menu textures                   | `menu.items.active.bg`                                  |
| complete | 6.10.1    | osd textures                    | `osd.bg`                                                | we only set the color
| complete | 6.11.1    | osd colors                      | `osd.label.text.color`                                  |
| complete | 7.1.1     | menu                            | `id`                                                    |
| complete | 7.2.1     | menu item                       | `label`                                                 |
| complete | 7.2.3     | menu item                       | `action`                                                |
| complete | 8.1       | extra                           | Support rounded top window corners                      | rc.xml `<theme><cornerRadius>`
