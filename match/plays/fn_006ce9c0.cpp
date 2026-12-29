#include "game.h"
#pragma optimize("p", on)

u32 MatchEng::calculate_territory_percentages(u8 value)
{
    s8 *team_ptr;
    *(s8 *)&value = *(s8 *)&value;
    s32 result = 3;
    *(s8 *)(&value + 1) = 3;
    *(s8 *)(&value + 2) = 4;
    s8 value_2 = 50;
    team_ptr = (s8 *)&value;
    do {
        s32 team = *team_ptr;
        s32 value_3 = this->field_8f52[team];
        s32 value_4 = value_3 + this->field_8f16[team];
        if (value_4 > 0) {
            s8 value_5 = (s32)((double)value_3 / (double)value_4 * 100.0);
            *(s8 *)(team + (s32)this + 0xf5dd) = value_5;
            *(s8 *)(team + (s32)this + 0xf609) = 100 - value_5;
        } else {
            *(s8 *)(team + (s32)this + 0xf5dd) = value_2;
            *(s8 *)(team + (s32)this + 0xf609) = value_2;
        }
        s32 value_6 = this->field_8f2a[team];
        s32 value_7 = value_6 + this->field_8f3e[team];
        if (value_7 > 0) {
            s8 value_8 = (s32)((double)value_6 / (double)value_7 * 100.0);
            *(s8 *)(team + (s32)this + 0xf5d8) = value_8;
            *(s8 *)(team + (s32)this + 0xf60e) = 100 - value_8;
        } else {
            *(s8 *)(team + (s32)this + 0xf5d8) = value_2;
            *(s8 *)(team + (s32)this + 0xf60e) = value_2;
        }
        s32 value_9 = this->field_8f66[team];
        s32 value_10 = value_9 + this->field_8f02[team];
        if (value_10 > 0) {
            s8 value_11 = (s32)((double)value_9 / (double)value_10 * 100.0);
            *(s8 *)(team + (s32)this + 0xf613) = value_11;
            *(s8 *)(team + (s32)this + 0xf5d3) = 100 - value_11;
        } else {
            *(s8 *)(team + (s32)this + 0xf613) = value_2;
            *(s8 *)(team + (s32)this + 0xf5d3) = value_2;
        }
        s32 value_12 = this->field_8f2a[team];
        s32 value_13 = this->field_8f02[team];
        s32 value_14 = this->field_8f52[team];
        s32 value_15 = value_13 + value_12 + value_14 + this->field_8f66[team] + this->field_8f3e[team] + this->field_8f16[team];
        if (value_15 > 0) {
            s8 value_16 = (s32)((double)(value_13 + value_12 + value_14) / (double)value_15 * 100.0);
            *(s8 *)(team + (s32)this + 0xf5ce) = value_16;
            value_2 = 50;
            *(s8 *)(team + (s32)this + 0xf604) = 100 - value_16;
        } else {
            value_2 = 50;
            *(s8 *)(team + (s32)this + 0xf5ce) = 50;
            *(s8 *)(team + (s32)this + 0xf604) = 50;
        }
        team_ptr++;
        result--;
    } while (result != 0);
    return result;
}
