#include "game.h"
struct T {
    s8 fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" u8 g_00ae23bc[];

s8 Injury::inflict_recurring_injury(s32 record, s32 type)
{
    char *result;
    char *text;
    s32 person_count_2;
    s32 result_2;
    s32 result_3;
    s8 result_4;
    Person *person;
    Person *person_2;
    s32 unused;
    s8 type_2;
    u32 value;
    s8 value_2;
    s32 value_3;
    Club *club;
    s32 count;
    s8 value_4;
    s8 value_5;
    Player *player;
    s8 value_6;
    s8 value_7;
    count = 0;
    result_4 = *(s8 *)(record + 18);
    value_5 = 0;
    if (result_4 == -1) {
        result_3 = *(s8 *)type;
        if (*(s32 *)((u32)injury_recurring_levels + result_3 * 13) != 0) {
            result_2 = random_below(20);
            if (result_2 == 0) {
                value_7 = *(s8 *)type;
                *(s8 *)(record + 19) = result_2;
                *(s8 *)(record + 18) = value_7;
                person_count_2 = person_count;
                text = (char *)*(s32 *)this;
                if (person_count_2 > 0) {
                    result = 0;
                    person_2 = 0;
                    do {
                        if (text[18] != -1) {
                            person = (Person *)(*(s32 *)g_00ae23bc + count * 110);
                            value_6 = random_below(101) + text[19] * 251;
                            player = person->player;
                            if (player == 0) {
                                value_4 = 100;
                            } else {
                                value_4 = value_6 - player->injury_proneness;
                            }
                            if (value_4 > value_5) {
                                result = text;
                            } else {
                                person = person_2;
                                value_4 = value_5;
                            }
                            person_2 = person;
                            value_5 = value_4;
                            if (value_4 >= 95) {
                                goto L15_l;
                            }
                        }
                        count++;
                        text += 31;
                    } while (count < person_count);
                    person = person_2;
                L15_l:;
                    ;
                    if (result != 0) {
                        if (person->player != 0) {
                            club = person->club;
                            if (club != 0 && club->reputation > 0x109a && is_managed_by_human(club, 0, 1, 0, 0) == 0 && random_below(3) == 0 && person != 0) {
                                value_3 = *(s32 *)person;
                                if (value_3 < person_count && person->player != 0) {
                                    value_2 = *(s8 *)(value_3 * 31 + *(s32 *)this + 18);
                                } else {
                                    value_2 = -1;
                                }
                                value = value_2 - 11;
                                switch ((s32)value) {
                                case 0:
                                case 6:
                                case 12:
                                case 19:
                                case 24:
                                case 30:
                                    type_2 = 78;
                                    break;
                                case 1:
                                case 2:
                                case 7:
                                case 9:
                                case 14:
                                case 15:
                                case 16:
                                case 17:
                                case 20:
                                case 25:
                                case 26:
                                case 33:
                                case 34:
                                case 48:
                                    type_2 = 79;
                                    break;
                                default:
                                    type_2 = 77;
                                    break;
                                }
                                return ((T *)this)->fn_0062d250(type_2, 0, (s32)person, 0, 1, -1, 0, 0);
                            }
                        }
                        result[18] = -1;
                        result[19] = 0;
                    }
                    return (s32)result;
                }
                return person_count_2;
            }
            return result_2;
        }
        return result_3;
    }
    return result_4;
}
