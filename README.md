# Skr Quick Panel

A small Geometry Dash mod for [Geode](https://geode-sdk.org/).

Skr Quick Panel adds an extra button to the main menu's bottom toolbar. Press it to open a compact information panel with the mod and game version.

## Features

- Adds a shortcut button to the Geometry Dash main menu.
- Opens a simple information popup.
- Uses Geode's menu hook and built-in game UI assets.
- Lightweight: no external libraries or network access.

## Compatibility

- Geometry Dash: **2.2081**
- Mod loader: **Geode**
- Platforms: configured for Windows, Android, macOS and iOS in `mod.json`; actual compatibility depends on a successful platform build and testing.

## Build

1. Install the Geode SDK and Geode CLI for your platform.
2. Set the `GEODE_SDK` environment variable to your Geode SDK directory.
3. From this repository root, run:

```bash
geode build
```

Or configure with CMake using the Geode SDK as described in the [Geode build documentation](https://docs.geode-sdk.org/getting-started/create-mod#build).

## Project status

Source code is published. A compiled `.geode` release has not yet been attached; build and test it in Geometry Dash before treating it as a stable release.

## License

MIT
