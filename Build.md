# Arch Linux

    sudo pacman -S wlroots
    git clone https://github.com/johanmalm/labwc
    cd labwc
    meson build
    ninja -C build

# Debian

Install wlroots dependencies according to either of these:

[https://salsa.debian.org/swaywm-team/wlroots/-/blob/debian/sid/debian/control](https://salsa.debian.org/swaywm-team/wlroots/-/blob/debian/sid/debian/control)

[https://github.com/swaywm/sway/wiki/Debian-10-(Buster)-Installation#install-wlroots](https://github.com/swaywm/sway/wiki/Debian-10-(Buster)-Installation#install-wlroots)

```
sudo apt install xwayland libcairo2-dev libpango1.0-dev libxml2-dev \
libglib2.0-dev

# Debian Buster has an old version of meson, so we use pip3

pip3 install --home meson

git clone https://github.com/johanmalm/labwc
cd labwc
git clone https://github.com/swaywm/wlroots subprojects/wlroots

# wlroots 0.10.0 is the last version which runs with Wayland 0.16
# (which is what Buster runs)

cd subprojects/wlroots && git checkout 0.10.0 && cd ../..

meson build
ninja -C build
```
