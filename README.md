# Zero-Client OS for Raspberry Pi

Minimal Buildroot-based-zero-client OS for Raspberry Pi that boots directly into a terminal menu to connect to remote machines via SSH, RDP, or VNC.


----

Version - Minimal client for Raspberry Pi


- Terminal-only zero-client interface
- Auto-start menu on boot
- Static IP configuration
- Connects to Linux (SSH), VNC and RDP hosts
- Lightweight and fast boot

---

RepoStructure:

zhero-client-os/
␢buildroot/# optional Right subumodle
package/zeroclient-menu/# C++ menu app
overlay/ketc/ # /etc files (network, inittabl)

---

Build Instructions (Docker)

## Clone the Repo 
git clone --recurse-submodules <repo-url>
cd zero-client-os

## Pull Buildroot Docker image

docker pull buildroot/buildroot:2026.02

## Build the OS

docker run --rm -it \
  -v $(pwd):/buildroot \
  -w /buildroot \
  buildroot/buildroot:2026.02 \  
  make

- The SD card image will be in buildroot/output/images/sdcard.img

## Flash To SD card

sudo dd if=buildroot/output/images/sdcard.img of=/dev/sdX bs 4M status=progress
sync

----

Notes:

- Customize /etc/network configuration in overlay/etc for static IP or WiFi credentials
- Edit package/zeroclient-menu/menu.cpp to update menu options or connection commands.
- The menu app launches automatically on boot via /etc/inittab.----
