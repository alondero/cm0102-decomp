#include "game.h"

void *ClubScreens::get_settings_two()
{
    void *self = (void *)this;
    return (void *)((u32)self + 0x70u);
}
