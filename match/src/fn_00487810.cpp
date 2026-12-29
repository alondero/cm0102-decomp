#include "game.h"

ClubScreens2 *ClubScreens2::construct()
{
    s32 self = (s32)this;
    *(s32 *)self = 65;
    *(s32 *)(self + 4) = 8;
    *(s8 *)(self + 12) = 6;
    *(s32 *)(self + 8) = 0x154a21;
    *(s8 *)(self + 13) = -1;
    *(s8 *)(self + 14) = -1;
    return (ClubScreens2 *)self;
}
