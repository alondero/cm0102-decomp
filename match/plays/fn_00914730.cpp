#include "game.h"

char *WcAsiaLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s8 last_value;
    s32 last;
    s32 second_zone;
    s32 second;
    s8 host_count;
    s8 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    s8 value_5;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    record = this->statistics->find_club_record(club);
    if (stage >= -1) {
        if (stage < 9) {
            value_8 = second_place - 1;
            switch ((s32)value_8) {
            case 0:
                second = 1;
                break;
            case 1:
                second = 11;
                break;
            case 2:
                second = 21;
                break;
            case 3:
                second = 31;
                break;
            default:
                second = (s8)second_place;
                break;
            }
            second_place = second;
            value_5 = second;
            value_7 = last_place - 1;
            switch ((s32)value_7) {
            case 0:
                last = 9;
                break;
            case 1:
                last = 11;
                break;
            case 2:
                last = 21;
                break;
            case 3:
                last = 31;
                break;
            default:
                last = last_place;
                break;
            }
            last_value = last;
            last_place = last;
            value_6 = top_place - 1;
            switch ((s32)value_6) {
            case 0:
                break;
            case 1:
                record[116] = second;
                record[115] = 11;
                record[117] = last;
                return record;
            case 2:
                record[116] = second;
                record[115] = 21;
                record[117] = last;
                return record;
            case 3:
                record[116] = second;
                record[115] = 31;
                record[117] = last;
                return record;
            default:
                goto L67_l;
            }
        } else {
            value = 11;
            if (stage < 11) {
                value_4 = second_place - 1;
                switch ((s32)value_4) {
                case 0:
                case 1:
                    second_zone = 1;
                    break;
                case 2:
                    second_zone = 5;
                    break;
                case 3:
                    second_zone = 7;
                    break;
                case 4:
                    second_zone = 9;
                    break;
                default:
                    second_zone = (s8)second_place;
                    break;
                }
                second_place = second_zone;
                value_5 = second_zone;
                value_3 = last_place - 1;
                switch ((s32)value_3) {
                case 0:
                case 1:
                    last_place = 4;
                    break;
                case 2:
                    last_place = 5;
                    break;
                case 3:
                    last_place = 7;
                    break;
                case 4:
                    last_place = 9;
                    break;
                default:
                    break;
                }
                value_2 = top_place - 1;
                last_value = last_place;
                switch ((s32)value_2) {
                case 4:
                    break;
                case 0:
                case 1:
                    record[116] = second_zone;
                    record[115] = 4;
                    record[117] = last_place;
                    return record;
                case 2:
                    record[116] = second_zone;
                    record[115] = 5;
                    record[117] = last_place;
                    return record;
                case 3:
                    record[116] = second_zone;
                    record[115] = 7;
                    record[117] = last_place;
                    return record;
                default:
                    goto L67_l;
                }
            } else {
                goto L43_l;
            }
        }
        record[116] = value_5;
        record[115] = 9;
        record[117] = last_place;
        return record;
    }
    value = 11;
L43_l:;
    ;
    if (stage == value) {
        host_count = this->host_count;
        if (host_count == 0) {
            second_place = 1;
            if (last_place < 4) {
                last_place = 1;
            }
            if (top_place < 4) {
                record[116] = 1;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            goto L68_l;
        }
        if (host_count == 1) {
            if (second_place < 4) {
                second_place = host_count;
            }
            if (last_place < 3) {
                last_place = 1;
            }
            if (top_place < 3) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            goto L68_l;
        }
        if (host_count == 2) {
            if (second_place < 3) {
                second_place = 1;
            }
            if (last_place < 2) {
                last_place = 1;
            }
            if (top_place < 2) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            goto L68_l;
        }
        if (second_place < 2) {
            second_place = 1;
        }
    }
    last_value = last_place;
L67_l:;
    ;
    last_place = last_value;
L68_l:;
    ;
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}
