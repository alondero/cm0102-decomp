#include "game.h"

char *EuroChampQual::set_club_status_2(Club *club, s8 stage, u8 named_subs, s8 used_subs, u8 extra_subs)
{
    char *rules;
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    rules = this->statistics->find_club_record(club);
    if (stage <= this->last_group_index) {
        value_8 = (u8)used_subs - 1;
        switch ((s32)value_8) {
        case 0:
            value_4 = 1;
            break;
        case 1:
            value_4 = 10;
            break;
        case 2:
            value_4 = 19;
            break;
        case 3:
            value_4 = 28;
            break;
        case 4:
            value_4 = 37;
            break;
        case 5:
            value_4 = 46;
            break;
        default:
            value_4 = used_subs;
            break;
        }
        used_subs = value_4;
        value_5 = value_4;
        value_7 = extra_subs - 1;
        switch ((s32)value_7) {
        case 0:
            value_2 = 1;
            break;
        case 1:
            value_2 = 16;
            break;
        case 2:
            value_2 = 19;
            break;
        case 3:
            value_2 = 28;
            break;
        case 4:
            value_2 = 37;
            break;
        case 5:
            value_2 = 46;
            break;
        default:
            value_2 = extra_subs;
            break;
        }
        value = value_2;
        extra_subs = value_2;
        value_6 = named_subs - 1;
        switch ((s32)value_6) {
        case 0:
            rules[116] = value_4;
            rules[115] = 1;
            rules[117] = value_2;
            return rules;
        case 2:
            rules[116] = value_4;
            rules[115] = 19;
            rules[117] = value_2;
            return rules;
        case 3:
            rules[116] = value_4;
            rules[115] = 28;
            rules[117] = value_2;
            return rules;
        case 4:
            rules[116] = value_4;
            rules[115] = 37;
            rules[117] = value_2;
            return rules;
        case 5:
            rules[116] = value_4;
            rules[115] = 46;
            rules[117] = value_2;
            return rules;
        case 1:
            break;
        default:
            goto L42_l;
        }
    } else if (stage == this->playoff_round) {
        switch ((u8)used_subs) {
        case 2:
            value_3 = 16;
            break;
        case 1:
            value_3 = 13;
            break;
        default:
            value_3 = used_subs;
            break;
        }
        used_subs = value_3;
        value_5 = value_3;
        switch (extra_subs) {
        case 2:
            extra_subs = 16;
            break;
        case 1:
            extra_subs = 13;
            break;
        default:
            break;
        }
        if (named_subs != 1) {
            value = extra_subs;
            if (named_subs != 2) {
                goto L42_l;
            }
        } else {
            rules[116] = value_3;
            rules[115] = 13;
            rules[117] = extra_subs;
            return rules;
        }
    } else {
        value = extra_subs;
        goto L42_l;
    }
    rules[116] = value_5;
    rules[115] = 16;
    rules[117] = extra_subs;
    return rules;
L42_l:;
    ;
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = value;
    return rules;
}
