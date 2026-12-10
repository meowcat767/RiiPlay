# RiiPlay

A modular online multiplayer framework for the original Nintendo Wii.

## Current status

This repository is at the bootstrap stage. The first milestone is a clean devkitPPC/libogc
Homebrew Channel application that builds to `boot.dol`, starts the Wii video/controller
subsystems, and provides a small diagnostic screen.

Networking, module loading, and game-specific patches are deliberately not stubbed with
fake implementations. They will be added behind stable interfaces after the bootstrap
application is verified on hardware or Dolphin.

## Repository layout

- `wii/` - Wii Homebrew Channel application.
- `runtime/` - shared runtime library (future milestone).
- `modules/` - game-specific compatibility modules (future milestone).
- `protocol/` - versioned client/server protocol documentation.
- `server/` - matchmaking and relay service (future milestone).
- `docs/` - architecture and development notes.

## Build

Install the devkitPro Wii development group (`wii-dev`) and ensure `DEVKITPRO` and
`DEVKITPPC` are set.

From `wii/`:

```sh
make
```

The output is `boot.dol`. Copy it to:

```text
SD:/apps/riiplay/boot.dol
```

The Homebrew Channel metadata is in `wii/meta.xml`.

