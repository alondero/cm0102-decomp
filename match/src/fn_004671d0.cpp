#include "game.h"

Preferences *ClubScreens::get_settings_three()
{
    u32 self = (u32)this;
    return (Preferences *)(self + 0xc0u);
}
