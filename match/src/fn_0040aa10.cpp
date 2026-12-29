#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void AsiaClubChamp::clear_info_block(s32 value, s32 info)
{
    memset((s32 *)info, -1, 42);
    *(s8 *)(info + 2) = 4;
}
