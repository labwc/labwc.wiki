# Roadmap to 0.1.0

- On SIGHUP, reload icons and menu content/texture

# Roadmap to 0.2.0

- Consider where view co-ordinates are made output local (probably not in `render_rect()`). Consider introducing `output->lx` and `output->ly`
- Put `output*` and `render*` functions next to each other
- Create `view_update_size()` and `view_update_position()` and include damage() functions in these
- Rename `has_ssd()`
- In `xdg_new`, rename all `handle*` functions to `*_notify()`
- Sort out osd.c
- menu: handle some basic key events
- menu: parse menu.xml
- implement wlr-output-management support
- xdg-shell: if !istopmost(), centre on parent
- Move `begin_interactive()` to action.c
- Convert man-pages to scdoc
- Tidy up osd.c
- Add `theme_dir_reset()` option to save reloading for every icon
- Add xwayland and xdg-shell init function to simplify header file
- Button action on release rather than press
- Refactor output.c - create list of decoration items rather than recalculating them in output.c
- Support 'maximize' and add `desktop_arrange_views()` to support `output->usable` area (see by layers.c)
- seat: unfocus popups when changing focus
- show window title
- Should we consider `popup.new_surface` (seems to work okay without)

# Later

- Implement a struct `xdg_toplevel_view`
- theme: button background colors from themerc (instead of the hard-coded hover color)
- theme: support <theme><titleLayout>NLIMC</titleLayout></theme>
- theme: border.width (deco.c currently uses hardcoded constant)
- theme: padding.height (affects `title_height`?)
- layers: `arrange_layers()` apply exclusive - add `usable_area` to output
- Support simple libinput configuration, for example trackpad tapping
- Use `wlr_output_layout_get_box(layout, output)` (see rootston/render.c)
- Handle xcb better (see sway/sway/desktop/xwayland.c)
- `wlr_xdg_popup_unconstrain_from_box()`

