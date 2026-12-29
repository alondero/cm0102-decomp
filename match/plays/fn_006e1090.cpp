#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    void pick_starting_eleven(s8);  // fn_006e1090
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63c98;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
// number 0x00800000

void T::pick_starting_eleven(s8 keep_first)
{
    struct Frame {
        char text[20];
        s32 values[20];
        char text_2[20];
        s16 values_2[20];
        s16 values_3[20];
        s32 values_4[20];
        s32 values_5[19];
        s32 value;
        char text_3[80];
        s32 values_6[20];
        s32 value_2;
        u8 unused[668];
    } frame;
    s32 self = (s32)this;
    s8 shirt;
    s8 count;
    s16 value_3;
    s16 result;
    MatchPl *match_pl;
    s32 count_2;
    s8 count_3;
    MatchEng2 *match_eng2;
    s8 team_index;
    s8 squad_index;
    MatchPl *match_pl_2;
    s32 value_4;
    s8 squad_index_2;
    MatchPl *match_pl_3;
    MatchEng2 *match_eng2_2;
    s8 team_index_2;
    s8 squad_index_3;
    s8 squad_index_4;
    MatchPl *match_pl_4;
    s32 value_5;
    s32 result_2;
    s32 result_3;
    s32 value_6;
    s32 count_4;
    s8 total;
    s8 wanted;
    s8 count_5;
    MatchPl *match_pl_5;
    s8 count_6;
    s32 minute_went_off;
    s8 minute_went_off_2;
    s8 minute_went_off_3;
    s8 minute_went_off_4;
    s8 minute_went_off_5;
    s32 value_7;
    s8 value_8;
    s8 count_7;
    s8 position_slot;
    s32 minute_came_on;
    s8 minute_came_on_2;
    s32 value_9;
    s8 value_10;
    s8 count_8;
    Person *person;
    Person **person_2;
    s32 value_11;
    s32 value_12;
    Person *person_3;
    s32 is_human_club_2;
    Club *club;
    s32 value_13;
    s32 result_4;
    s8 value_14;
    s32 count_9;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s8 count_10;
    s8 *pointer;
    s8 i;
    Formation *formation;
    s8 value_18;
    s64 value_19;
    s8 value_20;
    s8 *pointer_2;
    MatchScreens *match_screens;
    s16 player_flags;
    s32 value_21;
    s32 left;
    MatchPl *match_pl_6;
    s8 position_slot_2;
    count_3 = 0;
    wanted = *(s8 *)(self + 23);
    count_6 = 0;
    if (wanted != 0) {
        count_5 = 0;
        memset(frame.values, 0, 80);
        match_pl_6 = (MatchPl *)*(s32 *)(self + 35);
        for (left = 20; left != 0; left--) {
            position_slot_2 = match_pl_6->position_slot;
            if (position_slot_2 >= 0 || position_slot_2 == -2 && match_pl_6->field_1e == 0) {
                frame.values[count_5++] = (s32)match_pl_6;
            }
            match_pl_6 = (MatchPl *)&match_pl_6->field_1ae[4];
        }
        if (count_5 < 11) {
            here::fn_00945333((u32)frame.values, count_5, 4, (u32)compare_substitutes);
        } else {
            here::fn_00945333((u32)frame.values, count_5, 4, (u32)compare_players_by_condition);
        }
        if (count_5 < wanted) {
            wanted = count_5;
        }
        for (i = 0; i < wanted; i++) {
            value_21 = frame.values[i];
            if (*(s8 *)(value_21 + 25) == -2) {
                frame.values_3[i] = ((MatchScreens *)value_21)->get_player_other_flags();
                frame.values_2[i] = 0;
            } else {
                player_flags = ((MatchScreens *)value_21)->get_player_flags();
                match_screens = (MatchScreens *)frame.values[i];
                frame.values_3[i] = player_flags;
                frame.values_2[i] = match_screens->get_player_flags_2();
            }
            if (i == 0 && keep_first != 0) {
                frame.text[0] = i;
            } else {
                pointer_2 = (s8 *)frame.values[i];
                value_20 = pointer_2[25];
                if (value_20 == -2) {
                    *(s8 *)((u32)frame.text + i) = pointer_2[26];
                } else {
                    *(s8 *)((u32)frame.text + i) = value_20;
                }
            }
            value_18 = *(s8 *)((u32)frame.text + i);
            value_19 = ((T *)*(s32 *)(self + 43))->fn_005b5270(value_18);
            formation = (Formation *)*(s32 *)(self + 43);
            ((s64 *)&frame.value_2)[i] = value_19;
            *(s8 *)((u32)frame.text_2 + i) = formation->get_man_status(value_18);
        }
        value_17 = *(s32 *)(self + 55);
        pointer = (s8 *)(*(s32 *)(self + 35) + 0x132a);
        count_10 = 11;
        if ((u8)(*(s8 *)(value_17 + 77) & 15) + 11 > 11) {
            total = wanted;
            do {
                if (pointer != 0 && pointer[25] == -1) {
                    frame.values[total++] = (s32)pointer;
                }
                count_10++;
                pointer += 446;
            } while (count_10 < (u8)(*(s8 *)(value_17 + 77) & 15) + 11);
        } else {
            total = wanted;
        }
        if (total > 0) {
            value_15 = 0;
            count_9 = total;
            do {
                value_16 = value_15 + 4;
                count_9--;
                *(s32 *)((u32)&frame.value + value_16) = *(s32 *)(*(s32 *)((u32)frame.values + value_15) + 105);
                value_15 = value_16;
            } while (count_9 != 0);
        }
        value_11 = is_human_club((Club *)*(s32 *)(self + 47)) != 0 ? 0x208a09d : 0x8a0cb;
        if (*(s8 *)(self + 25) != 0) {
            value_12 = value_11 | 0x20100;
        } else {
            value_14 = *(s8 *)(*(s32 *)(self + 55) + 58);
            if (value_14 == 1 || value_14 == 9) {
                result_4 = random_below(2000);
                if (*(s16 *)(*(s32 *)(self + 47) + 128) - *(s16 *)(*(s32 *)(self + 51) + 128) > result_4 + random_below(-4000)) {
                    value_11 = value_11 | 256;
                    goto L54_l;
                }
            }
            club = (Club *)*(s32 *)(self + 47);
            if (club->reputation - *(s16 *)(*(s32 *)(self + 51) + 128) > random_below(3000) + 3000) {
                value_11 = value_11 | 256;
                is_human_club_2 = is_human_club(club);
            } else {
                if (*(s8 *)(self + 26) == 3) {
                    value_13 = *(s32 *)*(s32 *)(self + 55);
                    if (value_13 <= -1 || ((Comp2 *)*(s32 *)(g_00adadfc + value_13 * 4))->is_club_still_competing(club) != 0) {
                        is_human_club_2 = is_human_club((Club *)*(s32 *)(self + 47));
                        goto L50_l;
                    }
                }
                value_12 = value_11 | 256;
                goto L53_l;
            }
        L50_l:;
            ;
            if (is_human_club_2 == 0) {
                value_11 = value_11 | 0x10000;
            }
            goto L54_l;
        }
    L53_l:;
        ;
        value_11 = value_12 ^ 0x80000;
    L54_l:;
        ;
        if (*(s8 *)(self + 22) != 0) {
            value_11 = value_11 | 0x800000;
        }
        if (is_managed_by_human((Club *)*(s32 *)(self + 47), 1, 1, 0, 0) != 0 && *(s8 *)(self + 25) == 0) {
            person_3 = (Person *)*(s32 *)(*(s32 *)(self + 47) + 207);
            if (person_3 != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person_3) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_match_option(3, (Person *)*(s32 *)(*(s32 *)(self + 47) + 207)) != 0) {
                value_11 = value_11 | 0x400000;
            }
        }
        assign_players_to_positions((u32)frame.text_3, total, (u32)frame.values_3, wanted, 0, (u32)frame.values_6, value_11, (Club *)*(s32 *)(self + 47), (MatchMan *)self, (Person *)*(s32 *)(self + 27), 0, (char *)&frame.value_2, frame.text_2, *(s32 *)(*(s32 *)(self + 43) + 1412), (char *)frame.values_2);
        if (total > 0) {
            count_4 = total;
            person_2 = (Person **)frame.text_3;
            do {
                match_pl_5 = (MatchPl *)*(s32 *)(self + 35);
                person = *person_2;
                count_8 = 0;
                while (count_8 < 20) {
                    if (match_pl_5->person == person) {
                        if (match_pl_5 == 0) {
                            break;
                        }
                        value_8 = -1;
                        count_7 = 0;
                        if (wanted > 0) {
                            do {
                                value_10 = -1;
                                if (value_8 != -1) {
                                    goto L76_l;
                                }
                                if (frame.values_6[count_7] == (s32)match_pl_5->person) {
                                    value_8 = count_7;
                                }
                                count_7++;
                            } while (count_7 < wanted);
                            value_10 = -1;
                        L76_l:;
                            ;
                            if (value_8 > value_10) {
                                if (match_pl_5->position_slot == -1) {
                                    *(s8 *)(self + 23) -= 1;
                                    ((MatchEng *)*(s32 *)(self + 18))->add_player_to_square(match_pl_5);
                                    minute_came_on_2 = *(s16 *)(*(s32 *)(self + 18) + 0x8ed0) / 11;
                                    match_pl_5->minute_came_on = minute_came_on_2;
                                    value_9 = *(s16 *)(*(s32 *)(self + 18) + 0x8ed4);
                                    if (value_9 <= 1155) {
                                        if (value_9 != 1155) {
                                            if (value_9 != 495) {
                                                if (value_9 == 990) {
                                                    minute_came_on = minute_came_on_2;
                                                    if (minute_came_on_2 >= 90) {
                                                        minute_came_on = 90;
                                                    }
                                                } else {
                                                    goto L92_l;
                                                }
                                            } else {
                                                minute_came_on = minute_came_on_2;
                                                if (minute_came_on_2 >= 45) {
                                                    minute_came_on = 45;
                                                }
                                            }
                                        } else {
                                            minute_came_on = minute_came_on_2;
                                            if (minute_came_on_2 >= 105) {
                                                minute_came_on = 105;
                                            }
                                        }
                                    } else if (value_9 == 1320) {
                                        minute_came_on = minute_came_on_2;
                                        if (minute_came_on_2 >= 120) {
                                            minute_came_on = 120;
                                        }
                                    } else {
                                        goto L92_l;
                                    }
                                    match_pl_5->minute_came_on = minute_came_on;
                                L92_l:;
                                    ;
                                    frame.values_4[count_3++] = (s32)match_pl_5;
                                }
                                position_slot = match_pl_5->position_slot;
                                if (position_slot < 0 && position_slot != -1) {
                                    goto L112_l;
                                }
                                match_pl_5->position_slot = *(s8 *)((u32)frame.text + value_8);
                                goto L112_l;
                            }
                        }
                        if (match_pl_5->position_slot != -1) {
                            ((MatchEng *)*(s32 *)(self + 18))->take_player_off_square(match_pl_5, -1);
                            match_pl_5->position_slot = -4;
                            match_pl_5->field_1e = 1;
                            minute_went_off_5 = *(s16 *)(*(s32 *)(self + 18) + 0x8ed0) / 11;
                            match_pl_5->minute_went_off = minute_went_off_5;
                            value_7 = *(s16 *)(*(s32 *)(self + 18) + 0x8ed4);
                            if (value_7 <= 1155) {
                                if (value_7 != 1155) {
                                    if (value_7 != 495) {
                                        if (value_7 == 990) {
                                            minute_went_off = minute_went_off_5;
                                            if (minute_went_off_5 >= 90) {
                                                minute_went_off = 90;
                                            }
                                        } else {
                                            goto L111_l;
                                        }
                                    } else {
                                        minute_went_off_4 = match_pl_5->minute_went_off;
                                        minute_went_off = minute_went_off_4;
                                        if (minute_went_off_4 >= 45) {
                                            minute_went_off = 45;
                                        }
                                    }
                                } else {
                                    minute_went_off_3 = match_pl_5->minute_went_off;
                                    minute_went_off = minute_went_off_3;
                                    if (minute_went_off_3 >= 105) {
                                        minute_went_off = 105;
                                    }
                                }
                            } else if (value_7 == 1320) {
                                minute_went_off_2 = match_pl_5->minute_went_off;
                                minute_went_off = minute_went_off_2;
                                if (minute_went_off_2 >= 120) {
                                    minute_went_off = 120;
                                }
                            } else {
                                goto L111_l;
                            }
                            match_pl_5->minute_went_off = minute_went_off;
                        L111_l:;
                            ;
                            frame.values_5[count_6++] = (s32)match_pl_5;
                        }
                        goto L112_l;
                    }
                    count_8++;
                    match_pl_5 = (MatchPl *)&match_pl_5->field_1ae[4];
                }
                REPORT_ERROR(match_man_source, 3493);
            L112_l:;
                ;
                person_2++;
                count_4--;
            } while (count_4 != 0);
        }
        ((MatchEng *)*(s32 *)(self + 18))->clear_set_piece_keeper(*(s8 *)(self + 24));
        ((MatchEng *)*(s32 *)(self + 18))->get_goalkeeper(*(s8 *)(self + 24));
        if (count_3 > 2) {
            ((T *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a))->add_match_event(0x1f59, *(s32 *)(self + 18), -1, *(s8 *)(self + 24), -1, -1, 0);
        } else if (count_3 == 2) {
            ((T *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a))->add_match_event(0x1f5c, *(s32 *)(self + 18), -1, *(s8 *)(self + 24), -1, -1, 0);
        } else if (count_3 != 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a))->add_match_event(0x1f5a, *(s32 *)(self + 18), -1, *(s8 *)(self + 24), -1, -1, 0);
        } else {
            return;
        }
        if (count_3 > 0) {
            count_2 = count_3;
            value_4 = 0;
            do {
                if (*(s8 *)(*(s32 *)(self + 18) + 0x8ebb) != 0) {
                    value_6 = *(s32 *)((u32)frame.values_5 + value_4);
                    if (random_below(*(s16 *)(value_6 + 49)) < -10) {
                        goto L128_l;
                    }
                }
                if (*(s8 *)(*(s32 *)(self + 18) + 0x8ebb) != 0) {
                    value_6 = *(s32 *)((u32)frame.values_4 + value_4);
                    if (random_below(*(s16 *)(value_6 + 49)) >= -10) {
                        goto L129_l;
                    }
                } else {
                    goto L129_l;
                }
            L128_l:;
                ;
                ((T *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a))->add_match_event(0x211d, *(s32 *)(self + 18), -1, (s8)(*(s8 *)(value_6 + 39) == 0), -1, -1, 0);
            L129_l:;
                ;
                if (*(s8 *)(*(s32 *)(self + 18) + 0x8ebb) != 0) {
                    value_5 = *(s32 *)((u32)frame.values_5 + value_4);
                    result_3 = random_below(*(s16 *)(value_5 + 53) / 30 + *(s16 *)(value_5 + 51) - 233);
                    if (result_3 > random_below(30)) {
                        goto L133_l;
                    }
                }
                if (*(s8 *)(*(s32 *)(self + 18) + 0x8ebb) != 0) {
                    value_5 = *(s32 *)((u32)frame.values_4 + value_4);
                    result_2 = random_below(*(s16 *)(value_5 + 51));
                    if (result_2 <= random_below(30)) {
                        goto L134_l;
                    }
                } else {
                    goto L134_l;
                }
            L133_l:;
                ;
                ((T *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a))->add_match_event(0x211e, *(s32 *)(self + 18), -1, *(s8 *)(value_5 + 39), -1, -1, 0);
            L134_l:;
                ;
                match_pl_2 = (MatchPl *)*(s32 *)((u32)frame.values_5 + value_4);
                if (match_pl_2->injury_minute > -1) {
                    squad_index_3 = match_pl_2->squad_index;
                    match_pl_4 = (MatchPl *)*(s32 *)((u32)frame.values_4 + value_4);
                    squad_index_4 = match_pl_4->squad_index;
                    match_eng2_2 = (MatchEng2 *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a);
                    team_index_2 = match_pl_2->get_team_index();
                    ((T *)match_eng2_2)->add_match_event(0x20d7, *(s32 *)(self + 18), squad_index_4, match_pl_4->get_team_index(), squad_index_3, team_index_2, 0);
                } else {
                    squad_index = match_pl_2->squad_index;
                    match_pl_3 = (MatchPl *)*(s32 *)((u32)frame.values_4 + value_4);
                    squad_index_2 = match_pl_3->squad_index;
                    match_eng2 = (MatchEng2 *)*(s32 *)(*(s32 *)(self + 18) + 0x8f7a);
                    team_index = match_pl_2->get_team_index();
                    ((T *)match_eng2)->add_match_event(0x1f5b, *(s32 *)(self + 18), squad_index_2, match_pl_3->get_team_index(), squad_index, team_index, 0);
                }
                value_4 += 4;
                count_2--;
            } while (count_2 != 0);
        }
        match_pl = (MatchPl *)*(s32 *)(self + 35);
        value_3 = 0;
        shirt = -1;
        count = 0;
        do {
            if (match_pl->position_slot >= 0) {
                result = rate_captain_suitability(0, match_pl, (Club *)*(s32 *)(self + 47));
                if (shirt == -1 || result > value_3) {
                    value_3 = result;
                    shirt = count;
                }
            }
            count++;
            match_pl = (MatchPl *)&match_pl->field_1ae[4];
        } while (count < 20);
        ((T *)tactics_manager)->set_captain_from_shirt(*(s32 *)(self + 47), shirt, *(s8 *)(self + 25));
        ((MatchMan *)self)->reorder_starting_eleven();
    }
}
