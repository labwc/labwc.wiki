- output.c:
   - Move buttons calcs from output.c to ssd.c
   - Make 'mouseover' box to be bigger than icon itself
- Implement foreign-toplevel-handle-leave/enter
- menu.c:
   - Keep within output geometry
   - Support `<separator>`
   - Handle some basic key events
   - Create one texture for whole menu to keep output.c simplier
- layers.c:
   - Add `desktop_arrange_views()` to respect `output->usable` area
- Add padding.width
- theme.c:
    - button background colors from themerc (currently hard-coded hover color)
- Implement window constraints (e.g. long drop down list)
- Only use one `**texture` pointer in ssd.c
- Adjust view if bigger than screen (e.g. when running under sway, or if an
  application has been run on a big screen previously)
- Re-consider how `xbm_icons` are called from theme.c
- Split `menu_configure` to init/finish
- Add `theme_dir_reset()` option to save reloading for every icon
- Consider where view co-ordinates are made output local (probably not in
  `render_rect()`). Consider introducing `output->lx` and `output->ly`
- Create `view_update_size()` and `view_update_position()` and include damage()
  functions in these
- seat: unfocus popups when changing focus - for example, when clicking on
  title bar, active menus should close
- Implement `wlr_scene`
