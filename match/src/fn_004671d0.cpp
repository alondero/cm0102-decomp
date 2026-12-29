#include "game.h"

Preferences *ClubScreens::get_settings_three()
{
    ClubScreens *self = this;
    return (Preferences *)((u32)self + 0xc0u);
}
