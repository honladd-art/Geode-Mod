#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(SkrMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("bottom-menu");
        if (!menu) {
            log::warn("[SkrQuickPanel] Could not find the bottom menu.");
            return true;
        }

        auto sprite = CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png");
        if (!sprite) {
            sprite = CCSprite::createWithSpriteFrameName("GJ_optionsBtn_001.png");
        }
        if (!sprite) {
            log::warn("[SkrQuickPanel] Could not create the button sprite.");
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(SkrMenuLayer::onSkrQuickPanel)
        );

        if (!button) {
            return true;
        }

        button->setID("skr-quick-panel-button"_spr);
        button->setScale(0.82f);
        menu->addChild(button);
        menu->updateLayout();

        return true;
    }

    void onSkrQuickPanel(CCObject*) {
        FLAlertLayer::create(
            "Skr Quick Panel",
            "<cg>Welcome!</c>\n\n"
            "<cp>Skr Quick Panel</c> adds a small shortcut to the Geometry Dash main menu.\n\n"
            "<cy>Mod version:</c> v1.0.0\n"
            "<cy>Game version:</c> 2.2081\n"
            "<cy>Framework:</c> Geode\n\n"
            "Thanks for trying this mod!",
            "CLOSE"
        )->show();
    }
};
