#include "game.h"
struct T {
    s64 find_club_record(s32);  // fn_004a4850
};

s8 EuropeanCup::set_club_status(Club *club, s8 stage, u8 named_subs, u8 used_subs, u8 extra_subs)
{
    s64 rules;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    u32 value_9;
    rules = ((T *)this->history)->find_club_record((s32)club);
    if (stage == -1) {
        value_9 = used_subs - 1;
        switch ((s32)value_9) {
        case 0:
            used_subs = 1;
            break;
        case 16:
            used_subs = 33;
            break;
        case 32:
            used_subs = 49;
            break;
        case 46:
            used_subs = 63;
            break;
        default:
            break;
        }
        value_8 = extra_subs - 1;
        switch ((s32)value_8) {
        case 0:
            extra_subs = 25;
            break;
        case 16:
            extra_subs = 33;
            break;
        case 32:
            extra_subs = 49;
            break;
        case 46:
            extra_subs = 63;
            break;
        default:
            break;
        }
        value_7 = named_subs - 1;
        switch ((s32)value_7) {
        case 0:
            break;
        case 16:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 33;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        case 32:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 49;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        case 46:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 63;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        default:
            goto L56_l;
        }
    } else {
        if (stage < 8) {
            value_6 = used_subs - 1;
            switch ((s32)value_6) {
            case 0:
            case 1:
                used_subs = 1;
                break;
            case 2:
                used_subs = 17;
                break;
            case 3:
                used_subs = 25;
                break;
            default:
                break;
            }
            value_5 = extra_subs - 1;
            switch ((s32)value_5) {
            case 0:
            case 1:
                extra_subs = 13;
                break;
            case 2:
                extra_subs = 17;
                break;
            case 3:
                extra_subs = 25;
                break;
            default:
                break;
            }
            value_4 = named_subs - 1;
            switch ((s32)value_4) {
            case 3:
                goto L17_l;
            case 0:
            case 1:
                break;
            case 2:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 17;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            default:
                goto L56_l;
            }
        } else if (stage < 12) {
            value_3 = used_subs - 1;
            switch ((s32)value_3) {
            case 0:
            case 1:
                used_subs = 1;
                break;
            case 2:
                used_subs = 9;
                break;
            case 3:
                used_subs = 13;
                break;
            default:
                break;
            }
            value_2 = extra_subs - 1;
            switch ((s32)value_2) {
            case 0:
            case 1:
                extra_subs = 7;
                break;
            case 2:
                extra_subs = 9;
                break;
            case 3:
                extra_subs = 13;
                break;
            default:
                break;
            }
            value = named_subs - 1;
            switch ((s32)value) {
            case 0:
            case 1:
                break;
            case 2:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 9;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            case 3:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 13;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            default:
                goto L56_l;
            }
        } else {
            goto L56_l;
        }
        *(s8 *)((s32)rules + 116) = used_subs;
        *(s8 *)((s32)rules + 115) = 1;
        *(s8 *)((s32)rules + 117) = extra_subs;
        return used_subs;
    }
L17_l:;
    ;
    *(s8 *)((s32)rules + 116) = used_subs;
    *(s8 *)((s32)rules + 115) = 25;
    *(s8 *)((s32)rules + 117) = extra_subs;
    return used_subs;
L56_l:;
    ;
    *(s8 *)((s32)rules + 116) = used_subs;
    *(s8 *)((s32)rules + 115) = named_subs;
    *(s8 *)((s32)rules + 117) = extra_subs;
    return used_subs;
}
