#include <Geode/Geode.hpp>
#include <Geode/loader/GameEvent.hpp>
#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;

$on_game(Loaded) {
    listenForKeybindSettingPresses(
        "menu-keybind",
        [](Keybind const&, bool down, bool repeat, double) {
            if (!down || repeat) return;

            auto mod = Mod::get();
            const bool currentlyEnabled = mod->getSettingValue<bool>("enabled");
            const bool newEnabled = !currentlyEnabled;
            mod->setSettingValue<bool>("enabled", newEnabled);

            FLAlertLayer::create(
                "Hold Assist",
                newEnabled
                    ? "<cr>Hold Assist is now ON.</c>\n\nOpen Geode's mod settings to configure the practice and visualization options."
                    : "<cg>Hold Assist is now OFF.</c>",
                "OK"
            )->show();
        }
    );
}
