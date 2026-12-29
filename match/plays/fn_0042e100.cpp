#include "game.h"

char *BraNatThird::set_club_position_range_2(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    u32 value_5;
    u32 value_6;
    u32 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    entry = this->history->find_club_record(club);
    if (stage < 7) {
        value_13 = (u8)low - 1;
        switch ((s32)value_13) {
        case 0:
        case 1:
            value_4 = 1;
            break;
        case 2:
            value_4 = 17;
            break;
        case 3:
            value_4 = 25;
            break;
        case 4:
            value_4 = 33;
            break;
        case 5:
            value_4 = 41;
            break;
        case 6:
            value_4 = 49;
            break;
        default:
            value_4 = low;
            break;
        }
        low = value_4;
        value_10 = value_4;
        value_9 = value_4;
        value_12 = high - 1;
        switch ((s32)value_12) {
        case 0:
        case 1:
            value_2 = 9;
            break;
        case 2:
            value_2 = 17;
            break;
        case 3:
            value_2 = 25;
            break;
        case 4:
            value_2 = 33;
            break;
        case 5:
            value_2 = 41;
            break;
        case 6:
            value_2 = 49;
            break;
        default:
            value_2 = high;
            break;
        }
        value = value_2;
        value_8 = value_2;
        high = value_2;
        value_11 = middle - 1;
        if (value_11 <= 6) {
            high = value_8;
            value_9 = value_10;
            switch ((s32)value_11) {
            case 0:
            case 1:
                break;
            case 2:
                entry[115] = value_4;
                entry[116] = 17;
                entry[117] = value_2;
                return entry;
            case 3:
                entry[115] = value_4;
                entry[116] = 25;
                entry[117] = value_2;
                return entry;
            case 4:
                entry[115] = value_4;
                entry[116] = 33;
                entry[117] = value_2;
                return entry;
            case 5:
                entry[115] = value_4;
                entry[116] = 41;
                entry[117] = value_2;
                return entry;
            case 6:
                entry[115] = value_4;
                entry[116] = 49;
                entry[117] = value_2;
                return entry;
            }
        } else {
            goto L50_l;
        }
    } else {
        if (stage == 1) {
            entry[115] = (s8)(low - 1) != 0 ? 9 : 5;
            entry[117] = (s8)(high - 1) != 0 ? 9 : 5;
            entry[116] = (s8)(middle - 1) != 0 ? 9 : 1;
            return entry;
        }
        if (stage < 4) {
            value_7 = (u8)low - 1;
            switch ((s32)value_7) {
            case 0:
                value_3 = 1;
                break;
            case 1:
                value_3 = 3;
                break;
            case 2:
                value_3 = 5;
                break;
            case 3:
                value_3 = 7;
                break;
            default:
                value_3 = low;
                break;
            }
            low = value_3;
            value_9 = value_3;
            value_6 = high - 1;
            switch ((s32)value_6) {
            case 0:
                high = 2;
                break;
            case 1:
                high = 3;
                break;
            case 2:
                high = 5;
                break;
            case 3:
                high = 7;
                break;
            default:
                break;
            }
            value_5 = middle - 1;
            value = high;
            switch ((s32)value_5) {
            case 0:
                break;
            case 1:
                entry[115] = value_3;
                entry[116] = 3;
                entry[117] = high;
                return entry;
            case 2:
                entry[115] = value_3;
                entry[116] = 5;
                entry[117] = high;
                return entry;
            case 3:
                entry[115] = value_3;
                entry[116] = 7;
                entry[117] = high;
                return entry;
            default:
                goto L50_l;
            }
        } else {
            value = high;
            goto L50_l;
        }
    }
    entry[115] = value_9;
    entry[116] = 1;
    entry[117] = high;
    return entry;
L50_l:;
    ;
    entry[115] = low;
    entry[116] = middle;
    entry[117] = value;
    return entry;
}
