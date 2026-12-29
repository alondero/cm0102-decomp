#include "game.h"

u32 compare_history_records(s32 left, MatchMan *right)
{
    s32 value = *(s32 *)(left + 4);
    if (value == 0) {
        return *(s32 *)&right->field_4 != 0;
    }
    s32 value_2 = *(s32 *)&right->field_4;
    if (value_2 == 0) {
        return -1;
    }
    s32 result = *(s32 *)value - *(s32 *)value_2;
    if (result == 0) {
        s16 value_3 = *(s16 *)(left + 8);
        if (value_3 != -1) {
            s16 value_4 = *(s16 *)((s32)right + 8);
            if (value_4 != -1) {
                return value_4 - value_3;
            }
        }
    }
    return result;
}
