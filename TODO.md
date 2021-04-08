# Code tidy up

- Add labwc-environment(5) and mentioned environment variables such as `LABWC_ADAPTIVE_SYNC`

- Rename <lab><xdg....> to <lab><decoration> with options `client` or `server`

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

- window.active.border.color (remove handle theme option)

- window.inactive.border.color

- padding.height

- padding.width

- theme: button background colors from themerc (instead of the hard-coded hover color)

- theme: support <theme><titleLayout>NLIMC</titleLayout></theme>

- theme: border.width (deco.c currently uses hardcoded constant)

- theme: padding.height (affects `title_height`?)

- Support simple libinput configuration, for example trackpad tapping

- Use `wlr_output_layout_get_box(layout, output)` (see rootston/render.c)


