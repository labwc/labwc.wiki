# Code tidy up

- Sort out padding/margin - particularly in output.c
- Add <core><gap>

- Do the same for buttons as we did for corners
- Also sort out button background
- Only use one **texture pointer in ssd.c

- Arrange views to reflect usable_area
- Support layers popup
- Adjust view if bigger than screen (e.g. when running under sway, or if an application has been run on a big screen previously)
- Interact with waybar on second screen

- Can ssd list corner textures be added to theme struct instead? Would make more sense.
- Launch bemenu on correct output
- Refactor rendering of buttons. Want 'mouseover' box to be bigger than icon itself.
- Ditto for resize edges, i.e. take into account grab-width when clicking
  Refactor `get_resize_edges()` to make handle sit outside `wlr_surface`
  This will help set the right `cursor_name` on entering surface
- Re-consider how `xbm_icons` are called from theme.c
- `s/rcxml_read/rcxml_init/`
- Split `menu_configure` to init/finish
- Rename `has_ssd()`
- Add `theme_dir_reset()` option to save reloading for every icon
- Consider where view co-ordinates are made output local (probably not in `render_rect()`). Consider introducing `output->lx` and `output->ly`
- Put `output*` and `render*` functions next to each other
- Tidy up osd.c
- Create `view_update_size()` and `view_update_position()` and include damage() functions in these
- In `xdg_new`, rename all `handle*` functions to `*_notify()`
- Move `begin_interactive()` to action.c
- Add xwayland and xdg-shell init function to simplify header file
- Button action on release rather than press
- seat: unfocus popups when changing focus

# New features

- show window title
- Add `desktop_arrange_views()` to support `output->usable` area (set by layers.c)
- menu: handle some basic key events

# Later

- padding.width
- theme: button background colors from themerc (instead of the hard-coded hover color)
