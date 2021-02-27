Instructions on how to compile labwc.

- [Arch Linux](Build#arch-linux)
- [Debian](Build#debian)
- [Ubuntu](Build#ubuntu)


# Arch Linux

    sudo pacman -S meson wlroots cairo pango libxml2 glib2
    git clone https://github.com/johanmalm/labwc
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

git clone https://github.com/johanmalm/labwc
cd labwc
git clone https://github.com/swaywm/wlroots subprojects/wlroots
cd subprojects/wlroots && git checkout 0.12.0 && cd ../..
meson build
ninja -C build
```

# Ubuntu

Install the same dependencies as for Debian.

The following works on Ubuntu 20.04

```
git clone https://github.com/johanmalm/labwc
cd labwc
git clone https://github.com/swaywm/wlroots subprojects/wlroots
cd subprojects/wlroots && git checkout 0.12.0 && cd ../..
meson build
ninja -C build
```

