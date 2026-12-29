#include "game.h"

s32 __stdcall fn_00775790(u32 input)
{
    u32 value;
    if (is_human_club((Club *)(u32 *)input) == 0) {
        value = *(u32 *)input;
        if (value != *(u32 *)&MLS_ALL_STARS_EAST) {
            if (value == *(u32 *)&MLS_ALL_STARS_WEST) {
                goto done_l;
            }
            return 0;
        }
        return 1;
    }
done_l:;
    return 1;
}
