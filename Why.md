I saw [sway], [cage] and [wio], and felt the itch to have a go at
hacking on a wlroots compositor myself.

With the emergence of sway, I felt a small wlroots-based stacking
compositor would be quite attractive.

I don't think that the [KDE] and [GNOME] compositors would be right to fill
this space. Although they offer a brilliant experience, they are pretty
heavy (200k and 400k lines-of-code respectively) and quite integrated
with their respective eco-systems.

Parsing GTK3 and Qt themes for window decorations is quite complicated,
so using the much simpler openbox specification makes sense for a
simple compositor such as labwc. This has following advantages:

- Avoids re-inventing syntax
- It's adopted by some theme packges, for example Numix and Arc.
- It's adopted by some light-weight distributions, for example LXDE, LXQt,
  BunsenLabs, ArchLabs, Mabox and Raspian

[sway]: https://github.com/swaywm/sway
[cage]: https://www.hjdskes.nl/blog/cage-01/
[wio]: https://wio-project.org/

[GNOME]: https://gitlab.gnome.org/GNOME/mutter
[KDE]: https://github.com/KDE/kwin

