#include "game.h"

s32 number_active_nations()
{
    s8 count = 0;
    active_nation_count = 0;
    s32 entry = (u32)nation_slot_details;
    do {
        s32 value = *(s32 *)(entry - 20);
        if (value == 0 || *(s8 *)(value + 284) != 0) {
            *(s8 *)entry = count;
            count++;
            active_nation_count = count;
        }
        entry += 72;
    } while (entry < (s32)(u32)g_00b6474c);
    return 1;
}
