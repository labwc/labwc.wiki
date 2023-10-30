This page contains OS/distribution specific instructions for building and
installation Labwc.  It is community-maintained, so feel free to update and
change as required.

[Repology list of maintained packages](https://repology.org/project/labwc/versions)

- [Arch Linux](#arch-linux)
- [Debian](#debian)
- [Ubuntu](#ubuntu)
- [Fedora](#fedora)
- [Gentoo](#gentoo)
- [Void Linux](#void-linux)
- [Venom Linux](#venom-linux)

# Arch Linux

Install [labwc](https://aur.archlinux.org/packages/labwc) or [labwc-git](https://aur.archlinux.org/packages/labwc-git)

Or build with:

    sudo pacman -S meson gcc wlroots wayland-protocols cairo pango libxml2 glib2
    git clone https://github.com/labwc/labwc
    cd labwc
    meson build
    ninja -C build

# Debian

Install the wlroots dependencies according the [sway wiki](https://github.com/swaywm/sway/wiki/Debian-10-(Buster)-Installation#install-wlroots)

Then, follow these steps:

```
sudo apt install libcairo2-dev libpango1.0-dev libxml2-dev libglib2.0-dev

# If you're on Buster, you'll need to get a later version of meson, wayland,
# wayland-protocols and possibly others.

git clone https://github.com/labwc/labwc
cd labwc
meson build
ninja -C build
```

# Fedora

[Fedora](https://src.fedoraproject.org/rpms/labwc)

    sudo dnf install labwc

# Gentoo

@epsilon_0 maintains the `wayland-desktop` overlay which contains the labwc package:

```
$ eselect repository enable wayland-desktop
$ emerge --ask --verbose gui-wm/labwc
```

# Void Linux

Install [labwc](https://github.com/void-linux/void-packages/tree/master/srcpkgs/labwc):

```
sudo xbps-install labwc
```

# Ubuntu

@Sunderland93 maintains this ppa for Ubuntu 22.04

[https://launchpad.net/~samoilov-lex/+archive/ubuntu/labwc](https://launchpad.net/~samoilov-lex/+archive/ubuntu/labwc)


# Venom Linux
install [labwc](https://github.com/venomlinux/ports/tree/repos/main/labwc):
```
sudo/doas scratch install labwc
```

[![Packaging status](https://repology.org/badge/vertical-allrepos/labwc.svg)](https://repology.org/project/labwc/versions)

