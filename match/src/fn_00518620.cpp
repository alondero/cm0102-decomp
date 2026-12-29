#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void Cup::reset_round_slots(s32 value, s32 slots)
{
    memset((s32 *)slots, -1, 42);
    *(s8 *)slots = 4;
}
