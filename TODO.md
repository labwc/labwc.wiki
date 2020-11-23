# Roadmap to 0.1.0

- menu: handle some basic key events
- menu: parse menu.xml
- implement wlr-output-management support
- xdg-shell: if !istopmost(), centre on parent (also check wio's pid approach)
- Move `set_activated()` to `view_impl`
- Move `begin_interactive()` to action.c
- Convert man-pages to scdoc
- Tidy up osd.c
- Get rid of `view_geometry()` and `view_get_surface_geometry()`
- Add `theme_dir_reset()` option to save reloading for every icon
- Reload icons on SIGHUP
- Make xwayland optional at build
- Add xwayland and xdg-shell init function to simplify header file
- Button action on release rather than press
- Refactor output.c - create list of decoration items rather than recalculating them in output.c
- Support 'maximize' and add `desktop_arrange_views()` to support `output->usable` area (see by layers.c)
- seat: unfocus popups when changing focus
- seat: focus topmost view when layer unfocused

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

