#include "game.h"

Preferences *ClubScreens::get_settings_four()
{
    u32 self = (u32)this;
    return (Preferences *)(self + 0x110u);
}
