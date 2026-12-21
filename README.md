# Hold Assist — Geode source project

Target: Geometry Dash 2.2091 on macOS, Geode 6.0.0.

## Build
1. Install the Geode SDK/CLI for the same Geometry Dash profile.
2. Open this folder in VS Code with the Geode extension, or open Terminal in this folder.
3. Ensure `GEODE_SDK` points to your Geode SDK folder.
4. Run `geode build`.

The Geode template CMake configuration expects CMake 3.21+ and C++23.

## Controls
Press `\` in-game to toggle the master setting. Configure all other options in Geode's Mods page → Hold Assist → settings.

## What works now
- Geode metadata and settings page.
- Backslash keybind listener that toggles the master setting and displays a confirmation.
- Settings are persisted by Geode.

## Not implemented yet
The actual input correction, hold visualizer, and random-failure practice simulation are not yet connected to Geometry Dash gameplay. The related settings are placeholders only. No gameplay input is altered by this starter build.
