<p align="center"><img src="screenshots/logo.png" alt="Parsec 2026 logo" width="96"></p>
<h1 align="center">Parsec 2026</h1>
<p align="center">Low-latency remote desktop and game streaming for Windows, with a virtual display driver for headless machines and shared clipboard</p>
<p align="center"><b>Parsec 2026 2026.11.23 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2026.11.23-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_parsec-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Parsec 2026 is the Windows build of Parsec's remote desktop app, shipped as the 2026-11-23 installer. It streams a desktop or a game from one PC to another over the network, and the latency is low enough that the cursor still feels local: video runs at 60 FPS in 1080p or 4K depending on the connection and the plan. The free personal tier covers the usual case, a computer you own as host and a guest on another machine.

The installer now bundles the Virtual Display Driver (0.46, published 10 December 2026) and a Virtual USB Installer (0.3.11.0). Virtual displays are what keep headless hosts usable: a tower with no monitor still has a picture to stream, at the resolution chosen in the app. The 2026-11-23 build also moved silent-install exit codes to the Windows convention and added flags such as /novdd, /vud, /novud, /alldrivers and /nodrivers for scripted deployment.

Elsewhere the app does the things people expect from Parsec: accounts with friend and colleague invites, up to four controllers passed through to the host, clipboard sync, and 4:4:4 chroma on supported GPUs so text stays readable on a remote desktop. This repository documents the Windows edition: real screenshots of the app, requirements, a short walkthrough and an FAQ. The button above leads to our own download page.

## Screenshots

![Parsec 2026 window showing the shared computers list with hosts and guests](screenshots/parsec-2026-1.png)

![Parsec 2026 session setup dialog with resolution, bitrate and game selection](screenshots/parsec-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_parsec-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Host and guest roles:** The host shares its screen; the guest views it and controls the input. Any signed-in computer can do either, and a session is started from the app's computer list.
- **Virtual display driver:** Version 0.46 adds a virtual monitor to a PC without a physical screen, so a headless tower can still serve a 1080p or 4K desktop. The display is created and removed with the session.
- **Hardware encoded video:** H.264 and H.265 encoding on the GPU keeps CPU load low. Bitrate, resolution and frame rate adjust to the link, and 60 FPS is the target on a LAN.
- **4:4:4 chroma:** On supported GPUs the app sends full colour resolution instead of 4:2:0, which stops red and blue text from smearing in a remote desktop or a code editor.
- **Controllers:** Up to four gamepads appear on the host as if plugged in locally, with rumble passed back to the guest. Keyboard and mouse are mapped to the host desktop.
- **Clipboard sync:** Copy text on one machine and paste it on the other. Clipboard sharing follows the session and can be turned off in the client settings.
- **Invites and friends:** Send a session link or invite a contact from the friends list. Guests see the host's shared computers and join with one click, which is handy for co-op or for helping someone with a desktop.
- **Scripted install:** The 2026-11-23 installer accepts /novdd, /vud, /novud, /alldrivers and /nodrivers, returns standard Windows exit codes and no longer asks for a reboot when an old virtual USB driver is present.
- **Teams and Warp tiers:** Paid plans add team management, relay options and higher streaming limits. They use the same Windows client; sign in with the account that has the plan.

## What's new in 2026.11.23

- **Host and guest roles**
- **Virtual display driver**
- **Hardware encoded video**
- **4:4:4 chroma**

## How to install

1. Press the download button on this page and save the Parsec installer for Windows from the landing page. Both the host and the guest machine need the app.
2. Run the installer and sign in with a Parsec account on both computers. The installer can add the virtual display and virtual USB drivers, or skip them if you do not need them.
3. On the computer with the screen open the Computers tab and select Share; on the other machine pick that computer from the same list and connect.
4. In the session set the resolution, frame rate and bitrate from the client overlay. Use the keyboard shortcut to toggle the status bar and the settings pane.
5. Pick the display to stream from the host icon when several monitors are attached, and check the Virtual Display entry when the host has no monitor at all.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 (64-bit) or Windows 11 | Windows 11 x64 with current updates |
| Processor | x64 CPU with SSE2 | Modern quad-core or better for 4K streaming |
| Memory (RAM) | 4 GB minimum | 8 GB or more for games and 4K hosts |
| Graphics | Basic display adapter works as a guest | NVIDIA, AMD or Intel GPU with hardware encoding on the host |
| Disk Space | About 250 MB for the app and drivers | SSD with room for the virtual display and virtual USB drivers |
| Network | 10 Mbps for desktop use | 20 Mbps or more, wired Ethernet on the host for 1080p60 and 4K |

## Compatibility

- Windows 10 (64-bit) and Windows 11 on x64; macOS and Linux clients exist for the guest side
- Virtual Display Driver 0.46 and Virtual USB Installer 0.3.11.0 bundled with the 2026-11-23 installer
- Up to four controllers on the guest, passed through to the host
- H.264 and H.265 encoding with NVIDIA NVENC, AMD AMF or Intel Quick Sync on the host
- Free personal plan for one-to-one sessions; Teams and Warp plans for shared computer lists and relay options

## FAQ

<details>
<summary>Is Parsec free in 2026?</summary>

There is a free personal plan for one host and one guest at a time. Teams and Warp are paid tiers with higher limits, shared computer lists and relay options. A Parsec account is required on both ends.

</details>

<details>
<summary>Which installer is current?</summary>

The Windows installer dated 2026-11-23. It bundles Virtual Display Driver 0.46 and Virtual USB Installer 0.3.11.0, changes silent-install exit codes to the Windows convention and drops the reboot that old virtual USB drivers used to trigger.

</details>

<details>
<summary>Can I stream from a PC without a monitor?</summary>

Yes, through the Virtual Display Driver. It creates a virtual monitor when no physical display is attached, so the host has a desktop to share. Version 0.46 fixes crashes when virtual displays are created or destroyed.

</details>

<details>
<summary>Does Parsec work on Windows 11?</summary>

Yes. Windows 10 64-bit and Windows 11 are both supported targets; the installer is a standard x64 setup with Start menu entries and an uninstaller in Apps.

</details>

<details>
<summary>How many controllers are supported?</summary>

Four. They show up on the host as local gamepads, with rumble sent back to the guest, as long as the host is not using those slots itself.

</details>

<details>
<summary>Where can I download Parsec 2026 for Windows 11 or 10?</summary>

Use the download button on this page. It opens the Parsec 2026 2026.11.23 guide for Windows 10 and 11 with requirements, screenshots and FAQ. Keywords: parsec 2026 download, parsec windows 11.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_parsec-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Dmitri Sokolov.
