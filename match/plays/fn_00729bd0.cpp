#include "game.h"

u8 MatchStats::get_record_keep_group(Preferences *fixture, char *record)
{
    s8 stadium;
    s8 result;
    u32 disliked_staff;
    u32 value;
    s32 value_2;
    u32 value_3;
    s16 value_4;
    Club *home_club;
    Person *value_5;
    s32 people_total;
    s32 value_6;
    Person *manager;
    s32 value_7;
    people_total = person_count;
    home_club = (Club *)fixture->favourite_staff[0];
    manager = home_club->manager;
    if (manager != 0) {
        value_7 = manager->id;
        if (value_7 >= people_total - 16 && value_7 < people_total && manager->classification != 0) {
            goto L31_l;
        }
    }
    value_5 = (Person *)*(s32 *)((s32)fixture->favourite_staff[1] + 207);
    if (value_5 != 0) {
        value_6 = value_5->id;
        if (value_6 >= people_total - 16 && value_6 < people_total && value_5->classification != 0) {
            goto L31_l;
        }
    }
    if (record[76] == 0 || g_00a5a390 == 0) {
        if (*(s8 *)((s32)fixture + 64) == 0) {
            if (*(s8 *)((s32)fixture + 58) != 1) {
                return 2;
            }
            return 3;
        }
        if (is_human_club(home_club) != 0) {
            if (*(s8 *)((s32)fixture + 64) != 0) {
                value_4 = *(s16 *)((s32)fixture->favourite_staff[0] + 128);
                if (value_4 * 2 >= 0x2710 || value_4 >= 0x157c) {
                    goto L31_l;
                }
            }
            return 2;
        }
        value_3 = *(s8 *)((s32)fixture + 58) - 1;
        switch ((s32)value_3) {
        case 0:
            goto L10_l;
        case 7:
            value_2 = *(s16 *)((s32)fixture + 50);
            if (value_2 >= 1055 && value_2 <= 1062) {
                goto L31_l;
            }
            value = *(s16 *)&fixture->disliked_staff[2] - 120;
            switch ((s32)value) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
                goto L31_l;
            }
            break;
        case 4:
        case 8:
            break;
        case 5:
            disliked_staff = *(s16 *)&fixture->disliked_staff[2];
            switch ((s32)disliked_staff) {
            case 130:
            case 131:
            case 132:
            case 133:
            case 134:
            case 135:
            case 140:
            case 141:
            case 142:
            case 143:
            case 144:
                result = *(s16 *)&fixture->disliked_clubs[1]->stadium <= 12;
                return result;
            case 0:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 155:
                goto L31_l;
            }
            break;
        default:
            stadium = *(s8 *)&fixture->disliked_clubs[1]->stadium;
            if (stadium > 13) {
                return 1;
            }
            if (stadium > 6) {
                return 2;
            }
            return 3;
        }
        return 1;
    }
L10_l:;
    ;
    return 3;
L31_l:;
    ;
    return 0;
}
