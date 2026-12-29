#include "game.h"

Preferences *ClubScreens::get_settings_four()
{
    ClubScreens *self = this;
    return (Preferences *)((u32)self + 0x110u);
}
