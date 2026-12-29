#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b63a8[];
extern "C" s32 MIDDLESBROUGH;  // g_009d0230
extern "C" s32 NEWCASTLE_UNITED;  // g_009d0234
extern "C" s32 SUNDERLAND;  // g_009d0238
extern "C" s32 ASTON_VILLA;  // g_009d023c
extern "C" s32 MANCHESTER_UNITED;  // g_009d0240
extern "C" s32 LIVERPOOL;  // g_009d0244
extern "C" s32 METZ;  // g_009d0268
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 g_00a15934[];
extern "C" u8 g_00a1593c[];
extern "C" u8 g_00a1594c[];
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 abs(s32);
s32 is_human_club(s32);  // fn_0053b900
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_person_named(s32, s32);  // fn_0084b8b0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void set_tactic_flag(s32);  // fn_005b50d0
    void set_slot_flags(s32, s32, s32);  // fn_005b5290
    s32 get_holiday_value(s32);  // fn_005fd210
    s32 is_first_option_set(s32);  // fn_005fd480
    s8 is_club_in_crisis(s32);  // fn_0069eb50
    void update_team_morale(s32);  // fn_006bbb60
    void assign_formation_markers();  // fn_006bbf60
    void set_up_throw_in();  // fn_006c4290
    void set_up_corner_or_goal_kick();  // fn_006c4470
    void set_up_free_kick();  // fn_006c4820
    void set_up_goal_kick();  // fn_006c4ec0
    void set_up_penalty_kick();  // fn_006c50d0
    void set_up_kick_off();  // fn_006c51e0
    void restart_play();  // fn_006c54a0
    s8 get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
    void push_strong_players_forward(s32);  // fn_006d10a0
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s8 choose_team_mentality();  // fn_006df460
    void pick_starting_eleven(s32);  // fn_006e1090
    s8 get_team_index();  // fn_00714d30
    void scale_composure(float);  // fn_00716450
};

#pragma optimize("p", on)
void T::restart_play()
{
    u8 whole_frame[536];
    s32 self = (s32)this;










    u32 value;
    u32 value_2;
    s32 club;
    u32 value_3;
    s32 club_2;
    s8 value_4;
    s8 value_5;
    double number;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    double number_2;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 left;
    s32 value_13;
    s8 slot;
    s32 value_14;
    s32 team;
    s8 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 left_2;
    s32 value_19;
    s32 value_20;
    s8 slot_2;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    s32 left_3;
    s32 value_25;
    s32 value_26;
    s8 slot_3;
    s32 value_27;
    s32 team_2;
    s8 value_28;
    s32 value_29;
    s32 left_4;
    s32 value_30;
    s8 slot_4;
    s32 value_31;
    s16 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s32 value_36;
    s32 team_3;
    s32 value_37;
    s32 value_38;
    u32 value_39;
    s32 value_40;
    s32 value_41;
    s32 club_3;
    s32 person;
    s32 value_42;
    s32 value_43;
    s8 minute;
    s32 person_2;
    s32 value_44;
    s32 value_45;
    s8 extra;
    s32 value_46;
    s8 extra_2;
    s32 value_47;
    s32 value_48;
    s32 manager_person;
    s32 value_49;
    s32 value_50;
    s32 left_5;
    s32 value_51;
    s8 value_52;
    s8 result;
    s8 result_2;
    s8 value_53;
    s8 value_54;
    s8 team_4;
    s8 team_mentality;
    s8 value_55;
    s8 value_56;
    s8 count;
    s32 value_57;
    s8 team_index;
    s32 tired_player;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    *(s8 *)(self + 453) = 0;
    *(s32 *)(self + 0x4782) = 0;
    *(s32 *)(self + 0x4786) = 0;
    *(s32 *)(self + 0x477e) = 0;
    *(s8 *)(self + 0x8eaa) = 0;
    *(s8 *)(self + 0x8ea9) = 0;
    *(s32 *)(self + 0xf5aa) = 0;
    *(s32 *)(self + 0xf5a6) = 0;
    *(s32 *)(self + 0xf576) = 0;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 18)) = 0;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 18)) + 1) = 0;
    *(s32 *)(self + 0xf57a) = 0;
    *(s16 *)(self + 0x8ed6) = 0;
    *(s32 *)(self + 0x91de) = 0;
    *(s8 *)(self + 461) = 0;
    *(s32 *)(self + 0x4761) = 0;
    *(s32 *)(self + 0x4765) = 0;
    *(s8 *)(self + 0x4769) = 0;
    *(s8 *)(self + 0x475a) = 0;
    *(s8 *)(self + 0x8ea6) = -1;
    *(s8 *)(self + 0x8eb9) = -1;
    *(s16 *)(self + 0x475f) = -1;
    *(s8 *)(self + 0x475b) = -1;
    *(s8 *)(self + 0x475c) = -1;
    *(s8 *)(self + 0x475d) = -1;
    *(s8 *)(self + 0x475e) = -1;
    if (*(s8 *)(self + 424) == 0) {
        if (*(s8 *)(self + 0x8eb2) == 8) {
            *(s8 *)&(*(s16 *)(whole_frame + 4)) = 1;
            *(s32 *)(self + 0x476a) = -0x3b860000;
            *(s32 *)(self + 0x476e) = -0x3b860000;
            *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 4)) + 1) = 1;
        } else {
            value_60 = *(s16 *)(self + 0x8ed0);
            value_59 = value_60 - *(s16 *)(self + 468);
            *(s8 *)&(*(s16 *)(whole_frame + 4)) = value_60 - *(s16 *)(self + 466) > 165;
            *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 4)) + 1) = value_59 > 165;
        }
        minute = *(s16 *)(self + 0x8ed0) / 11;
        if (minute > 60 && random_below(6) == 0) {
            value_58 = 0;
            *(s8 *)(*(u8 (*)[9])(whole_frame + 6)) = 0;
            do {
                if (value_58 != 0) {
                    break;
                }
                tired_player = self + *(s8 *)(*(u8 (*)[9])(whole_frame + 6)) * 0x22d8 + 0x4796;
                count = 0;
                while (count < 20) {
                    if (value_58 != 0) {
                        break;
                    }
                    if (*(s8 *)(tired_player + 25) >= 0 && *(float *)(tired_player + 77) < 6750.0 && *(s8 *)(tired_player + 269) == 0) {
                        *(s8 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) = *(s8 *)(tired_player + 46);
                        team_index = ((T *)tired_player)->get_team_index();
                        value_57 = *(s32 *)(self + 0x8f7a);
                        *(s8 *)((*(u8 (*)[9])(whole_frame + 6)) + 2) = team_index;
                        ((T *)value_57)->add_match_event(0x21cf, self, *(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2), *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                        value_58 = 1;
                    }
                    count++;
                    tired_player += 446;
                }
                value_56 = *(s8 *)(*(u8 (*)[9])(whole_frame + 6)) += 1;
            } while (value_56 < 2);
        }
        team_4 = 0;
        while (team_4 < 2) {
            if (*(s8 *)(self + 0x8eb2) == 5 || *(s8 *)(self + 424) != 0) {
                break;
            }
            team_mentality = ((T *)(team_4 * 208 + self + 0x9032))->choose_team_mentality();
            value_55 = *(s8 *)(team_4 + self + 427);
            if (team_mentality != value_55 || *(s16 *)(self + 0x8ed0) <= 1) {
                *(s8 *)((u32)(*(u8 (*)[6])(whole_frame + 18)) + team_4) = 1;
                *(s8 *)((u32)(*(u8 (*)[9])(whole_frame + 6)) + team_4) = value_55;
                *(s8 *)(team_4 + self + 427) = team_mentality;
            }
            team_4++;
        }
        value_54 = *(s8 *)(self + 0x8eae);
        if (value_54 != -1) {
            value_53 = *(s8 *)(value_54 + self + 427);
            if (value_53 == 3 || value_53 == 4) {
                result_2 = random_below(10);
                *(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) = result_2;
                *(s16 *)(self + 0x8ed0) += result_2;
                result = random_below(result_2 / 2);
                value_52 = *(s8 *)(self + 0x8eae);
                *(s8 *)(self + 0x8eb7) += result;
                if (*(s8 *)((value_52 == 0) + self + 427) == 1) {
                    value_51 = self + (value_52 == 0) * 0x22d8 + 0x4796;
                    for (left_5 = 20; left_5 != 0; left_5--) {
                        if (*(s32 *)(value_51 + 105) != 0) {
                            ((T *)value_51)->scale_composure((double)*(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) * 0.1111111111111111 + 1.0);
                        }
                        value_51 += 446;
                    }
                }
            }
        }
        manager_person = *(s32 *)(self + 0x904d);
        if (manager_person != 0) {
            value_49 = *(s32 *)person_count;
            value_50 = *(s32 *)manager_person;
            if (value_50 >= value_49 - 16 && value_50 < value_49 && *(s8 *)(manager_person + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(manager_person) == 0 && (*(s8 *)(self + 0x904b) == 0 || is_human_club(*(s32 *)(*(s32 *)(self + 0x4792) + 28)) != 0 || ((T *)g_00b63c98)->is_first_option_set(*(s32 *)(self + 0x904d)) != 0)) {
                goto L43_l;
            }
        }
        if (minute > random_below(50) + 10 && *(s16 *)(self + 0x8ed0) - *(s16 *)(self + 0x8ecc) > 55) {
            ((T *)(self + 0x9032))->pick_starting_eleven(0);
            *(s16 *)(self + 0x8ecc) = *(s16 *)(self + 0x8ed0);
            ((T *)self)->update_team_morale(0);
            ((T *)self)->assign_formation_markers();
        }
    L43_l:;
        ;
        value_48 = *(s16 *)(self + 0x8ed4);
        if (value_48 != 495) {
            if (value_48 == 990 && minute > 84 && minute < 91 && *(s8 *)(self + 0x8d49) == 0) {
                value_47 = *(s8 *)(self + 0x8eb7) / 11;
                extra_2 = value_47;
                if (value_47 <= 2) {
                    extra_2 = 2;
                }
                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x21c1, self, *(s8 *)(self + 0x8eae), 0, 0, 0, extra_2);
                *(s8 *)(self + 0x8d49) = 1;
            }
        } else if (minute > 39 && minute < 46 && *(s8 *)(self + 0x8d48) == 0) {
            value_46 = *(s8 *)(self + 0x8eb7) / 11;
            extra = value_46;
            if (value_46 <= 2) {
                extra = 2;
            }
            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x21c1, self, *(s8 *)(self + 0x8eae), 0, 0, 0, extra);
            *(s8 *)(self + 0x8d48) = 1;
        }
        person_2 = *(s32 *)(self + 0x911d);
        if (person_2 != 0) {
            value_44 = *(s32 *)person_count;
            value_45 = *(s32 *)person_2;
            if (value_45 >= value_44 - 16 && value_45 < value_44 && *(s8 *)(person_2 + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(person_2) == 0 && (*(s8 *)(self + 0x911b) == 0 || is_human_club(*(s32 *)(*(s32 *)(self + 0x4792) + 32)) != 0 || ((T *)g_00b63c98)->is_first_option_set(*(s32 *)(self + 0x911d)) != 0)) {
                goto L68_l;
            }
        }
        if (minute > random_below(50) + 10 && *(s16 *)(self + 0x8ed0) - *(s16 *)(self + 0x8ece) > 55) {
            ((T *)(self + 0x9102))->pick_starting_eleven(0);
            *(s16 *)(self + 0x8ece) = *(s16 *)(self + 0x8ed0);
            ((T *)self)->update_team_morale(1);
            ((T *)self)->assign_formation_markers();
        }
    L68_l:;
        ;
        value_12 = 0;
        *(s8 *)((*(u8 (*)[9])(whole_frame + 6)) + 2) = 0;
        while (value_12 < 2) {
            value_18 = value_12 * 208;
            person = *(s32 *)(value_18 + self + 0x904d);
            value_17 = value_18 + self;
            *(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) = value_17;
            if (person != 0) {
                value_42 = *(s32 *)person_count;
                value_43 = *(s32 *)person;
                if (value_43 >= value_42 - 16 && value_43 < value_42 && *(s8 *)(person + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(person) == 0) {
                    if (*(s8 *)(value_17 + 0x904b) != 0) {
                        if (*(s8 *)((*(u8 (*)[9])(whole_frame + 6)) + 2) == 0) {
                            club_3 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                        } else {
                            club_3 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                        }
                        if (is_human_club(club_3) != 0 || ((T *)g_00b63c98)->is_first_option_set(*(s32 *)(value_17 + 0x904d)) != 0) {
                            goto L210_l;
                        }
                    } else {
                        goto L210_l;
                    }
                }
            }
            if (*(s8 *)((u32)(*(u8 (*)[6])(whole_frame + 18)) + value_12) != 0) {
                value_41 = *(s32 *)(value_17 + 0x905d);
                if (value_41 == 0) {
                    value_41 = (u32)g_00a15934;
                }
                if (strcmp((s8 *)value_41, (s8 *)g_00a1594c) != 0) {
                    value_40 = *(s32 *)(value_17 + 0x905d);
                    if (value_40 == 0) {
                        value_40 = (u32)g_00a15934;
                    }
                    if (strcmp((s8 *)value_40, (s8 *)g_00a1593c) != 0) {
                        value_24 = 1;
                        goto L93_l;
                    }
                }
                value_24 = 0;
            L93_l:;
                ;
                value_39 = *(s8 *)(value_12 + self + 427) - 1;
                switch ((s32)value_39) {
                case 0:
                    value_38 = *(s32 *)(value_17 + 0x9051);
                    if ((value_38 == 0 || *(float *)(self + value_12 * 4 + 0x476a) >= 2.5 || *(s8 *)(value_38 + 14) > 6) && value_24 != 0) {
                        value_37 = self + value_12 * 0x18e3 + 0x91e2;
                        ((T *)value_37)->set_tactic_flag(0x10000);
                    } else {
                        value_37 = self + value_12 * 0x18e3 + 0x91e2;
                        ((T *)value_37)->set_tactic_flag(0x20000);
                    }
                    ((T *)value_37)->set_tactic_flag(2048);
                    ((T *)value_37)->set_tactic_flag(0x2000);
                    team_3 = *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2);
                    if (*(s16 *)(self + 0x8ed0) <= 1) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2137, self, -1, team_3, -1, -1, 0);
                        ((T *)self)->push_strong_players_forward(team_3);
                    } else {
                        if (*(s8 *)((u32)&(*(s16 *)(whole_frame + 4)) + value_12) != 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2139, self, -1, team_3, -1, -1, 0);
                            *(s16 *)(self + value_12 * 2 + 466) = *(s16 *)(self + 0x8ed0);
                        }
                        ((T *)self)->push_strong_players_forward(team_3);
                    }
                    break;
                case 1:
                    value_36 = *(s32 *)(value_17 + 0x9051);
                    if (value_36 != 0) {
                        value_34 = *(s8 *)(value_12 + self + 429);
                        value_35 = *(s8 *)(value_36 + 14);
                        if (value_35 > (value_34 > 0 ? 18 : 15) && value_24 != 0) {
                            value_30 = self + value_12 * 0x18e3 + 0x91e2;
                            ((T *)value_30)->set_tactic_flag(0x10000);
                            goto L120_l;
                        }
                        if (value_35 <= 5 && value_34 != 0 && *(float *)(self + value_12 * 4 + 0x476a) <= 1.0) {
                            value_30 = self + value_12 * 0x18e3 + 0x91e2;
                            ((T *)value_30)->set_tactic_flag(0x8000);
                            if (*(s8 *)(*(s32 *)(*(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) + 0x9051) + 19) < (*(s8 *)(value_12 + self + 429) > 0 ? 7 : 4)) {
                                ((T *)value_30)->set_tactic_flag(0x1000);
                                goto L123_l;
                            }
                            goto L120_l;
                        }
                    }
                    value_30 = self + value_12 * 0x18e3 + 0x91e2;
                    ((T *)value_30)->set_tactic_flag(0x20000);
                L120_l:;
                    ;
                    ((T *)value_30)->set_tactic_flag(2048);
                L123_l:;
                    ;
                    ((T *)value_30)->set_tactic_flag(0x2000);
                    value_32 = *(s16 *)(self + 0x8ed0);
                    if (value_32 > 1) {
                        value_33 = *(s8 *)((u32)(*(u8 (*)[9])(whole_frame + 6)) + value_12);
                        if (value_33 != 3 && value_33 != 4 && value_33 != 5) {
                            if (value_32 > 1 && *(s8 *)((u32)(*(u8 (*)[9])(whole_frame + 6)) + value_12) == 1 && *(s8 *)((u32)&(*(s16 *)(whole_frame + 4)) + value_12) != 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213a, self, -1, *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                                *(s16 *)(self + value_12 * 2 + 466) = *(s16 *)(self + 0x8ed0);
                            }
                        } else {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2138, self, -1, *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                        }
                    }
                    value_31 = self + value_12 * 0x22d8 + 0x47af;
                    for (left_4 = 20; left_4 != 0; left_4--) {
                        slot_4 = *(s8 *)value_31;
                        if (slot_4 >= 0) {
                            ((T *)value_30)->set_slot_flags(slot_4, 0x400000, 0);
                        }
                        value_31 += 446;
                    }
                    break;
                case 2:
                    value_29 = *(s32 *)(value_17 + 0x9051);
                    if (value_29 != 0) {
                        value_26 = value_12 * 5;
                        if (*(s8 *)(value_29 + 14) > 16) {
                            value_25 = self + value_26 * 1280 - value_12 * 29 + 0x91e2;
                            ((T *)value_25)->set_tactic_flag(0x20000);
                        } else {
                            value_25 = self + value_26 * 1280 - value_12 * 29 + 0x91e2;
                            ((T *)value_25)->set_tactic_flag(0x8000);
                        }
                        if (*(s8 *)(*(s32 *)(value_17 + 0x9051) + 19) >= (*(s8 *)(value_12 + self + 429) > 0 ? 13 : 10)) {
                            ((T *)value_25)->set_tactic_flag(2048);
                            goto L149_l;
                        }
                    } else {
                        value_25 = self + value_12 * 0x18e3 + 0x91e2;
                        ((T *)value_25)->set_tactic_flag(0x8000);
                    }
                    ((T *)value_25)->set_tactic_flag(0x1000);
                L149_l:;
                    ;
                    ((T *)value_25)->set_tactic_flag(0x2000);
                    if (*(s16 *)(self + 0x8ed0) <= 1) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2136, self, -1, *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                    } else {
                        value_28 = *(s8 *)((u32)(*(u8 (*)[9])(whole_frame + 6)) + value_12);
                        if ((value_28 == 2 || value_28 == 1) && *(s8 *)((u32)&(*(s16 *)(whole_frame + 4)) + value_12) != 0) {
                            team_2 = *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2);
                            if (((T *)self)->get_match_score(team_2, (u32)&(*(s8 *)(whole_frame + 2)), (u32)&(*(s8 *)(whole_frame + 1)), (u32)&(*(s8 *)(whole_frame + 3)), (u32)&(*(s8 *)(whole_frame + 15)), (u32)&(*(s8 *)(whole_frame + 17)), 0) <= 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213d, self, -1, team_2, -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213b, self, -1, team_2, -1, -1, 0);
                            }
                            *(s16 *)(self + value_12 * 2 + 466) = *(s16 *)(self + 0x8ed0);
                        }
                    }
                    value_27 = self + value_12 * 0x22d8 + 0x47af;
                    for (left_3 = 20; left_3 != 0; left_3--) {
                        slot_3 = *(s8 *)value_27;
                        if (slot_3 >= 0) {
                            ((T *)value_25)->set_slot_flags(slot_3, 0x400000, 0);
                        }
                        value_27 += 446;
                    }
                    break;
                case 4:
                    value_23 = *(s32 *)(value_17 + 0x9051);
                    if (value_23 != 0) {
                        value_22 = *(s8 *)(value_23 + 14);
                        if (value_22 > 16 && value_24 != 0) {
                            value_19 = self + value_12 * 0x18e3 + 0x91e2;
                            ((T *)value_19)->set_tactic_flag(0x10000);
                        } else {
                            value_20 = value_12 * 5;
                            if (value_22 > 12) {
                                value_19 = self + value_20 * 1280 - value_12 * 29 + 0x91e2;
                                ((T *)value_19)->set_tactic_flag(0x20000);
                            } else {
                                value_19 = self + value_20 * 1280 - value_12 * 29 + 0x91e2;
                                ((T *)value_19)->set_tactic_flag(0x8000);
                            }
                        }
                        if (*(s8 *)(*(s32 *)(value_17 + 0x9051) + 19) >= (*(s8 *)(value_12 + self + 429) > 0 ? 13 : 10)) {
                            ((T *)value_19)->set_tactic_flag(2048);
                            goto L181_l;
                        }
                    } else {
                        value_19 = self + value_12 * 0x18e3 + 0x91e2;
                        ((T *)value_19)->set_tactic_flag(0x20000);
                    }
                    ((T *)value_19)->set_tactic_flag(0x1000);
                L181_l:;
                    ;
                    ((T *)value_19)->set_tactic_flag(0x2000);
                    if (*(s8 *)((u32)&(*(s16 *)(whole_frame + 4)) + value_12) != 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213c, self, -1, *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                        *(s16 *)(self + value_12 * 2 + 466) = *(s16 *)(self + 0x8ed0);
                    }
                    value_21 = self + value_12 * 0x22d8 + 0x47af;
                    for (left_2 = 20; left_2 != 0; left_2--) {
                        slot_2 = *(s8 *)value_21;
                        if (slot_2 >= 0) {
                            ((T *)value_19)->set_slot_flags(slot_2, 0x400000, 0);
                        }
                        value_21 += 446;
                    }
                    break;
                case 3:
                    value_16 = *(s32 *)(value_17 + 0x9051);
                    if (value_16 != 0) {
                        if (*(s8 *)(value_16 + 14) > 18) {
                            value_13 = self + value_12 * 0x18e3 + 0x91e2;
                            ((T *)value_13)->set_tactic_flag(0x20000);
                            goto L195_l;
                        }
                    }
                    value_13 = self + value_12 * 1280 + value_12 * 0x1400 - value_12 * 29 + 0x91e2;
                    ((T *)value_13)->set_tactic_flag(0x8000);
                L195_l:;
                    ;
                    ((T *)value_13)->set_tactic_flag(2048);
                    ((T *)value_13)->set_tactic_flag(0x4000);
                    if (*(s16 *)(self + 0x8ed0) <= 1) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2135, self, -1, *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2), -1, -1, 0);
                    } else {
                        value_15 = *(s8 *)((u32)(*(u8 (*)[9])(whole_frame + 6)) + value_12);
                        if ((value_15 == 2 || value_15 == 1) && *(s8 *)((u32)&(*(s16 *)(whole_frame + 4)) + value_12) != 0) {
                            team = *(s32 *)((*(u8 (*)[9])(whole_frame + 6)) + 2);
                            if (((T *)self)->get_match_score(team, (u32)&(*(s8 *)(whole_frame + 2)), (u32)&(*(s8 *)(whole_frame + 1)), (u32)&(*(s8 *)(whole_frame + 3)), (u32)&(*(s8 *)(whole_frame + 15)), (u32)&(*(s8 *)(whole_frame + 17)), 0) <= 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213d, self, -1, team, -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x213b, self, -1, team, -1, -1, 0);
                            }
                            *(s16 *)(self + value_12 * 2 + 466) = *(s16 *)(self + 0x8ed0);
                        }
                    }
                    value_14 = self + value_12 * 0x22d8 + 0x47af;
                    for (left = 20; left != 0; left--) {
                        slot = *(s8 *)value_14;
                        if (slot >= 0) {
                            ((T *)value_13)->set_slot_flags(slot, 0x400000, 0);
                        }
                        value_14 += 446;
                    }
                    break;
                }
            }
        L210_l:;
            ;
            value_12 = *(s8 *)((*(u8 (*)[9])(whole_frame + 6)) + 2) += 1;
        }
        if (*(s8 *)(self + 0x8ebb) != 0) {
            value_11 = *(s8 *)(self + 0x8eb2);
            if (value_11 != 3 && value_11 != 5) {
                if (value_11 == 6) {
                    value_8 = *(s8 *)(self + 0x8eae);
                    if (value_8 == 0) {
                        value_9 = abs(*(s8 *)(self + 0x8ea7) - 4);
                        value_10 = abs(*(s8 *)(self + 0x8ea8) - 11);
                        if ((s8)value_9 >= 0 && (s8)value_9 <= 8 && (s8)value_10 >= 0 && (s8)value_10 <= 11) {
                            number_2 = *(float *)((u32)distance_table + ((s8)value_10 * 36 + (s8)value_9 * 4));
                        } else {
                            number_2 = 1000.0;
                        }
                        if (number_2 < 5.0) {
                            goto L347_l;
                        }
                    }
                    if (value_8 == 1) {
                        value_6 = abs(*(s8 *)(self + 0x8ea7) - 4);
                        value_7 = abs(*(s8 *)(self + 0x8ea8));
                        if ((s8)value_6 >= 0 && (s8)value_6 <= 8 && (s8)value_7 >= 0 && (s8)value_7 <= 11) {
                            number = *(float *)((u32)distance_table + ((s8)value_7 * 36 + (s8)value_6 * 4));
                        } else {
                            number = 1000.0;
                        }
                        if (number < 5.0) {
                            goto L347_l;
                        }
                    }
                }
                ((T *)self)->get_match_score(0, (u32)&(*(s8 *)(whole_frame + 2)), (u32)&(*(s8 *)(whole_frame + 1)), (u32)&(*(s8 *)(whole_frame + 3)), (u32)&(*(s8 *)(whole_frame + 15)), (u32)&(*(s8 *)(whole_frame + 17)), 0);
                value_5 = *&(*(s8 *)(whole_frame + 2));
                value_4 = *&(*(s8 *)(whole_frame + 1));
                if (value_5 < value_4 || value_5 == value_4 && *&(*(s8 *)(whole_frame + 3)) == 0) {
                    if (random_below(10) == 0 && is_person_named(*(s32 *)(self + 0x904d), (u32)g_009b63a8) != 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212a, self, -1, 1, -1, -1, 0);
                        goto L347_l;
                    }
                }
                if ((random_below(*&(*(s8 *)(whole_frame + 1)) - *&(*(s8 *)(whole_frame + 2)) + 1) == 0 || *&(*(s8 *)(whole_frame + 2)) >= *&(*(s8 *)(whole_frame + 1)) && (*&(*(s8 *)(whole_frame + 2)) != *&(*(s8 *)(whole_frame + 1)) || *&(*(s8 *)(whole_frame + 3)) != 0)) && random_below(*&(*(s8 *)(whole_frame + 2)) - *&(*(s8 *)(whole_frame + 1)) + 5) != 0) {
                    if (random_below(*&(*(s8 *)(whole_frame + 2)) - *&(*(s8 *)(whole_frame + 1)) + 1) != 0 && (*&(*(s8 *)(whole_frame + 2)) > *&(*(s8 *)(whole_frame + 1)) || *&(*(s8 *)(whole_frame + 2)) == *&(*(s8 *)(whole_frame + 1)) && *&(*(s8 *)(whole_frame + 3)) != 0) || random_below(*&(*(s8 *)(whole_frame + 1)) - *&(*(s8 *)(whole_frame + 2)) + 5) == 0) {
                        club = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                        if (((T *)manager_manager)->is_club_in_crisis(club) != 0 && *(s8 *)(*(s32 *)(club + 83) + 119) == 8) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2129, self, -1, 1, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == MIDDLESBROUGH) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2127, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == NEWCASTLE_UNITED) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2128, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == SUNDERLAND) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2163, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == METZ) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2166, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == ASTON_VILLA) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212b, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == MANCHESTER_UNITED) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212c, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 28) == LIVERPOOL) {
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212d, self, -1, 0, -1, -1, 0);
                        } else {
                            value_2 = *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 83) + 118) - 4;
                            switch ((s32)value_2) {
                            case 0:
                            case 8:
                                if (random_below(2) != 0) {
                                    ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216a, self, -1, 0, -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216b, self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 9:
                                if (random_below(2) != 0) {
                                    ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216a, self, -1, 0, -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2167, self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 10:
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2118, self, -1, 0, -1, -1, 0);
                                break;
                            }
                        }
                    }
                } else {
                    club_2 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                    if (((T *)manager_manager)->is_club_in_crisis(club_2) != 0 && *(s8 *)(*(s32 *)(club_2 + 83) + 119) == 8) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2129, self, -1, 0, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == MIDDLESBROUGH) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2127, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == NEWCASTLE_UNITED) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2128, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == SUNDERLAND) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2163, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == METZ) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2166, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == ASTON_VILLA) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212b, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == MANCHESTER_UNITED) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212c, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 0x4792) + 32) == LIVERPOOL) {
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212d, self, -1, 1, -1, -1, 0);
                    } else {
                        value_3 = *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 83) + 118) - 4;
                        switch ((s32)value_3) {
                        case 0:
                        case 8:
                            if (random_below(2) != 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216a, self, -1, 1, -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216b, self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 9:
                            if (random_below(2) != 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x216a, self, -1, 1, -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2167, self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 10:
                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2118, self, -1, 1, -1, -1, 0);
                            break;
                        }
                    }
                }
            }
        }
    L347_l:;
        ;
        value = *(s8 *)(self + 0x8eb2) - 1;
        switch ((s32)value) {
        case 1:
            ((T *)self)->set_up_throw_in();
            break;
        case 0:
            break;
        case 2:
            ((T *)self)->set_up_corner_or_goal_kick();
            return;
        case 3:
            ((T *)self)->set_up_goal_kick();
            return;
        case 4:
            ((T *)self)->set_up_penalty_kick();
            return;
        case 5:
        case 6:
            ((T *)self)->set_up_free_kick();
            return;
        case 7:
            ((T *)self)->set_up_kick_off();
            return;
        default:
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x29ab);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
}
