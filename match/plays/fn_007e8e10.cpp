#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 RuleBook::build_ban_from_card(s32 ban, s32 card, s32 count_matches)
{
    char text[8];
    s32 days;
    s32 value;
    s8 value_2;
    s8 value_3;
    s32 matches;
    s8 value_4;
    s8 level;
    u32 value_5;
    s8 offence;
    u32 value_6;
    s8 card_count;
    card_count = *(s8 *)(card + 44);
    if (card_count == 0) {
        offence = *(s8 *)(card + 46);
    } else if (card_count == 1) {
        offence = *(s8 *)(card + 47);
    } else {
        return 0;
    }
    if (count_matches != 0) {
        value_6 = offence - 9;
        switch ((s32)value_6) {
        case 0:
            level = this->field_6;
            if (level >= 3) {
                if (level < 8) {
                    matches = -255;
                    days = -1;
                } else {
                    matches = (u8)(level >= 15) + 2;
                    days = -1;
                }
            } else {
                return 0;
            }
            break;
        case 1:
            value_4 = this->field_6;
            if (value_4 >= 3) {
                if (value_4 < 5) {
                    matches = -255;
                    days = -1;
                } else if (value_4 < 9) {
                    matches = -254;
                    days = -1;
                } else if (value_4 < 13) {
                    matches = -253;
                    days = -1;
                } else {
                    matches = (u8)(value_4 >= 17) + 4;
                    days = -1;
                }
            } else {
                return 0;
            }
            break;
        case 2:
            matches = (u8)(this->field_6 * 8 / 20 + 4);
            days = -1;
            break;
        case 3:
            matches = (u8)(this->field_6 * 28 / 20 + 12);
            days = -1;
            break;
        default:
            return 0;
        }
    } else {
        value_5 = offence - 9;
        switch ((s32)value_5) {
        case 0:
            value_3 = this->field_6;
            if (value_3 >= 3) {
                if (value_3 < 8) {
                    days = 7;
                    matches = -1;
                    goto L38_l;
                }
                days = value_3 < 15 ? 14 : 21;
                matches = -1;
                goto L38_l;
            }
            return 0;
        case 1:
            value_2 = this->field_6;
            if (value_2 >= 3) {
                if (value_2 < 5) {
                    days = 7;
                    matches = -1;
                    goto L38_l;
                }
                if (value_2 < 9) {
                    days = 14;
                    matches = -1;
                    goto L38_l;
                }
                if (value_2 < 13) {
                    days = 21;
                    matches = -1;
                    goto L38_l;
                }
                days = value_2 < 17 ? 28 : 35;
                matches = -1;
                goto L38_l;
            }
            return 0;
        case 2:
            value = this->field_6 * 8 / 20 + 4;
            break;
        case 3:
            value = this->field_6 * 28 / 20 + 12;
            break;
        default:
            return 0;
        }
        days = value * 7;
        matches = -1;
    }
L38_l:;
    ;
    *(s8 *)ban = matches;
    *(s8 *)(ban + 1) = 0;
    *(s16 *)(ban + 2) = days;
    ((T *)(ban + 4))->copy_date((u32)text, (u32)&game_date);
    *(s8 *)(ban + 16) = 3;
    *(s32 *)(ban + 28) = *(s32 *)card;
    *(s8 *)(ban + 111) = *(s8 *)(card + 72) == 0;
    return 1;
    return 0;
}
