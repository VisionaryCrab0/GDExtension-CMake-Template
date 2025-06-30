# Godot GDExtension CMake template     

GDExtension C++ template project using CMake for configuration, set up for VSCode and github workflows. 

# Prerequisites 

* Godot 4.5 editor binary

* VsCode with intsalled Godot extension

* Debian
`sudo apt-get update && sudo apt-get install -y build-essential scons pkg-config libx11-dev libxcursor-dev libxinerama-dev libgl1-mesa-dev libglu1-mesa-dev libasound2-dev libpulse-dev libudev-dev libxi-dev libxrandr-dev libwayland-dev`
* Arch
`pacman -Sy --noconfirm --needed scons pkgconf gcc gdb libxcursor libxinerama libxi libxrandr wayland-utils mesa glu libglvnd alsa-lib pipewire-pulse`

# Configuration

Configure the binary pathes for Godot editor, gdb etc. under .vscode/settings.json

