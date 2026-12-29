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
    void kick_toward_bottom_goal(float);  // fn_0070a910
    void discipline_for_offence(s32);  // fn_00716e10
    s8 adjust_rating(s32);  // fn_007172d0
    s32 is_event_applicable(s32);  // fn_00717470
};

#pragma optimize("p", on)
void T::kick_toward_bottom_goal(float accuracy)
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
    s8 team_4;
    s32 engine_2;
    s8 team_5;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 result_3;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 engine_3;
    s32 event_id;
    s32 value_20;
    s8 value_21;
    s32 value_22;
    s8 extra;
    s32 event_id_2;
    s32 value_23;
    s16 value_24;
    s8 active_player_count;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s16 extra_2;
    s16 extra_3;
    s16 extra_4;
    s16 extra_5;
    s16 extra_6;
    s32 value_28;
    s8 value_29;
    s8 value_30;
    s8 team_6;
    s8 foul_beneficiary;
    s32 value_31;
    s8 team_7;
    s8 player_4;
    s8 value_32;
    s8 value_33;
    s8 team_8;
    s8 foul_beneficiary_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s8 value_37;
    s8 value_38;
    s8 foul_beneficiary_3;
    s32 value_39;
    s16 value_40;
    s8 result_4;
    u8 value_41;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s8 outcome;
    s8 value_51;
    s32 value_52;
    u32 value_53;
    s32 value_54;
    s32 value_55;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 11)) + 1) = 0;
    if (accuracy == 0.0) {
        accuracy = 1.0;
    }
    ball_power = *(s8 *)(*(s32 *)(self + 414) + 0x8eaa);
    result_2 = random_below(2000);
    aim_error = (s32)((double)((random_below(1000) - result_2) * (ball_power + 1)) / accuracy);
    keeper = ((T *)*(s32 *)(self + 414))->get_goalkeeper((s8)(*(s8 *)(self + 39) == 0));
    if (keeper == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_pl_source, keeper, keeper, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x3ef1);
            show_message((u32)error_title, (u32)message_text, keeper);
            *(s32 *)left_button_down = keeper;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) > 3) {
        value_51 = 1;
        *(s8 *)((*(u8 (*)[5])(whole_frame + 11)) + 1) = 1;
    } else {
        value_51 = *(s8 *)((*(u8 (*)[5])(whole_frame + 11)) + 1);
    }
    *(s32 *)((*(u8 (*)[5])(whole_frame + 11)) + 1) = ((T *)keeper)->roll_shot_save(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)((*(u8 (*)[5])(whole_frame + 11)) + 1), -1, (u32)&(*(s8 *)(whole_frame + 9)), (u32)&(*(s8 *)(whole_frame + 7)));
    value_2 = 0;
    value_4 = 0;
    if (*&(*(s8 *)(whole_frame + 7)) == 0) {
        value_55 = *(s32 *)((*(u8 (*)[5])(whole_frame + 11)) + 1);
        if ((s16)value_55 > 375) {
            value_4 = 1;
            value_2 = 0;
        } else {
            value_2 = 0;
            value_4 = 0;
            if ((s16)value_55 > 260) {
                value_2 = 1;
                value_4 = 0;
            }
        }
    }
    if (aim_error > 240) {
        outcome = 1;
    } else if (aim_error < 10) {
        if (value_51 != 0) {
            outcome = random_below(4) != 0 ? 3 : 4;
        } else {
            outcome = 2;
        }
    } else {
        value_54 = -aim_error + 240;
        if (value_54 > 50) {
            if (value_51 != 0) {
                outcome = random_below(4) != 0 ? 6 : 7;
            } else {
                outcome = 5;
            }
        } else if (value_54 > 10) {
            outcome = value_51 != 0 ? 9 : 8;
        } else if (value_54 > 6) {
            outcome = value_51 != 0 ? 11 : 10;
        } else {
            outcome = value_51 != 0 ? 13 : 12;
        }
    }
    if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() == -1) {
        *(s8 *)(self + 10) += 1;
        if (outcome == 1) {
            *(s8 *)(self + 11) += 1;
        }
    }
    ((T *)*(s32 *)(self + 414))->get_match_score(*(s8 *)(self + 39), (u32)&(*(s8 *)(whole_frame + 4)), (u32)&(*(s8 *)(whole_frame + 5)), (u32)&(*(s8 *)(whole_frame + 10)), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[5])(whole_frame + 11)), 1);
    if (outcome != 1) {
        value_53 = outcome - 8;
        switch ((s32)value_53) {
        case 0:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fc6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        case 1:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fc7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        case 2:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fc8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        case 3:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fc9, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        case 4:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fca, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        case 5:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fcb, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            break;
        }
        if (outcome >= 12 && outcome <= 13) {
            if (*&(*(s8 *)(whole_frame + 7)) != 0 && *&(*(s8 *)(whole_frame + 9)) == 0) {
                value_52 = *(s32 *)(keeper + 414);
                if (value_52 != 0 && ((T *)value_52)->get_outfield_slot_value(keeper) == 1) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                }
            }
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            value_50 = *(s32 *)(self + 414);
            if (outcome == 12) {
                ((T *)value_50)->knock_ball_loose(*(s8 *)(value_50 + 0x8ea7), *(s8 *)(value_50 + 0x8ea8), 2, *(s8 *)(self + 39), 1, 1, 0);
            } else {
                ((T *)value_50)->knock_ball_loose(*(s8 *)(value_50 + 0x8ea7), *(s8 *)(value_50 + 0x8ea8), 2, *(s8 *)(self + 39), 1, 1, 0);
            }
            value_49 = *(s32 *)(keeper + 414);
            if (value_49 != 0 && ((T *)value_49)->get_outfield_slot_value(keeper) == 1) {
                *(s8 *)(keeper + 43) += random_below(3);
            }
            *(s8 *)(*(s32 *)(self + 414) + 461) = 1;
            return;
        }
    } else {
        value_9 = aim_error;
        value_8 = *(s16 *)((*(u8 (*)[5])(whole_frame + 11)) + 1) + value_9;
        if (value_8 != 0) {
            value_7 = value_9 * 100 / value_8;
            if (value_7 > 71) {
                goto L78_l;
            }
        } else {
            value_7 = 0;
        }
        if ((s8)value_2 != 0) {
            value_48 = *(s32 *)(keeper + 414);
            if (value_48 != 0 && ((T *)value_48)->get_outfield_slot_value(keeper) == 1) {
                value_47 = keeper + 23;
                *(s16 *)(keeper + 53) += 350;
                if (random_below(*(s8 *)value_47 * 20 + 50) == 0 && ((T *)keeper)->adjust_rating(random_below(4)) != 0) {
                    ((T *)keeper)->update_match_attributes(0);
                }
                value_3 = value_4;
                goto L77_l;
            }
        }
        value_3 = value_4;
        if (value_3 != 0) {
            value_46 = *(s32 *)(keeper + 414);
            if (value_46 != 0 && ((T *)value_46)->get_outfield_slot_value(keeper) == 1) {
                value_45 = keeper + 23;
                *(s16 *)(keeper + 53) += 600;
                if (random_below(*(s8 *)value_45 * 20 + 20) == 0 && ((T *)keeper)->adjust_rating(random_below(7)) != 0) {
                    ((T *)keeper)->update_match_attributes(0);
                }
            }
        }
    L77_l:;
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
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                *(s16 *)(keeper + 53) += 140;
                *(s8 *)(keeper + 43) += random_below(3) + 1;
                ((T *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 0, (s8)(*(s8 *)(self + 39) == 0), 0, 1, 0);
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
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 3;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f75, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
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
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            ((T *)keeper)->take_ball_possession();
            return;
        }
    L78_l:;
        ;
        if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() == -1) {
            if (((T *)*(s32 *)(self + 414))->is_extra_time_allowed() != 0) {
                *(s8 *)(*(s32 *)(self + 414) + 424) = 1;
            }
            *(s16 *)(self + 53) += 137;
            value_44 = *(s8 *)(self + 12) + 1;
            *(s16 *)(self + 61) += 1;
            *(s16 *)(self + 63) += 1;
            *(s16 *)(self + 65) += 1;
            *(s16 *)(self + 67) += 1;
            *(s16 *)(self + 69) += 1;
            *(s8 *)(self + 12) = value_44;
            value_43 = *(s32 *)(keeper + 414);
            if (value_43 != 0 && ((T *)value_43)->get_outfield_slot_value(keeper) == 1) {
                value_42 = keeper + 105;
                *(s8 *)(keeper + 15) += 1;
                if (random_below(*(s8 *)(*(s32 *)value_42 + 88) + 1) != 0 && random_below(*(s8 *)(*(s32 *)(keeper + 105) + 90) + 1) != 0) {
                    result_4 = random_below(*(u8 *)(keeper + 15) * *(u8 *)(keeper + 15));
                    value_41 = *(u8 *)(self + 15);
                    if (result_4 < value_41) {
                        result_4 = value_41;
                    }
                    *(s8 *)(keeper + 256) += result_4;
                    ((T *)keeper)->update_match_attributes(0);
                }
                *(s16 *)(keeper + 53) -= 500;
                value_40 = *(s16 *)(keeper + 53);
                if (*&(*(s8 *)(whole_frame + 7)) != 0) {
                    *(s16 *)(keeper + 53) = value_40 - 600;
                } else {
                    goto L91_l;
                }
            }
        }
        if (*&(*(s8 *)(whole_frame + 7)) != 0) {
            goto L96_l;
        }
    L91_l:;
        ;
        if (random_below(50) == 0 && *&(*(s8 *)(whole_frame + 9)) == 0) {
            value_39 = *(s32 *)(keeper + 414);
            if (value_39 != 0 && ((T *)value_39)->get_outfield_slot_value(keeper) == 1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d6, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
            }
        }
    L96_l:;
        ;
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fff, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
        if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ed, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
            foul_beneficiary_3 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
            ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
            team_6 = *(s8 *)(self + 39);
            if (foul_beneficiary_3 != team_6) {
                value_38 = *&(*(s8 *)(whole_frame + 4));
                value_37 = *&(*(s8 *)(whole_frame + 5));
                if ((value_38 == value_37 || value_38 - 1 == value_37) && random_below(40) == 0) {
                    goto L133_l;
                }
                goto L136_l;
            }
        } else {
            value_35 = self + 39;
            value_36 = self + 46;
            value_34 = self + 414;
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)value_34 + 0x8f7a))->add_match_event(0x2115, *(s32 *)value_34, *(s8 *)value_36, *(s8 *)value_35, -1, -1, 0);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_34 + 0x8f7a))->add_match_event(0x2114, *(s32 *)value_34, *(s8 *)value_36, *(s8 *)value_35, -1, -1, 0);
            }
            if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ed, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                foul_beneficiary_2 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                team_8 = *(s8 *)(self + 39);
                if (foul_beneficiary_2 == team_8) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, team_8, -1, -1, 0);
                    if (random_below(*&(*(s8 *)(whole_frame + 5)) - *&(*(s8 *)(whole_frame + 4)) + 3) > 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                    }
                    goto L103_l;
                }
                value_33 = *&(*(s8 *)(whole_frame + 4));
                value_32 = *&(*(s8 *)(whole_frame + 5));
                if ((value_33 == value_32 || value_33 - 1 == value_32) && random_below(40) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                goto L136_l;
            }
            if (*(s8 *)(self + 12) == 3) {
                team_7 = *(s8 *)(self + 39);
                player_4 = *(s8 *)(self + 46);
                value_31 = self + 414;
                if (*(s8 *)(self + 48) != 0) {
                    ((T *)*(s32 *)(*(s32 *)value_31 + 0x8f7a))->add_match_event(0x2011, *(s32 *)value_31, player_4, team_7, -1, -1, 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)value_31 + 0x8f7a))->add_match_event(0x1fd5, *(s32 *)value_31, player_4, team_7, -1, -1, 0);
                }
            }
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ed, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                foul_beneficiary = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                team_6 = *(s8 *)(self + 39);
                if (foul_beneficiary != team_6) {
                    value_30 = *&(*(s8 *)(whole_frame + 4));
                    value_29 = *&(*(s8 *)(whole_frame + 5));
                    if ((value_30 == value_29 || value_30 - 1 == value_29) && random_below(40) == 0) {
                        goto L133_l;
                    }
                    goto L136_l;
                }
            } else {
                if (*(s8 *)(self + 48) != 0 && *(s8 *)(self + 12) == 1) {
                    value_28 = self + 414;
                    if (((T *)self)->is_event_applicable(0x21b6) != 0) {
                        ((T *)*(s32 *)(*(s32 *)value_28 + 0x8f7a))->add_match_event(0x21b6, *(s32 *)value_28, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, *(s16 *)(self + 61));
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_28 + 0x8f7a))->add_match_event(0x2010, *(s32 *)value_28, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, *(s16 *)(self + 61));
                    }
                } else {
                    extra_2 = *(s16 *)(self + 61);
                    if (extra_2 == 1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 1);
                    } else {
                        extra_6 = *(s16 *)(self + 63);
                        if (extra_6 == 1) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 1);
                        } else if (*(s16 *)(self + 67) == 1) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2012, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 1);
                        } else if (extra_6 >= 10 && extra_6 % 10 == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_6);
                        } else if (extra_2 != 50 && (extra_2 < 100 || extra_2 % 100 != 0)) {
                            extra_5 = *(s16 *)(self + 65);
                            if (extra_5 != extra_2 && (extra_5 == 50 || extra_5 >= 100 && extra_5 % 100 == 0)) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_5);
                            } else {
                                extra_4 = *(s16 *)(self + 67);
                                if (extra_4 != extra_5 && extra_4 >= 100 && extra_4 % 100 == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200d, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_4);
                                } else {
                                    extra_3 = *(s16 *)(self + 69);
                                    if (extra_3 == 1 || extra_3 >= 5 && extra_3 % 5 == 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_3);
                                    }
                                }
                            }
                        } else {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x200a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_2);
                        }
                    }
                }
                if (*&(*(s8 *)(whole_frame + 9)) != 0) {
                    value_27 = *(s32 *)(keeper + 414);
                    if (value_27 != 0 && ((T *)value_27)->get_outfield_slot_value(keeper) == 1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe1, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, *&(*(s8 *)(whole_frame + 9)));
                    }
                }
                *&(*(s8 *)(whole_frame + 4)) += 1;
                engine_3 = *(s32 *)(self + 414);
                if (*(s8 *)(engine_3 + 424) != 0) {
                    ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd2, engine_3, -1, *(s8 *)(self + 39), -1, -1, 0);
                } else {
                    if (*(s8 *)(*(u8 (*)[5])(whole_frame + 11)) == 0) {
                        value_21 = *&(*(s8 *)(whole_frame + 5));
                        value_22 = *&(*(s8 *)(whole_frame + 4)) - value_21;
                        if (value_22 == 2) {
                            value_26 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_26 >= 70 && *(s16 *)(engine_3 + 0x8ed4) == 990 || value_26 >= 106) {
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd0, engine_3, -1, *(s8 *)(self + 39), -1, -1, 0);
                                ((T *)*(s32 *)(self + 414))->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fc66666);
                                goto L249_l;
                            }
                        }
                        if (value_22 == 1 || *&(*(s8 *)(whole_frame + 10)) != 0) {
                            value_25 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_25 >= 80 && *(s16 *)(engine_3 + 0x8ed4) == 990 || value_25 >= 110) {
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fd1, engine_3, -1, *(s8 *)(self + 39), -1, -1, 0);
                                goto L244_l;
                            }
                        }
                        if (*&(*(s8 *)(whole_frame + 4)) == value_21 && *&(*(s8 *)(whole_frame + 10)) == 0 && *(s16 *)(engine_3 + 0x8ed0) / 11 >= 70) {
                            active_player_count = ((T *)engine_3)->count_active_players((s8)(*(s8 *)(self + 39) == 0));
                            if (((T *)*(s32 *)(self + 414))->count_active_players(*(s8 *)(self + 39)) < active_player_count) {
                                extra = *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 4);
                            } else {
                                extra = -1;
                            }
                            value_23 = *(s32 *)(self + 414);
                            value_24 = *(s16 *)(value_23 + 0x8ed0) / 11;
                            if (extra == -1) {
                                if ((value_24 < 85 || value_24 >= 90) && value_24 < 115) {
                                    event_id_2 = 0x1fd6;
                                    ((T *)value_23)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3faccccd);
                                } else {
                                    event_id_2 = 0x1fd8;
                                    ((T *)value_23)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb9999a);
                                }
                            } else if ((value_24 < 85 || value_24 >= 90) && value_24 < 115) {
                                event_id_2 = 0x1fd7;
                                ((T *)value_23)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb33333);
                            } else {
                                event_id_2 = 0x1fd9;
                                ((T *)value_23)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fd33333);
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_2, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, extra);
                            goto L249_l;
                        }
                        if (value_22 < 0 && value_22 > -3) {
                            value_20 = *(s16 *)(engine_3 + 0x8ed0) / 11;
                            if (value_20 >= 80 || value_20 >= 70 && *&(*(s8 *)(whole_frame + 4)) == 1 || value_20 >= 60 && *&(*(s8 *)(whole_frame + 4)) == 1 && -value_21 + 1 == -2) {
                                if (((s16)value_20 < 85 || (s16)value_20 >= 90) && (s16)value_20 < 115) {
                                    event_id = 0x1fda;
                                } else {
                                    event_id = 0x1fdb;
                                }
                                ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(event_id, engine_3, -1, *(s8 *)(self + 39), -1, -1, 0);
                                goto L249_l;
                            }
                        }
                    }
                    if (*&(*(s8 *)(whole_frame + 10)) != 0 && *(s16 *)(engine_3 + 0x8ed0) / 11 < 80) {
                        ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1fdc, engine_3, -1, *(s8 *)(self + 39), -1, -1, 0);
                    } else {
                        ((T *)engine_3)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fa00000);
                        goto L249_l;
                    }
                L244_l:;
                    ;
                    ((T *)*(s32 *)(self + 414))->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb9999a);
                }
            L249_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 7)) != 0 && *&(*(s8 *)(whole_frame + 9)) == 0) {
                    value_19 = *(s32 *)(keeper + 414);
                    if (value_19 != 0 && ((T *)value_19)->get_outfield_slot_value(keeper) == 1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), -1, -1, 0);
                    }
                }
                ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3dcccccd);
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(self + 39) * 54 + 0xf5bd) += 1;
                if (*&(*(s8 *)(whole_frame + 4)) - *&(*(s8 *)(whole_frame + 5)) > random_below(5) + 2) {
                    if (random_below(7) == 0) {
                        engine_2 = *(s32 *)(self + 414);
                        team_5 = *(s8 *)(self + 39);
                        value_18 = engine_2 + 0x4792;
                        if (team_5 != 0) {
                            value_17 = *(s32 *)(*(s32 *)value_18 + 32);
                        } else {
                            value_17 = *(s32 *)(*(s32 *)value_18 + 28);
                        }
                        if (*(s32 *)(value_17 + 83) != 0) {
                            value_16 = *(s32 *)(engine_2 + 0x4792);
                            if (team_5 != 0) {
                                value_15 = *(s32 *)(value_16 + 32);
                            } else {
                                value_15 = *(s32 *)(value_16 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_15 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x2117, engine_2, -1, team_5, -1, -1, 0);
                                goto L281_l;
                            }
                        }
                    }
                }
                if (*&(*(s8 *)(whole_frame + 4)) == *&(*(s8 *)(whole_frame + 5)) || *&(*(s8 *)(whole_frame + 4)) - 1 == *&(*(s8 *)(whole_frame + 5)) || *&(*(s8 *)(whole_frame + 10)) != 0) {
                    result_3 = random_below(*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11);
                    if (result_3 > random_below(120)) {
                        engine = *(s32 *)(self + 414);
                        team_4 = *(s8 *)(self + 39);
                        value_14 = engine + 0x4792;
                        if (team_4 != 0) {
                            value_13 = *(s32 *)(*(s32 *)value_14 + 32);
                        } else {
                            value_13 = *(s32 *)(*(s32 *)value_14 + 28);
                        }
                        if (*(s32 *)(value_13 + 83) != 0) {
                            value_12 = *(s32 *)(engine + 0x4792);
                            if (team_4 != 0) {
                                value_11 = *(s32 *)(value_12 + 32);
                            } else {
                                value_11 = *(s32 *)(value_12 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_11 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(engine + 0x8f7a))->add_match_event(0x2116, engine, -1, team_4, -1, -1, 0);
                            }
                        }
                    }
                }
            L281_l:;
                ;
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 8;
                *(s8 *)(*(s32 *)(self + 414) + 458) = 0;
                return;
            }
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, team_6, -1, -1, 0);
        if (random_below(*&(*(s8 *)(whole_frame + 5)) - *&(*(s8 *)(whole_frame + 4)) + 3) > 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
        }
    L103_l:;
        ;
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x40400000);
        goto L139_l;
    L133_l:;
        ;
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
    L136_l:;
        ;
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3fb9999a);
    L139_l:;
        ;
        ((T *)self)->discipline_for_offence(0);
        return;
    }
}
