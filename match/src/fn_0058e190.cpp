#include "game.h"

u8 FifaRankings::get_ranking_tier(s32 nation)
{
    s16 value = *(s16 *)(nation + 142);
    if (value < 3000 && *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 16) < 50) {
        return 3;
    }
    if (value < 0x1770 && *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 16) < 15) {
        return 2;
    }
    s16 value_2 = *(s16 *)((s32)this->field_0 + *(s32 *)nation * 44 + 16);
    s32 unused = (u16)value_2;
    if (value_2 < 21) {
        return 1;
    }
    if (value_2 < 61) {
        return 2;
    }
    return (u8)(value_2 >= 101) + 3;
}
