#include "game.h"

u8 __stdcall fn_0076d810(u32 person, u32 nation_record, u8 is_youth)
{
    Player *block;
    if (is_youth == 0) {
        if (*(s16 *)nation_record < 100) {
            return 0u;
        }
    } else {
        if (*(s16 *)nation_record < 50) {
            return 0u;
        }
    }
    block = (Player *)*(u32 *)(person + 0x61);
    if (block->goalkeeper >= 15) {
        return 0u;
    }
    if (block->sweeper >= 15 || block->defender >= 15) {
        return 1u;
    }
    if (block->defensive_midfielder >= 15 || block->midfielder >= 15 || block->attacking_midfielder >= 15) {
        return 2u;
    }
    return 3u;
}
