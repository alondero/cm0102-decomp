#include "game.h"

u32 is_player_job(s32 arg)
{
    u8 value = (u8)arg;
    return value == 0x0bu || value == 0x0cu || value == 0x0du || value == 0x0fu;
}
