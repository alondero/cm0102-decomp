#include "game.h"

s32 RbPortugal::is_portugal_near_ban(s32 record, s32 out_count, s32 out_extra, s32 competition)
{
    s8 interval;
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    if (competition != 0) {
        interval = 3;
        if (*(s32 *)competition == PORTUGUESE_SECOND_DIVISION_B) {
            goto L7_l;
        }
    }
    interval = 5;
L7_l:;
    ;
    return (*(u8 *)(record + 4) + 1) % interval == 0;
}
