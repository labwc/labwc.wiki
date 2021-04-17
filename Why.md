I saw [sway], [cage] and [wio], and felt the itch to have a go at
hacking on a wlroots compositor myself.

With the emergence of sway, I felt a small, independent, wlroots-based
stacking compositor would be quite attractive.

I don't think that the [KDE] and [GNOME] compositors would be right to fill
this space. Although they offer a brilliant experience, they are pretty
heavy (200k and 400k lines-of-code respectively) and quite integrated
with their respective eco-systems.

So, why use openbox specification? Well, parsing GTK3 and Qt themes
for window decorations is quite complicated, so using a much simpler
spec such as that those used by openbox or xfwm makes sense for a
compositor such as labwc, both in terms of implementation and for users
to tweak the appearance to suit their needs.

Many users are already familar with the openbox specification following
its use in lightweight distributions such as LXDE, LXQt, BunsenLabs, ArchLabs,
Mabox and Raspian. Many themes also already exists, including support for
widely used ones such as Numix and Arc.

We could have invented a whole new syntax, but that's not where we want
to spend our effort.

[sway]: https://github.com/swaywm/sway
[cage]: https://www.hjdskes.nl/blog/cage-01/
[wio]: https://wio-project.org/

[GNOME]: https://gitlab.gnome.org/GNOME/mutter
[KDE]: https://github.com/KDE/kwin

