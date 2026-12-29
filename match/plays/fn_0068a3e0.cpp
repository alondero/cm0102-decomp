#include "game.h"

u8 League2::get_match_importance(s32 match, u8 is_away, s32 extra)
{
    s32 value;
    *(s8 *)*(s32 *)(&is_away + 4) = -1;
    if (*(s8 *)&is_away == 0) {
        value = *(s32 *)(match + 28);
    } else {
        value = *(s32 *)(match + 32);
    }
    s16 team_count = this->team_count;
    s8 value_2 = (this->field_51 - 10) / 4;
    s8 result = value_2 + 10;
    *(s8 *)&is_away = result;
    for (s16 i = 0; i < team_count; i++) {
        if (*(s32 *)(this->table + i * 59) == value) {
            if (i != -1) {
                if (this->round_count > 10) {
                    if (*(s16 *)(match + 52) < 3) {
                        return value_2 + 11;
                    }
                    s32 value_3 = this->table + i;
                    s32 value_4 = i * 58 + value_3;
                    s32 table_row = value_4;
                    if (*(s8 *)(value_4 + 55) == -1) {
                        *(s8 *)&is_away = value_2 + 11;
                        *(s8 *)*(s32 *)(&is_away + 4) = get_points_needed(table_row, (u32)&is_away);
                        return *(s8 *)&is_away;
                    }
                }
            }
            return result;
        }
    }
    return result;
}
