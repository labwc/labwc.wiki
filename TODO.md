# Before v0.1.0

- deco.c: create list of decoration items rather than recalculating them in output.c
	- Take into account grab-width when clicking
	- Refactor `get_resize_edges()` to make handle sit outside `wlr_surface`
	  This will help set the right `cursor_name` on entering surface
- Fix damage when scrolling in firefox
- Nautilus renaming doesn't damage properly - not sure how to fix. Might need to consider `popup.new_surface`
- Convert man-pages to scdoc

# Code tidy up

- Re-consider how `xbm_icons` are called from theme.c
- `s/rcxml_read/rcxml_init/`
- Split `menu_configure` to init/finish
- Add `theme_dir_reset()` option to save reloading for every icon
- Consider where view co-ordinates are made output local (probably not in `render_rect()`). Consider introducing `output->lx` and `output->ly`
- Put `output*` and `render*` functions next to each other
- Tidy up osd.c
- Create `view_update_size()` and `view_update_position()` and include damage() functions in these
- Rename `has_ssd()`
- In `xdg_new`, rename all `handle*` functions to `*_notify()`
- Move `begin_interactive()` to action.c
- Add xwayland and xdg-shell init function to simplify header file

# New features

- Add `desktop_arrange_views()` to support `output->usable` area (set by layers.c)
- menu: handle some basic key events
- implement wlr-output-management support
- xdg-shell: if !istopmost(), centre on parent
- Button action on release rather than press
- seat: unfocus popups when changing focus
- show window title

# Later

- Implement struct `xdg_toplevel_view`
- theme: button background colors from themerc (instead of the hard-coded hover color)
- theme: support <theme><titleLayout>NLIMC</titleLayout></theme>
- theme: border.width (deco.c currently uses hardcoded constant)
- theme: padding.height (affects `title_height`?)
- Support simple libinput configuration, for example trackpad tapping
- Use `wlr_output_layout_get_box(layout, output)` (see rootston/render.c)
- Consider xcb atom init (see sway/sway/desktop/xwayland.c)
- `wlr_xdg_popup_unconstrain_from_box()`

