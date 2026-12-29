#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void resolve_pending_foul();  // fn_006bac40
    void adjust_team_ratings_around(s32, s32);  // fn_006bb8d0
    void adjust_team_ratings(s32, s32);  // fn_006bb950
    s8 get_foul_beneficiary();  // fn_006bba50
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s8 count_active_players(s32);  // fn_006cbbb0
    void knock_ball_loose(s32, s32, s32, s32, s32, s32, s32);  // fn_006cd770
    s32 get_goalkeeper(s32);  // fn_006ce110
    void get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
    s8 is_extra_time_allowed();  // fn_006d4250
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void update_match_attributes(s32);  // fn_006eecb0
    void take_ball_possession();  // fn_006f0630
    s32 roll_shot_save(s32, s32, s32, s32, s32, s32);  // fn_00700420
    void kick_toward_top_goal(float);  // fn_0070c040
    void discipline_for_offence(s32);  // fn_00716e10
    s8 adjust_rating(s32);  // fn_007172d0
    s32 is_event_applicable(s32);  // fn_00717470
};

#pragma optimize("p", on)
void T::kick_toward_top_goal(float accuracy)
{
    u8 whole_frame[536];
    s32 self = (s32)this;









    s32 keeper;
    s32 value;
    s8 team;
    s8 player;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    s8 result;
    s32 unused;
    s8 value_5;
    s32 value_6;
    s8 team_2;
    s8 player_2;
    s16 value_7;
    s32 value_8;
    s32 value_9;
    s16 aim_error;
    s8 ball_power;
    s32 result_2;
    s32 value_10;
    s8 team_3;
    s8 player_3;
    s32 engine;
    s8 value_11;
    s32 engine_2;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 result_3;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 engine_3;
    s32 event_id;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s8 extra;
    s32 event_id_2;
    s32 value_25;
    s16 value_26;
    s8 active_player_count;
    s32 value_27;
    s32 value_28;
    s8 extra_2;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s8 team_4;
    s8 foul_beneficiary;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    s8 team_5;
    s8 foul_beneficiary_2;
    s32 value_37;
    s16 value_38;
    s8 result_4;
    u8 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s8 outcome;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    s16 value_51;
    s32 result_5;
    *(s32 *)((*(u8 (*)[5])(whole_frame + 19)) + 1) = 0;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 7)) + 1) = 0;
    if (accuracy == 0.0) {
        accuracy = 1.0;
    }
    ball_power = *(s8 *)(*(s32 *)(self + 414) + 0x8eaa);
    result_2 = random_below(2000);
    aim_error = (s32)((double)((random_below(1000) - result_2) * (ball_power + 1)) / accuracy);
    keeper = ((T *)*(s32 *)(self + 414))->get_goalkeeper(*(s8 *)(self + 39));
    if (keeper == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_pl_source, keeper, keeper, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x422b);
            show_message((u32)error_title, (u32)message_text, keeper);
            *(s32 *)left_button_down = keeper;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) > 3) {
        value_48 = 1;
        *(s8 *)((*(u8 (*)[5])(whole_frame + 7)) + 1) = 1;
    } else {
        value_48 = *(s8 *)((*(u8 (*)[5])(whole_frame + 7)) + 1);
    }
    if (keeper != self) {
        result_5 = ((T *)keeper)->roll_shot_save(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)((*(u8 (*)[5])(whole_frame + 7)) + 1), -1, (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 3)));
        value_51 = result_5;
        *(s32 *)((*(u8 (*)[5])(whole_frame + 19)) + 1) = result_5;
    } else {
        value_51 = *(s32 *)((*(u8 (*)[5])(whole_frame + 19)) + 1);
    }
    value_2 = 0;
    value_4 = 0;
    if (*&(*(s8 *)(whole_frame + 3)) == 0) {
        if (value_51 > 375) {
            value_4 = 1;
            value_2 = 0;
        } else {
            value_2 = 0;
            value_4 = 0;
            if (value_51 > 260) {
                value_2 = 1;
                value_4 = 0;
            }
        }
    }
    if (aim_error > 240) {
        outcome = 1;
    } else if (aim_error < 10) {
        if (value_48 != 0) {
            outcome = random_below(4) != 0 ? 3 : 4;
        } else {
            outcome = 2;
        }
    } else {
        value_50 = -aim_error + 240;
        if (value_50 > 50) {
            if (value_48 != 0) {
                outcome = random_below(4) != 0 ? 6 : 7;
            } else {
                outcome = 5;
            }
        } else if (value_50 > 10) {
            outcome = value_48 != 0 ? 9 : 8;
        } else if (value_50 > 6) {
            outcome = value_48 != 0 ? 11 : 10;
        } else {
            outcome = value_48 != 0 ? 13 : 12;
        }
    }
    ((T *)*(s32 *)(self + 414))->get_match_score((s8)(*(s8 *)(self + 39) == 0), (u32)&(*(s8 *)(whole_frame + 0)), (u32)&(*(s8 *)(whole_frame + 1)), (u32)&(*(s8 *)(whole_frame + 5)), (u32)(*(u8 (*)[5])(whole_frame + 19)), (u32)(*(u8 (*)[5])(whole_frame + 7)), 1);
    switch (outcome) {
    case 13:
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fcb, *(s32 *)(self + 414), *(s8 *)(self + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
        break;
    case 12:
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fca, *(s32 *)(self + 414), *(s8 *)(self + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
        break;
    case 1:
        value_9 = aim_error;
        value_8 = *(s16 *)((*(u8 (*)[5])(whole_frame + 19)) + 1) + value_9;
        if (value_8 != 0) {
            value_7 = value_9 * 100 / value_8;
            if (value_7 > 71) {
                goto L70_l;
            }
        } else {
            value_7 = 0;
        }
        if ((s8)value_2 != 0) {
            value_45 = *(s32 *)(keeper + 414);
            if (value_45 != 0 && ((T *)value_45)->get_outfield_slot_value(keeper) == 1) {
                value_44 = keeper + 23;
                *(s16 *)(keeper + 53) += 350;
                if (random_below(*(s8 *)value_44 * 20 + 50) == 0 && ((T *)keeper)->adjust_rating(random_below(4)) != 0) {
                    ((T *)keeper)->update_match_attributes(0);
                }
                value_3 = value_4;
                goto L69_l;
            }
        }
        value_3 = value_4;
        if (value_3 != 0) {
            value_43 = *(s32 *)(keeper + 414);
            if (value_43 != 0 && ((T *)value_43)->get_outfield_slot_value(keeper) == 1) {
                value_42 = keeper + 23;
                *(s16 *)(keeper + 53) += 600;
                if (random_below(*(s8 *)value_42 * 20 + 20) == 0 && ((T *)keeper)->adjust_rating(random_below(7)) != 0) {
                    ((T *)keeper)->update_match_attributes(0);
                }
            }
        }
    L69_l:;
        ;
        if (value_7 <= 71) {
            if (value_7 > 61) {
                if (value_3 != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2111, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    if (((T *)keeper)->is_event_applicable(0x219f) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21a0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b3) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b4) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b5) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    }
                } else {
                    team_3 = *(s8 *)(keeper + 39);
                    player_3 = *(s8 *)(keeper + 46);
                    value_10 = self + 414;
                    if ((s8)value_2 != 0) {
                        ((T *)*(s32 *)(*(s32 *)value_10 + 0x8f7a))->add_match_event(0x210f, *(s32 *)value_10, player_3, team_3, -1, -1, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_10 + 0x8f7a))->add_match_event(0x1fe6, *(s32 *)value_10, player_3, team_3, -1, -1, 0);
                    }
                }
                *(s16 *)(keeper + 53) += 140;
                *(s8 *)(keeper + 43) += random_below(3) + 1;
                ((T *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 0, *(s8 *)(self + 39), 0, 1, 0);
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                *(s8 *)(*(s32 *)(self + 414) + 461) = 1;
                return;
            }
            if (value_7 > 51) {
                if (value_3 != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2111, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    if (((T *)keeper)->is_event_applicable(0x219f) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21a0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b3) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b4) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    } else if (((T *)keeper)->is_event_applicable(0x21b5) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    }
                } else {
                    team_2 = *(s8 *)(keeper + 39);
                    player_2 = *(s8 *)(keeper + 46);
                    value_6 = self + 414;
                    if ((s8)value_2 != 0) {
                        ((T *)*(s32 *)(*(s32 *)value_6 + 0x8f7a))->add_match_event(0x210f, *(s32 *)value_6, player_2, team_2, -1, -1, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_6 + 0x8f7a))->add_match_event(0x1fe4, *(s32 *)value_6, player_2, team_2, -1, -1, 0);
                    }
                }
                value_5 = *(s8 *)(self + 39);
                if (value_5 == 1) {
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = -1;
                } else if (value_5 == 0) {
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 12;
                }
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 3;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f75, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                return;
            }
            result = random_below(3);
            *(s16 *)(keeper + 53) += 200;
            *(s8 *)(keeper + 43) += result;
            if (value_3 != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2112, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                if (((T *)keeper)->is_event_applicable(0x219f) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                } else if (((T *)keeper)->is_event_applicable(0x21a0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                } else if (((T *)keeper)->is_event_applicable(0x21b0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                } else if (((T *)keeper)->is_event_applicable(0x21b3) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                } else if (((T *)keeper)->is_event_applicable(0x21b4) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                } else if (((T *)keeper)->is_event_applicable(0x21b5) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                }
            } else {
                team = *(s8 *)(keeper + 39);
                player = *(s8 *)(keeper + 46);
                value = self + 414;
                if ((s8)value_2 != 0) {
                    ((T *)*(s32 *)(*(s32 *)value + 0x8f7a))->add_match_event(0x2110, *(s32 *)value, player, team, -1, -1, 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)value + 0x8f7a))->add_match_event(0x1fe5, *(s32 *)value, player, team, -1, -1, 0);
                }
            }
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)keeper)->take_ball_possession();
            return;
        }
    L70_l:;
        ;
        if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() == -1) {
            if (((T *)*(s32 *)(self + 414))->is_extra_time_allowed() != 0) {
                *(s8 *)(*(s32 *)(self + 414) + 424) = 1;
            }
            value_41 = *(s32 *)(keeper + 414);
            if (value_41 != 0 && ((T *)value_41)->get_outfield_slot_value(keeper) == 1) {
                value_40 = keeper + 105;
                *(s8 *)(keeper + 15) += 1;
                if (random_below(*(s8 *)(*(s32 *)value_40 + 88) + 1) != 0 && random_below(*(s8 *)(*(s32 *)(keeper + 105) + 90) + 1) != 0) {
                    result_4 = random_below(*(u8 *)(keeper + 15) * *(u8 *)(keeper + 15));
                    value_39 = *(u8 *)(self + 15);
                    if (result_4 < value_39) {
                        result_4 = value_39;
                    }
                    *(s8 *)(keeper + 256) += result_4;
                    ((T *)keeper)->update_match_attributes(0);
                }
                *(s16 *)(keeper + 53) -= 500;
                value_38 = *(s16 *)(keeper + 53);
                if (*&(*(s8 *)(whole_frame + 3)) != 0) {
                    *(s16 *)(keeper + 53) = value_38 - 600;
                }
            }
        }
        value_37 = *(s32 *)(keeper + 414);
        if (value_37 != 0 && ((T *)value_37)->get_outfield_slot_value(keeper) == 1 && keeper != self && *&(*(s8 *)(whole_frame + 3)) == 0 && random_below(50) == 0 && *&(*(s8 *)(whole_frame + 6)) == 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d6, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fff, *(s32 *)(self + 414), *(s8 *)(self + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
        if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ed, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
            foul_beneficiary_2 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
            ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
            team_5 = *(s8 *)(self + 39);
            if (foul_beneficiary_2 == team_5) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, team_5, -1, -1, 0);
                if (random_below(*&(*(s8 *)(whole_frame + 1)) - *&(*(s8 *)(whole_frame + 0)) + 3) > 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
            } else {
                value_36 = *&(*(s8 *)(whole_frame + 0));
                value_35 = *&(*(s8 *)(whole_frame + 1));
                if ((value_36 == value_35 || value_36 - 1 == value_35) && random_below(40) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                goto L116_l;
            }
        } else {
            value_33 = self + 39;
            value_34 = self + 46;
            value_32 = self + 414;
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)value_32 + 0x8f7a))->add_match_event(0x20fa, *(s32 *)value_32, *(s8 *)value_34, *(s8 *)value_33, -1, -1, 0);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_32 + 0x8f7a))->add_match_event(0x1fcd, *(s32 *)value_32, *(s8 *)value_34, *(s8 *)value_33, -1, -1, 0);
            }
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ed, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                foul_beneficiary = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                team_4 = *(s8 *)(self + 39);
                if (foul_beneficiary == team_4) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, team_4, -1, -1, 0);
                    if (random_below(*&(*(s8 *)(whole_frame + 1)) - *&(*(s8 *)(whole_frame + 0)) + 3) > 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                    }
                } else {
                    value_31 = *&(*(s8 *)(whole_frame + 0));
                    value_30 = *&(*(s8 *)(whole_frame + 1));
                    if ((value_31 == value_30 || value_31 - 1 == value_30) && random_below(40) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                    }
                    goto L116_l;
                }
            } else {
                value_29 = *(s32 *)(keeper + 414);
                if (value_29 != 0 && ((T *)value_29)->get_outfield_slot_value(keeper) == 1 && keeper != self) {
                    extra_2 = *&(*(s8 *)(whole_frame + 6));
                    if (extra_2 != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe1, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, extra_2);
                    }
                }
                *&(*(s8 *)(whole_frame + 0)) += 1;
                engine_3 = *(s32 *)(self + 414);
                if (*(s8 *)(engine_3 + 424) != 0) {
                    ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd2, engine_3, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                } else {
                    if (*(s8 *)(*(u8 (*)[5])(whole_frame + 7)) == 0) {
                        value_23 = *&(*(s8 *)(whole_frame + 1));
                        value_24 = *&(*(s8 *)(whole_frame + 0)) - value_23;
                        if (value_24 == 2) {
                            value_28 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_28 >= 70 && *(s16 *)(engine_3 + 0x8ed4) == 990 || value_28 >= 106) {
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd0, engine_3, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                ((T *)*(s32 *)(self + 414))->adjust_team_ratings(*(s8 *)(self + 39), 0x3fc66666);
                                goto L185_l;
                            }
                        }
                        if (value_24 == 1 || *&(*(s8 *)(whole_frame + 5)) != 0) {
                            value_27 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_27 >= 80 && *(s16 *)(engine_3 + 0x8ed4) == 990 || value_27 >= 110) {
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd1, engine_3, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                ((T *)*(s32 *)(self + 414))->adjust_team_ratings(*(s8 *)(self + 39), 0x3fb9999a);
                                goto L185_l;
                            }
                        }
                        if (*&(*(s8 *)(whole_frame + 0)) == value_23 && *&(*(s8 *)(whole_frame + 5)) == 0 && *(s16 *)(engine_3 + 0x8ed0) / 11 >= 70) {
                            active_player_count = ((T *)engine_3)->count_active_players((s8)(*(s8 *)(self + 39) == 0));
                            if (active_player_count < ((T *)*(s32 *)(self + 414))->count_active_players(*(s8 *)(self + 39))) {
                                extra = *(s8 *)((*(s8 *)(self + 39) == 0) + *(s32 *)(self + 414) + 4);
                            } else {
                                extra = -1;
                            }
                            value_25 = *(s32 *)(self + 414);
                            value_26 = *(s16 *)(value_25 + 0x8ed0) / 11;
                            if (extra == -1) {
                                if ((value_26 < 85 || value_26 >= 90) && value_26 < 115) {
                                    event_id_2 = 0x1fd6;
                                    ((T *)value_25)->adjust_team_ratings(*(s8 *)(self + 39), 0x3faccccd);
                                } else {
                                    event_id_2 = 0x1fd8;
                                    ((T *)value_25)->adjust_team_ratings(*(s8 *)(self + 39), 0x3fb9999a);
                                }
                            } else if ((value_26 < 85 || value_26 >= 90) && value_26 < 115) {
                                event_id_2 = 0x1fd7;
                                ((T *)value_25)->adjust_team_ratings(*(s8 *)(self + 39), 0x3fb33333);
                            } else {
                                event_id_2 = 0x1fd9;
                                ((T *)value_25)->adjust_team_ratings(*(s8 *)(self + 39), 0x3fd33333);
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_2, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, extra);
                            goto L185_l;
                        }
                        if (value_24 < 0 && value_24 > -3) {
                            value_22 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_22 >= 80 || value_22 >= 70 && *&(*(s8 *)(whole_frame + 0)) == 1 || value_22 >= 60 && *&(*(s8 *)(whole_frame + 0)) == 1 && -value_23 + 1 == -2) {
                                if (((s16)value_22 < 85 || (s16)value_22 >= 90) && (s16)value_22 < 115) {
                                    event_id = 0x1fda;
                                } else {
                                    event_id = 0x1fdb;
                                }
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(event_id, engine_3, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                goto L185_l;
                            }
                        }
                    }
                    if (*&(*(s8 *)(whole_frame + 5)) != 0 && *(s16 *)(engine_3 + 0x8ed0) / 11 < 80) {
                        ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fdc, engine_3, -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        ((T *)*(s32 *)(self + 414))->adjust_team_ratings(*(s8 *)(self + 39), 0x3fb9999a);
                    } else {
                        ((T *)engine_3)->adjust_team_ratings(*(s8 *)(self + 39), 0x3fa00000);
                    }
                }
            L185_l:;
                ;
                value_21 = *(s32 *)(keeper + 414);
                if (value_21 != 0 && ((T *)value_21)->get_outfield_slot_value(keeper) == 1 && keeper != self && *&(*(s8 *)(whole_frame + 3)) != 0 && *&(*(s8 *)(whole_frame + 6)) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                }
                ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3fd9999a);
                *(s8 *)(*(s32 *)(self + 414) + (*(s8 *)(self + 39) == 0) * 54 + 0xf5bd) += 1;
                if (*&(*(s8 *)(whole_frame + 0)) - *&(*(s8 *)(whole_frame + 1)) > random_below(5) + 2) {
                    if (random_below(7) == 0) {
                        engine_2 = *(s32 *)(self + 414);
                        value_12 = *(s8 *)(self + 39);
                        value_20 = engine_2 + 0x4792;
                        if (value_12 == 0) {
                            value_19 = *(s32 *)(*(s32 *)value_20 + 32);
                        } else {
                            value_19 = *(s32 *)(*(s32 *)value_20 + 28);
                        }
                        if (*(s32 *)(value_19 + 83) != 0) {
                            value_18 = *(s32 *)(engine_2 + 0x4792);
                            if (value_12 == 0) {
                                value_17 = *(s32 *)(value_18 + 32);
                            } else {
                                value_17 = *(s32 *)(value_18 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_17 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x2117, engine_2, -1, (s8)(value_12 == 0), -1, -1, 0);
                                goto L218_l;
                            }
                        }
                    }
                }
                if (*&(*(s8 *)(whole_frame + 0)) == *&(*(s8 *)(whole_frame + 1)) || *&(*(s8 *)(whole_frame + 0)) - 1 == *&(*(s8 *)(whole_frame + 1)) || *&(*(s8 *)(whole_frame + 5)) != 0) {
                    result_3 = random_below(*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11);
                    if (result_3 > random_below(120)) {
                        engine = *(s32 *)(self + 414);
                        value_11 = *(s8 *)(self + 39);
                        value_16 = engine + 0x4792;
                        if (value_11 == 0) {
                            value_15 = *(s32 *)(*(s32 *)value_16 + 32);
                        } else {
                            value_15 = *(s32 *)(*(s32 *)value_16 + 28);
                        }
                        if (*(s32 *)(value_15 + 83) != 0) {
                            value_14 = *(s32 *)(engine + 0x4792);
                            if (value_11 == 0) {
                                value_13 = *(s32 *)(value_14 + 32);
                            } else {
                                value_13 = *(s32 *)(value_14 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_13 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(engine + 0x8f7a))->add_match_event(0x2116, engine, -1, (s8)(value_11 == 0), -1, -1, 0);
                            }
                        }
                    }
                }
            L218_l:;
                ;
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 8;
                *(s8 *)(*(s32 *)(self + 414) + 458) = 0;
                return;
            }
        }
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x40400000);
        goto L119_l;
    L116_l:;
        ;
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3fb9999a);
    L119_l:;
        ;
        ((T *)self)->discipline_for_offence(0);
        return;
    }
    if (outcome >= 12 && outcome <= 13) {
        if (*&(*(s8 *)(whole_frame + 3)) != 0 && *&(*(s8 *)(whole_frame + 6)) == 0) {
            value_49 = *(s32 *)(keeper + 414);
            if (value_49 != 0 && ((T *)value_49)->get_outfield_slot_value(keeper) == 1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
            }
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
        value_47 = *(s32 *)(self + 414);
        if (outcome == 12) {
            ((T *)value_47)->knock_ball_loose(*(s8 *)(value_47 + 0x8ea7), *(s8 *)(value_47 + 0x8ea8), 2, *(s8 *)(self + 39), 1, 1, 0);
        } else {
            ((T *)value_47)->knock_ball_loose(*(s8 *)(value_47 + 0x8ea7), *(s8 *)(value_47 + 0x8ea8), 2, *(s8 *)(self + 39), 1, 1, 0);
        }
        value_46 = *(s32 *)(keeper + 414);
        if (value_46 != 0 && ((T *)value_46)->get_outfield_slot_value(keeper) == 1) {
            *(s8 *)(keeper + 43) += random_below(3);
        }
        *(s8 *)(*(s32 *)(self + 414) + 461) = 1;
    }
}
