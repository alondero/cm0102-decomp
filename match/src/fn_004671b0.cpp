#include "game.h"

void *ClubScreens::get_settings_one()
{
    void *self = (void *)this;
    return (void *)((u32)self + 0x20u);
}
