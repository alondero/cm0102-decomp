#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
    void fn_006d26b0(s32, s32, s32, s32, s32, float, s32, s32);
    void fn_006d3610(s32, s32, s32, s32, float, s32, s32);
    s32 fn_006d3de0(s32, s32, float, s32, s32);
}

s32 rate_match_performances(MatchEng *engine)
{
    u8 text[28];
    s8 i;
    s32 is_human_club_2;
    float number;
    double number_2;
    double number_3;
    double number_4;
    s32 value;
    s8 value_2;
    s8 value_3;
    s32 value_4;
    s8 count;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s32 value_8;
    s32 favourite_staff;
    Preferences *fixture;
    Person *favourite_staff_2;
    s32 favourite_staff_3;
    Person *favourite_staff_4;
    Preferences *fixture_2;
    LinkedList *linked_list;
    s32 value_9;
    s32 value_10;
    Person *favourite_staff_5;
    s32 result;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s8 *pointer;
    s8 value_14;
    s32 favourite_staff_6;
    s32 favourite_staff_7;
    s32 favourite_staff_8;
    s32 favourite_staff_9;
    s32 favourite_staff_10;
    Preferences *fixture_3;
    Preferences *fixture_4;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    LinkedList *linked_list_2;
    s32 value_15;
    s32 value_16;
    Person *favourite_staff_11;
    Preferences *fixture_5;
    s32 result_2;
    s8 limit;
    s8 *pointer_2;
    double number_5;
    s32 result_3;
    s32 result_4;
    s32 fixture_6;
    Club *contract;
    Club *disliked_club;
    Preferences *fixture_7;
    s32 favourite_staff_12;
    Person *favourite_staff_13;
    Club *club_7;
    s32 fixture_8;
    s32 favourite_staff_14;
    Preferences *fixture_9;
    Person *favourite_staff_15;
    s32 favourite_staff_16;
    Person *person;
    s8 j;
    s32 item;
    s32 value_17;
    s8 *pointer_3;
    s8 value_18;
    s8 count_2;
    s16 value_19;
    s32 value_20;
    Person *person_2;
    s32 value_21;
    s32 value_22;
    s32 fixture_10;
    NonPlayer *non_player;
    s8 value_23;
    s8 value_24;
    s16 value_25;
    s32 value_26;
    s32 value_27;
    s32 result_5;
    NonPlayer *non_player_2;
    s8 value_28;
    s8 value_29;
    LinkedList *linked_list_3;
    s32 fixture_11;
    value_17 = -1;
    linked_list_3 = engine->field_478e;
    if (linked_list_3 != 0 && g_00b67dc8 != 0) {
        fixture_11 = (s32)engine->fixture;
        if (fixture_11 != 0 && *(s8 *)(fixture_11 + 64) != 0) {
            linked_list_3->field_a = linked_list_3->field_2;
            for (j = 0; j < *(s16 *)engine->field_478e; j++) {
                item = engine->field_478e->next_item();
                if (item == 0) {
                    break;
                }
                value_19 = *(s16 *)(item + 19);
                if (value_19 != 130) {
                    if (value_19 == 30) {
                        fixture_10 = (s32)engine->fixture;
                        if (*(s8 *)(item + 13) != 0) {
                            value_28 = *(s8 *)(fixture_10 + 67);
                            value_29 = *(s8 *)(fixture_10 + 68);
                            if (value_29 >= value_28 && (value_29 != value_28 || (double)*(s16 *)(*(s32 *)(fixture_10 + 32) + 128) * 0.7 <= (double)*(s16 *)(*(s32 *)(fixture_10 + 28) + 128))) {
                                continue;
                            }
                            value_27 = *(s32 *)(*(s32 *)(fixture_10 + 32) + 211);
                            if (value_27 != 0) {
                                non_player_2 = (NonPlayer *)*(s32 *)(value_27 + 105);
                                if (non_player_2 != 0) {
                                    result_5 = random_below(here::fn_00544410((s32)non_player_2, non_player_2->judgement));
                                    if (result_5 > random_below(20) && *(s8 *)(*(s32 *)(value_27 + 105) + 20) > 5) {
                                        *(s8 *)(item + 14) = 1;
                                        *(s32 *)(item + 15) = *(s32 *)value_27;
                                        value_17 = -1;
                                        g_00b67dc8->append_item(item, 25);
                                        continue;
                                    }
                                    value_25 = *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 97) + 11);
                                    value_26 = clubs[*(s32 *)(item + 4)].reputation - random_below(1000);
                                    if (value_25 <= value_26 + random_below(1000) && value_25 <= 0x1b58) {
                                        value_17 = -1;
                                        continue;
                                    }
                                    *(s8 *)(item + 14) = 0;
                                    value_17 = -1;
                                    goto L54_l;
                                }
                            }
                            continue;
                        }
                        value_24 = *(s8 *)(fixture_10 + 68);
                        value_23 = *(s8 *)(fixture_10 + 67);
                        if (value_24 <= value_23 && (value_24 != value_23 || (double)*(s16 *)(*(s32 *)(fixture_10 + 28) + 128) * 0.6 <= (double)*(s16 *)(*(s32 *)(fixture_10 + 32) + 128))) {
                            continue;
                        }
                        value_22 = *(s32 *)(*(s32 *)(fixture_10 + 28) + 211);
                        if (value_22 != 0) {
                            non_player = (NonPlayer *)*(s32 *)(value_22 + 105);
                            if (non_player != 0) {
                                if (random_below(here::fn_00544410((s32)non_player, non_player->judgement)) > 5 && *(s8 *)(*(s32 *)(value_22 + 105) + 20) > 5) {
                                    *(s8 *)(item + 14) = 1;
                                    *(s32 *)(item + 15) = *(s32 *)value_22;
                                    g_00b67dc8->append_item(item, 25);
                                    continue;
                                }
                                if (*(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 97) + 11) <= clubs[*(s32 *)(item + 4)].reputation || random_below(4) != 0) {
                                    goto L55_l;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                        if (person_2 != 0) {
                            count_2 = 0;
                            value_21 = (s32)engine + 0x47af;
                            while (count_2 < 20) {
                                if (*(s32 *)(value_21 + 80) == (s32)person_2 && *(s8 *)value_21 >= 0) {
                                    if (count_2 != -1) {
                                        value_18 = 0;
                                        goto L46_l;
                                    }
                                    break;
                                }
                                count_2++;
                                value_21 += 446;
                            }
                            if (person_2 != 0) {
                                count_2 = 0;
                                value_20 = (s32)&engine->field_6a87;
                                while (count_2 < 20) {
                                    if (*(s32 *)(value_20 + 80) == (s32)person_2 && *(s8 *)value_20 >= 0) {
                                        if (count_2 != -1) {
                                            value_18 = 1;
                                            goto L46_l;
                                        }
                                        break;
                                    }
                                    count_2++;
                                    value_20 += 446;
                                }
                            }
                            continue;
                        L46_l:;
                            ;
                            pointer_3 = (s8 *)((s32)engine + count_2 * 446 + value_18 * 0x22d8 + 0x4796);
                            if (pointer_3 != 0) {
                                if (value_19 == 6) {
                                    if (pointer_3[36] != 2) {
                                        if (pointer_3[35] == 0) {
                                            continue;
                                        }
                                    }
                                } else if (pointer_3[27] >= 7 || random_below(pointer_3[23]) != 0) {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                    *(s8 *)(item + 14) = 0;
                L54_l:;
                    ;
                    *(s32 *)(item + 15) = value_17;
                }
            L55_l:;
                ;
                g_00b67dc8->append_item(item, 25);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        count = 0;
        value = 0;
        value_8 = 0;
        while (count < 20) {
            value_4 = (s32)engine + count * 446 + i * 0x22d8 + 0x4796;
            if (count <= 10 || *(s8 *)(value_4 + 31) != -1) {
                person = (Person *)*(s32 *)(value_4 + 105);
                value_5 = count;
                if (person != 0) {
                    value_5 = count;
                    if (*(s32 *)(value_4 + 109) != 0) {
                        value_5 = count;
                        if (*(s32 *)person < person_count) {
                            fixture_9 = engine->fixture;
                            if (i == 0) {
                                favourite_staff_15 = fixture_9->favourite_staff[1];
                                favourite_staff_16 = (s32)fixture_9->favourite_staff[0];
                            } else {
                                favourite_staff_15 = fixture_9->favourite_staff[0];
                                favourite_staff_16 = (s32)fixture_9->favourite_staff[1];
                            }
                            here::fn_006d26b0(value_4, (s32)person, favourite_staff_16, (s32)favourite_staff_15, (s32)fixture_9, (double)*(s8 *)(value_4 + 27), *(s8 *)engine, 1);
                            if (g_00b67dc8 != 0) {
                                if (i != 0) {
                                    favourite_staff_14 = (s32)engine->fixture->favourite_staff[1];
                                } else {
                                    favourite_staff_14 = (s32)engine->fixture->favourite_staff[0];
                                }
                                if (is_human_club((Club *)favourite_staff_14) == 0) {
                                    fixture_8 = (s32)engine->fixture;
                                    if (*(s8 *)(fixture_8 + 64) != 0) {
                                        if (i != 0) {
                                            club_7 = (Club *)*(s32 *)(fixture_8 + 32);
                                        } else {
                                            club_7 = (Club *)*(s32 *)(fixture_8 + 28);
                                        }
                                        contract = (Club *)contract_manager_2->find_contract_with_club((Person *)*(s32 *)(value_4 + 105), club_7);
                                        if (contract != 0) {
                                            fixture_7 = engine->fixture;
                                            if (i != 0) {
                                                favourite_staff_13 = fixture_7->favourite_staff[1];
                                            } else {
                                                favourite_staff_13 = fixture_7->favourite_staff[0];
                                            }
                                            if (favourite_staff_13 != 0) {
                                                if (i != 0) {
                                                    favourite_staff_12 = (s32)fixture_7->favourite_staff[1];
                                                } else {
                                                    favourite_staff_12 = (s32)fixture_7->favourite_staff[0];
                                                }
                                                if (*(s32 *)(value_4 + 105) != *(s32 *)(favourite_staff_12 + 207)) {
                                                    disliked_club = fixture_7->disliked_clubs[1];
                                                    if (disliked_club != 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)disliked_club) == 0 && *(s8 *)(value_4 + 32) != -1 && *(s8 *)(value_4 + 34) == -1 && contract->short_name[5] > 0 && *(s16 *)(*(s32 *)(value_4 + 109) + 11) > 0x109a) {
                                                        fixture_6 = (s32)engine->fixture;
                                                        if (fixture_6 != 0 && *(s8 *)(fixture_6 + 64) != 0) {
                                                            result_4 = random_below((s32)*(float *)(value_4 + 418));
                                                            if (result_4 > random_below(100)) {
                                                                result_3 = random_below(*(s8 *)(*(s32 *)(value_4 + 105) + 93));
                                                                if (result_3 < random_below(10)) {
                                                                    number_5 = *(float *)(value_4 + 77);
                                                                    if ((double)(random_below(1500) + 0x1d4c) < number_5) {
                                                                        pointer_2 = (s8 *)*(s32 *)(value_4 + 105);
                                                                        limit = pointer_2[91];
                                                                        if (limit < 6 && pointer_2[87] > 10) {
                                                                            result_2 = random_below(pointer_2[87]);
                                                                            if (random_below(limit) < result_2) {
                                                                                fixture_5 = engine->fixture;
                                                                                *(s8 *)&text[14] = 0;
                                                                                *(s32 *)&text[15] = -1;
                                                                                if (i != 0) {
                                                                                    favourite_staff_11 = fixture_5->favourite_staff[1];
                                                                                } else {
                                                                                    favourite_staff_11 = fixture_5->favourite_staff[0];
                                                                                }
                                                                                value_16 = *(s32 *)(value_4 + 105);
                                                                                *(s32 *)&text[4] = *(s32 *)favourite_staff_11;
                                                                                *(s8 *)&text[12] = 0;
                                                                                value_15 = *(s32 *)value_16;
                                                                                *(s8 *)&text[13] = i;
                                                                                linked_list_2 = g_00b67dc8;
                                                                                *(s32 *)text = value_15;
                                                                                *(s16 *)&text[19] = 10;
                                                                                *(s32 *)&text[8] = 0x4000000;
                                                                                linked_list_2->append_item((u32)text, 25);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        value_12 = *(s16 *)(value_4 + 49);
                                        value_11 = -value_12;
                                        if (i != 0) {
                                            fixture_4 = engine->fixture;
                                            favourite_staff_9 = (s32)fixture_4->favourite_staff[1];
                                            favourite_staff_10 = (s32)fixture_4->favourite_staff[0];
                                            club_6 = (Club *)favourite_staff_9;
                                            club_5 = (Club *)favourite_staff_10;
                                        } else {
                                            fixture_3 = engine->fixture;
                                            favourite_staff_10 = (s32)fixture_3->favourite_staff[0];
                                            favourite_staff_9 = (s32)fixture_3->favourite_staff[1];
                                            club_6 = (Club *)favourite_staff_10;
                                            club_5 = (Club *)favourite_staff_9;
                                        }
                                        if (club_6->rivals[0] != club_5) {
                                            if (i != 0) {
                                                club_3 = (Club *)favourite_staff_10;
                                                club_4 = (Club *)favourite_staff_9;
                                            } else {
                                                club_4 = (Club *)favourite_staff_10;
                                                club_3 = (Club *)favourite_staff_9;
                                            }
                                            if (club_4->rivals[1] != club_3) {
                                                if (i != 0) {
                                                    club_2 = (Club *)favourite_staff_9;
                                                    club = (Club *)favourite_staff_10;
                                                } else {
                                                    club_2 = (Club *)favourite_staff_10;
                                                    club = (Club *)favourite_staff_9;
                                                }
                                                if (club_2->rivals[2] != club) {
                                                    goto L118_l;
                                                }
                                            }
                                        }
                                        value_11 = -value_12 + 10;
                                    L118_l:;
                                        ;
                                        if (i != 0) {
                                            favourite_staff_9 = favourite_staff_10;
                                        }
                                        if (does_club_dislike_person((Person *)*(s32 *)(value_4 + 105), (Club *)favourite_staff_9) != 0) {
                                            value_11 += 10;
                                        } else {
                                            if (i == 0) {
                                                favourite_staff_8 = (s32)engine->fixture->favourite_staff[1];
                                            } else {
                                                favourite_staff_8 = (s32)engine->fixture->favourite_staff[0];
                                            }
                                            if (does_club_favour_person((Person *)*(s32 *)(value_4 + 105), (Club *)favourite_staff_8) != 0) {
                                                value_11 -= 10;
                                            }
                                        }
                                        if (i == 0) {
                                            favourite_staff_7 = (s32)engine->fixture->favourite_staff[1];
                                        } else {
                                            favourite_staff_7 = (s32)engine->fixture->favourite_staff[0];
                                        }
                                        if (is_disliked_club((Person *)*(s32 *)(value_4 + 105), (Club *)favourite_staff_7) != 0) {
                                            value_11 += 10;
                                        } else {
                                            if (i == 0) {
                                                favourite_staff_6 = (s32)engine->fixture->favourite_staff[1];
                                            } else {
                                                favourite_staff_6 = (s32)engine->fixture->favourite_staff[0];
                                            }
                                            if (is_favourite_club((Person *)*(s32 *)(value_4 + 105), (Club *)favourite_staff_6) != 0) {
                                                value_11 -= 20;
                                            }
                                        }
                                        pointer = (s8 *)*(s32 *)(value_4 + 105);
                                        value_14 = pointer[91];
                                        if (value_14 < 6) {
                                            value_13 = pointer[93];
                                            if (value_13 < 10) {
                                                result = random_below(pointer[90] * value_14 * value_13 * 100 + 2000);
                                                if (result < random_below(value_11 + 50)) {
                                                    *(s8 *)&text[14] = 0;
                                                    *(s32 *)&text[15] = -1;
                                                    if (i != 0) {
                                                        favourite_staff_5 = engine->fixture->favourite_staff[1];
                                                    } else {
                                                        favourite_staff_5 = engine->fixture->favourite_staff[0];
                                                    }
                                                    value_10 = *(s32 *)(value_4 + 105);
                                                    *(s32 *)&text[4] = *(s32 *)favourite_staff_5;
                                                    *(s8 *)&text[12] = 0;
                                                    value_9 = *(s32 *)value_10;
                                                    *(s8 *)&text[13] = i;
                                                    linked_list = g_00b67dc8;
                                                    *(s32 *)text = value_9;
                                                    *(s16 *)&text[19] = 11;
                                                    *(s32 *)&text[8] = 0;
                                                    linked_list->append_item((u32)text, 25);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            value_5 = count;
                        }
                    }
                }
                if (*(s8 *)engine != 0) {
                    if (value_5 < 11) {
                        value_2 = 90;
                        goto L161_l;
                    }
                } else if (value_5 < 11) {
                    value_2 = *(s8 *)(value_4 + 33);
                    if (value_2 <= -1) {
                        value_2 = *(s8 *)(value_4 + 32);
                        if (value_2 <= -1) {
                            value_2 = engine->match_clock / 11;
                            goto L159_l;
                        }
                    }
                    goto L160_l;
                }
                value_3 = *(s8 *)(value_4 + 31);
                if (value_3 == -1) {
                    count = value_5;
                    goto L162_l;
                }
                value_7 = *(s8 *)(value_4 + 33);
                if (value_7 > -1) {
                    value_2 = value_7 - value_3;
                    goto L160_l;
                }
                value_6 = *(s8 *)(value_4 + 32);
                if (value_6 > -1) {
                    value_2 = value_6 - value_3;
                    goto L160_l;
                }
                value_2 = engine->match_clock / 11 - value_3;
            L159_l:;
                ;
                value_5 = count;
            L160_l:;
                ;
                count = value_5;
                if (value_2 == 0) {
                    goto L162_l;
                }
            L161_l:;
                ;
                value += value_2;
                value_8 += *(s8 *)(value_4 + 27) * value_2;
                count = value_5;
            }
        L162_l:;
            ;
            count++;
        }
        if (value != 0) {
            fixture_2 = engine->fixture;
            if (i != 0) {
                favourite_staff_4 = fixture_2->favourite_staff[1];
            } else {
                favourite_staff_4 = fixture_2->favourite_staff[0];
            }
            number_4 = (double)value_8 / (double)value;
            if ((s32)fixture_2->disliked_clubs[2] == (s32)favourite_staff_4->non_player) {
                number_3 = number_4 - 0.1;
            } else {
                number_3 = number_4 + 0.2;
            }
            number_2 = number_3;
        }
        fixture = engine->fixture;
        if (i == 0) {
            favourite_staff_2 = fixture->favourite_staff[1];
            favourite_staff_3 = (s32)fixture->favourite_staff[0];
        } else {
            favourite_staff_2 = fixture->favourite_staff[0];
            favourite_staff_3 = (s32)fixture->favourite_staff[1];
        }
        number = number_2;
        here::fn_006d3610(i * 208 + (s32)engine + 0x9032, favourite_staff_3, (s32)favourite_staff_2, (s32)fixture, number, *(s8 *)engine, 1);
        if (i != 0) {
            favourite_staff = (s32)engine->fixture->favourite_staff[1];
        } else {
            favourite_staff = (s32)engine->fixture->favourite_staff[0];
        }
        is_human_club_2 = is_human_club((Club *)favourite_staff);
        if (is_human_club_2 == 0) {
            is_human_club_2 = here::fn_006d3de0((s32)engine, i, number, *(s8 *)engine, 1);
        }
    }
    return (u8)i;
}
