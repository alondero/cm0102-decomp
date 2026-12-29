#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 tactics_manager;  // g_00de1d08
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void rate_match_performances(s32);  // fn_006d1cc0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s8 get_man_status(s32);  // fn_005b57c0
    s32 fn_005fd480(s32);  // is_first_option_set
    u8 play_match_step(s8);  // fn_006b98c0
    s8 resolve_pending_foul();  // fn_006bac40
    void clear_pending_foul();  // fn_006bba10
    void move_loose_ball();  // fn_006bbe40
    s32 find_pass_receiver(s32);  // fn_006bc030
    void set_crowded_half_flag(s32);  // fn_006bd6b0
    void build_player_turn_order();  // fn_006bd760
    s8 end_match_period();  // fn_006bd930
    void play_penalty_shootout_step(s32);  // fn_006be710
    void simulate_match_quickly();  // fn_006beeb0
    s8 fn_006c3010(s32, s32, s32);  // is_player_nearest_to_point
    s32 find_nearest_team_player(s32, s32, s32, s32);  // fn_006c30e0
    void update_offside_lines();  // fn_006c3aa0
    void restart_play();  // fn_006c54a0
    void attempt_pass_to_square(s32, s32);  // fn_006c9cd0
    void fn_006cd660();
    s32 get_goalkeeper(s32);  // fn_006ce110
    void update_period_statistics(s32);  // fn_006ce460
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void record_possession_square(s32, s32);  // fn_006cf750
    void process_pending_injuries();  // fn_006d0b60
    void pick_man_of_match();  // fn_006d0f80
    void process_fouls(s32);  // fn_006d1210
    void record_referee_rating();  // fn_006d4a20
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void take_ball_possession();  // fn_006f0630
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void update_player_condition();  // fn_006f4aa0
    void recover_after_passage_of_play();  // fn_006f55c0
    void choose_ball_action(s32, s32, s32);  // fn_006f6c00
    void decide_off_ball_move();  // fn_007103e0
    void decide_off_ball_run(s32);  // fn_00713fc0
    s8 is_ball_in_opponent_half();  // fn_00714d00
    s32 fn_007160f0();  // get_marking_target
    s8 roll_composure_check(s32, s32);  // fn_007164b0
    s16 get_player_flags();  // fn_00717410
    void record_formation_results(s32);  // fn_00896290
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
};

#pragma optimize("p", on)
u8 T::play_match_step(s8 steps)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 team;
    s32 is_first_option_set;
    s32 value;
    s32 value_2;
    s8 value_3;
    s32 match;
    s8 value_4;
    s8 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 is_first_option_set_2;
    s32 value_9;
    s32 is_first_option_set_3;
    s32 value_10;
    s32 is_first_option_set_4;
    s32 value_11;
    s8 result;
    s8 result_2;
    s8 is_player_nearest_to_point;
    s8 value_12;
    s8 value_13;
    s8 is_player_nearest_to_point_2;
    s8 value_14;
    s8 value_15;
    s32 nearest_team_player;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 nearest_team_player_2;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    s32 value_28;
    s8 value_29;
    s8 value_30;
    s32 value_31;
    s16 value_32;
    s8 result_3;
    s32 value_33;
    s32 value_34;
    s8 count;
    s32 pass_receiver;
    s32 passer;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s8 value_41;
    s8 value_42;
    s8 i;
    s32 value_43;
    s8 is_player_nearest_to_point_3;
    s8 value_44;
    s8 value_45;
    s8 is_player_nearest_to_point_4;
    s8 value_46;
    s8 value_47;
    s32 nearest_team_player_3;
    s8 value_48;
    s8 value_49;
    s8 value_50;
    s32 nearest_team_player_4;
    s8 value_51;
    s8 value_52;
    s8 value_53;
    s32 left;
    s32 value_54;
    s32 left_2;
    s32 value_55;
    s32 value_56;
    s8 result_4;
    s32 left_3;
    s32 value_57;
    s32 left_4;
    s32 value_58;
    s8 result_5;
    s8 value_59;
    s32 set_piece_taker;
    s8 restart_kind;
    s32 value_60;
    s8 team_2;
    s32 value_61;
    s8 value_62;
    s32 value_63;
    s32 value_64;
    s8 value_65;
    s32 value_66;
    s32 value_67;
    s8 result_6;
    s8 result_7;
    s8 count_2;
    s32 value_68;
    s32 value_69;
    u32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 team_3;
    s32 left_5;
    s32 player_flags;
    s32 value_82;
    s32 value_83;
    if (*(s8 *)self != 0) {
        ((T *)self)->simulate_match_quickly();
        ((T *)self)->pick_man_of_match();
        rate_match_performances(self);
        value_83 = *(s32 *)(self + 0x4792);
        if (*(s8 *)(value_83 + 64) == 0 && is_managed_by_human(*(s32 *)(value_83 + 28), 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207)) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, 0, 0);
        }
        value_82 = *(s32 *)(self + 0x4792);
        if (*(s8 *)(value_82 + 65) == 0 && is_managed_by_human(*(s32 *)(value_82 + 32), 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207)) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, 0, 0);
        }
    } else {
        player_flags = self + 0x47af;
        for (team_3 = 2; team_3 != 0; team_3--) {
            left_5 = 20;
            do {
                if (*(s8 *)player_flags >= 0 && *(s32 *)(player_flags + 389) == 0) {
                    *(s8 *)player_flags = -5;
                }
                player_flags += 446;
                left_5--;
            } while (left_5 != 0);
        }
        value_81 = *(s32 *)(self + 0xf576);
        if (value_81 != 0 && *(s32 *)(value_81 + 414) == 0) {
            *(s32 *)(self + 0xf576) = 0;
        }
        value_80 = *(s32 *)(self + 0xf57a);
        if (value_80 != 0 && *(s32 *)(value_80 + 414) == 0) {
            *(s32 *)(self + 0xf57a) = 0;
        }
        value_79 = *(s32 *)(self + 0xf57e);
        if (value_79 != 0 && *(s32 *)(value_79 + 414) == 0) {
            *(s32 *)(self + 0xf57e) = 0;
        }
        value_78 = *(s32 *)(self + 0xf5ae);
        if (value_78 != 0 && *(s32 *)(value_78 + 414) == 0) {
            *(s32 *)(self + 0xf5ae) = 0;
        }
        value_77 = *(s32 *)(self + 0x91de);
        if (value_77 != 0 && *(s32 *)(value_77 + 414) == 0) {
            *(s32 *)(self + 0x91de) = 0;
        }
        value_76 = *(s32 *)(self + 0xf586);
        if (value_76 != 0 && *(s32 *)(value_76 + 414) == 0) {
            *(s32 *)(self + 0xf586) = 0;
        }
        value_75 = *(s32 *)(self + 0xf58a);
        if (value_75 != 0 && *(s32 *)(value_75 + 414) == 0) {
            *(s32 *)(self + 0xf58a) = 0;
        }
        value_74 = *(s32 *)(self + 0xf5a6);
        if (value_74 != 0 && *(s32 *)(value_74 + 414) == 0) {
            *(s32 *)(self + 0xf5a6) = 0;
        }
        value_73 = *(s32 *)(self + 0xf5aa);
        if (value_73 != 0 && *(s32 *)(value_73 + 414) == 0) {
            *(s32 *)(self + 0xf5aa) = 0;
        }
        value_72 = *(s32 *)(self + 0xf58e);
        if (value_72 != 0 && *(s32 *)(value_72 + 414) == 0) {
            *(s32 *)(self + 0xf58e) = 0;
        }
        value_71 = *(s32 *)(self + 0xf592);
        if (value_71 != 0 && *(s32 *)(value_71 + 414) == 0) {
            *(s32 *)(self + 0xf592) = 0;
        }
        if (steps != 0) {
            do {
                count_2 = *(s8 *)(self + 0x8eb4);
                if (count_2 == 1) {
                    ((T *)self)->process_fouls(0);
                    steps--;
                } else {
                    value_70 = *(s8 *)(self + 0x8eb3) - 1;
                    switch ((s32)value_70) {
                    case 0:
                    case 1:
                    case 2:
                        ((T *)self)->play_penalty_shootout_step(4);
                        if (*(s8 *)(self + 0x8eb3) != 0) {
                            steps--;
                        } else {
                            rate_match_performances(self);
                            value_11 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(value_11 + 64) == 0 && is_managed_by_human(*(s32 *)(value_11 + 28), 1, 1, 0, 0) != 0) {
                                is_first_option_set_4 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207));
                                if (is_first_option_set_4 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, is_first_option_set_4, is_first_option_set_4);
                                }
                            }
                            value_10 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(value_10 + 65) == 0 && is_managed_by_human(*(s32 *)(value_10 + 32), 1, 1, 0, 0) != 0) {
                                is_first_option_set_3 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207));
                                if (is_first_option_set_3 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, is_first_option_set_3, is_first_option_set_3);
                                }
                            }
                            ((T *)self)->update_period_statistics(*(s16 *)(self + 0x8ed4));
                            ((T *)self)->record_referee_rating();
                            return 2;
                        }
                        break;
                    case 3:
                    case 4:
                    case 5:
                        ((T *)self)->play_penalty_shootout_step(3);
                        if (*(s8 *)(self + 0x8eb3) != 0) {
                            steps--;
                        } else {
                            rate_match_performances(self);
                            value_9 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(value_9 + 64) == 0 && is_managed_by_human(*(s32 *)(value_9 + 28), 1, 1, 0, 0) != 0) {
                                is_first_option_set_2 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207));
                                if (is_first_option_set_2 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, is_first_option_set_2, is_first_option_set_2);
                                }
                            }
                            value_8 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(value_8 + 65) == 0 && is_managed_by_human(*(s32 *)(value_8 + 32), 1, 1, 0, 0) != 0) {
                                is_first_option_set = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207));
                                if (is_first_option_set == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, is_first_option_set, is_first_option_set);
                                }
                            }
                            goto L309_l;
                        }
                        break;
                    default:
                        if (*(s8 *)(self + 458) == 0 && *(s8 *)(self + 0x8eb2) == 8 && *(s8 *)(self + 424) == 0) {
                            if (*(s16 *)(self + 0x8ed0) <= 1) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x212f, self, -1, *(s8 *)(self + 0x8eae), -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1f74, self, -1, *(s8 *)(self + 0x8eae), -1, -1, 0);
                            }
                            *(s8 *)(self + 458) = 1;
                        } else {
                            if (*(s8 *)(self + 0x8eb2) != 0 && count_2 == 0 && *(s8 *)(self + 424) == 0) {
                                while (1) {
                                    result_6 = random_below(2);
                                    result_7 = random_below(20);
                                    count_2++;
                                    value_69 = (result_7 + result_6 * 20) * 446 + self;
                                    value_68 = value_69;
                                    if (*(s8 *)(value_69 + 0x47af) < 0) {
                                        if (count_2 < 20) {
                                            if (((T *)(value_68 + 0x4796))->roll_composure_check(1, 0) != 0) {
                                                goto L74_l;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else {
                                        goto L74_l;
                                    }
                                }
                                goto L77_l;
                            L74_l:;
                                ;
                                if (count_2 < 20) {
                                    value_67 = (result_7 + result_6 * 20) * 446 + self;
                                    value_66 = value_67;
                                    if (*(s8 *)(value_67 + 0x47af) >= 0) {
                                        ((T *)self)->process_fouls(value_66 + 0x4796);
                                        if (*(s8 *)(self + 0x8eb4) != 0) {
                                            break;
                                        }
                                    }
                                }
                            }
                        L77_l:;
                            ;
                            if (*(s8 *)(self + 0x8eb4) == 2) {
                                *(s8 *)(self + 0x8eb4) = 0;
                            }
                            if (*(s8 *)(self + 0x475a) != 0) {
                                value_63 = *(s32 *)(self + 0x4761);
                                team = 0;
                                team = 0;
                                if (value_63 != 0) {
                                    value_62 = *(s8 *)(value_63 + 39);
                                    value_65 = value_62 == 0;
                                    if (value_65 > -1) {
                                        if (*(s8 *)(self + 0x8eb2) != 0) {
                                            if (value_65 != -1) {
                                                if (value_65 > -1) {
                                                    value_64 = *(s32 *)(self + 0xf582);
                                                    if (value_64 != 0 && *(s8 *)(value_64 + 39) == (value_62 == 0)) {
                                                        if (*(s8 *)(self + 0x8ea8) > *(s8 *)(self + 0x475c)) {
                                                            if (value_62 == 1) {
                                                                goto L92_l;
                                                            }
                                                        }
                                                        if (*(s8 *)(self + 0x8ea8) >= *(s8 *)(self + 0x475c) || value_62 != 0) {
                                                            goto L93_l;
                                                        }
                                                    L92_l:;
                                                        ;
                                                        ((T *)self)->clear_pending_foul();
                                                        goto L103_l;
                                                    }
                                                }
                                            L93_l:;
                                                ;
                                                if (random_below(5) == 0) {
                                                    if (((T *)self)->resolve_pending_foul() == 0) {
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    goto L103_l;
                                                }
                                            } else {
                                                goto L103_l;
                                            }
                                        } else if (random_below(7) == 0) {
                                            if (*(s8 *)(self + 0x475a) != 0) {
                                                value_61 = *(s32 *)(self + 0x4761);
                                                if (value_61 != 0) {
                                                    team_2 = *(s8 *)(value_61 + 39) == 0;
                                                    goto L101_l;
                                                }
                                            }
                                            team_2 = -1;
                                        L101_l:;
                                            ;
                                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x20ef, self, -1, team_2, -1, -1, 0);
                                            if (((T *)self)->resolve_pending_foul() != 0) {
                                                break;
                                            }
                                        } else {
                                            goto L103_l;
                                        }
                                    } else {
                                        goto L103_l;
                                    }
                                } else {
                                    goto L103_l;
                                }
                            }
                            team = 0;
                        L103_l:;
                            ;
                            if (*(s8 *)(self + 424) == 0) {
                                if (*(s8 *)(self + 0x8eb2) != 0) {
                                    ((T *)self)->restart_play();
                                }
                                if (*(s8 *)(self + 424) == 0) {
                                    restart_kind = *(s8 *)(self + 0x8eb2);
                                    if (restart_kind != 0) {
                                        value_60 = *(s32 *)(self + 0xf582);
                                        if (value_60 == team || *(s8 *)(value_60 + 25) < 0) {
                                            set_piece_taker = ((T *)self)->pick_set_piece_taker(*(s8 *)(self + 0x8eae), restart_kind, team);
                                            *(s32 *)(self + 0xf582) = set_piece_taker;
                                            ((T *)set_piece_taker)->move_player_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                                            *(s16 *)(*(s32 *)(self + 0xf582) + 412) = 200;
                                            ((T *)*(s32 *)(self + 0xf582))->take_ball_possession();
                                            ((T *)*(s32 *)(self + 0xf582))->turn_player_towards(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8), 4, (s8)(*(s8 *)(self + 0x8eae) != 0 ? 1 : 10));
                                        }
                                    }
                                }
                            }
                            *(s16 *)(self + 0x8ed2) += 1;
                            if (*(s16 *)(self + 0x8ed2) >= 1 || *(s8 *)(self + 424) != 0) {
                                value_59 = *(s8 *)(self + 0xf638);
                                steps--;
                                if (value_59 != -1 && (s16)(value_59 * 11) < *(s16 *)(self + 0x8ed0)) {
                                    *(s8 *)(self + 0xf5bd) = -3;
                                    *(s8 *)(self + 0xf5f3) = -3;
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = -3;
                                    *(s8 *)(self + 0x8eb2) = 0;
                                    ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x217b, self, -1, team, -1, -1, team);
                                    return 8;
                                }
                                if (*(s8 *)(self + 0x8ebb) != 0) {
                                    ((T *)self)->update_period_statistics(990);
                                }
                                *(s16 *)(self + 0x8ed0) += 1;
                                *(s16 *)(self + 0x8ed2) = team;
                                result_5 = ((T *)self)->end_match_period();
                                switch (result_5) {
                                case 0:
                                    value_58 = self + 0x4796;
                                    for (left_4 = 20; left_4 != 0; left_4--) {
                                        if (*(s8 *)(value_58 + 25) >= 0) {
                                            ((T *)value_58)->recover_after_passage_of_play();
                                        }
                                        value_58 += 446;
                                    }
                                    value_57 = self + 0x6a6e;
                                    for (left_3 = 20; left_3 != 0; left_3--) {
                                        if (*(s8 *)(value_57 + 25) >= 0) {
                                            ((T *)value_57)->recover_after_passage_of_play();
                                        }
                                        value_57 += 446;
                                    }
                                    break;
                                case 4:
                                    ((T *)self)->pick_man_of_match();
                                    value_6 = *(s32 *)(self + 0x4792);
                                    value_5 = *(s8 *)(value_6 + 75);
                                    if (value_5 != -1) {
                                        value_7 = *(s8 *)(value_6 + 71);
                                        if (value_7 != -1) {
                                            *(s8 *)(value_6 + 75) = value_7 + value_5;
                                            value_4 = *(s8 *)(*(s32 *)(self + 0x4792) + 72);
                                        } else {
                                            *(s8 *)(value_6 + 75) = *(s8 *)(value_6 + 67) + value_5;
                                            value_4 = *(s8 *)(*(s32 *)(self + 0x4792) + 68);
                                        }
                                        *(s8 *)(*(s32 *)(self + 0x4792) + 76) += value_4;
                                    }
                                    match = *(s32 *)(self + 0x4792);
                                    if (*(s32 *)match != -2) {
                                        ((T *)tactics_manager)->record_formation_results(match);
                                    }
                                    value_3 = *(s8 *)(self + 0x8eb3);
                                    if (value_3 != 0) {
                                        *(s16 *)(self + 0x8ed0) = *(s16 *)(self + 0x8ed0) / 30 * 30;
                                        if (value_3 == 1) {
                                            ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2003, self, -1, team, -1, -1, team);
                                            return 4;
                                        }
                                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x2002, self, -1, team, -1, -1, team);
                                        return 4;
                                    }
                                    rate_match_performances(self);
                                    value_2 = *(s32 *)(self + 0x4792);
                                    if (*(s8 *)(value_2 + 64) == 0 && is_managed_by_human(*(s32 *)(value_2 + 28), 1, 1, team, team) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207)) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, team, team);
                                    }
                                    value = *(s32 *)(self + 0x4792);
                                    if (*(s8 *)(value + 65) == 0 && is_managed_by_human(*(s32 *)(value + 32), 1, 1, team, team) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207)) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, team, team);
                                    }
                                    goto L309_l;
                                case 1:
                                case 2:
                                case 3:
                                    return 4;
                                default:
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)match_eng_source, team, team, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1910);
                                        show_message((u32)error_title, (u32)message_text, team);
                                        *(s32 *)left_button_down = team;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                            }
                            if (*(s8 *)(self + 0x8eb2) == 0) {
                                ((T *)self)->move_loose_ball();
                                if (*(s8 *)(self + 0x8eb2) != 0) {
                                    result_4 = random_below(10);
                                    *(s16 *)(self + 0x8ed0) += result_4;
                                    *(s8 *)(self + 0x8eb7) += random_below((s32)((double)result_4 * 0.8));
                                    break;
                                }
                            }
                            value_56 = *(s32 *)(self + 0xf582);
                            if (*(s32 *)(self + 0xf5aa) != value_56 && value_56 != team) {
                                *(s32 *)(self + 0xf5aa) = team;
                                *(s32 *)(self + 0xf5a6) = team;
                            }
                            ((T *)self)->record_possession_square(*(s8 *)(self + 0x8eae), *(s8 *)(self + 0x8ebb));
                            value_55 = self + 0x4796;
                            for (left_2 = 20; left_2 != 0; left_2--) {
                                if (*(s8 *)(value_55 + 25) >= 0) {
                                    ((T *)value_55)->update_player_condition();
                                }
                                value_55 += 446;
                            }
                            value_54 = self + 0x6a6e;
                            for (left = 20; left != 0; left--) {
                                if (*(s8 *)(value_54 + 25) >= 0) {
                                    ((T *)value_54)->update_player_condition();
                                }
                                value_54 += 446;
                            }
                            ((T *)self)->update_offside_lines();
                            ((T *)self)->fn_006cd660();
                            ((T *)self)->build_player_turn_order();
                            value_53 = *(s8 *)(self + 0x8ea7);
                            value_52 = *(s8 *)(self + 0x8ea8);
                            *(s32 *)(self + 0x91de) = team;
                            if (value_53 >= 2 && value_53 <= 6 && value_52 >= 0 && value_52 <= 1) {
                                value_51 = 1;
                            } else {
                                value_51 = 0;
                            }
                            nearest_team_player_4 = ((T *)self)->find_nearest_team_player(team, value_53, value_52, (s8)(value_51 == 0));
                            value_49 = *(s8 *)(self + 0x8ea8);
                            *(s32 *)(self + 0xf586) = nearest_team_player_4;
                            value_50 = *(s8 *)(self + 0x8ea7);
                            if (value_50 >= 2 && value_50 <= 6 && value_49 >= 10 && value_49 <= 11) {
                                value_48 = 1;
                            } else {
                                value_48 = 0;
                            }
                            nearest_team_player_3 = ((T *)self)->find_nearest_team_player(1, value_50, value_49, (s8)(value_48 == 0));
                            value_47 = *(s8 *)(self + 0x8ea7);
                            *(s32 *)(self + 0xf58a) = nearest_team_player_3;
                            value_46 = *(s8 *)(self + 0x8ea8);
                            is_player_nearest_to_point_4 = ((T *)self)->fn_006c3010(((T *)self)->get_goalkeeper(team), value_47, value_46);
                            value_44 = *(s8 *)(self + 0x8ea8);
                            *(s8 *)(self + 0x8eac) = is_player_nearest_to_point_4;
                            value_45 = *(s8 *)(self + 0x8ea7);
                            is_player_nearest_to_point_3 = ((T *)self)->fn_006c3010(((T *)self)->get_goalkeeper(1), value_45, value_44);
                            value_23 = *(s8 *)(self + 0x8ea7);
                            value_22 = *(s8 *)(self + 0x8ea8);
                            *(s8 *)(self + 0x8ead) = is_player_nearest_to_point_3;
                            *(s8 *)(self + 2) = -1;
                            *(s8 *)(self + 3) = -1;
                            if ((*(s32 *)(self + 0x9766) & 0x1000) != 0) {
                                ((T *)self)->set_crowded_half_flag(team);
                            }
                            if ((*(s32 *)(self + 0xb049) & 0x1000) != 0) {
                                ((T *)self)->set_crowded_half_flag(1);
                            }
                            for (i = 0; i < *(s8 *)(self + 0x8eb8); i++) {
                                value_43 = self + i * 4 + 0x8f7e;
                                *(s8 *)(*(s32 *)(self + i * 4 + 0x8f7e) + 24) = i;
                                *(s8 *)(*(s32 *)value_43 + 257) = 0;
                                *(s32 *)(*(s32 *)value_43 + 426) = team;
                            }
                            count = 0;
                            if (*(s8 *)(self + 0x8eb8) > 0) {
                                do {
                                    passer = *(s32 *)(self + count * 4 + 0x8f7e);
                                    if ((s8)(((T *)(self + *(s8 *)(passer + 39) * 0x18e3 + 0x91e2))->get_man_status(*(s8 *)(passer + 25)) & 1) == 0) {
                                        pass_receiver = ((T *)passer)->fn_007160f0();
                                        if (pass_receiver == 0) {
                                            if (((T *)passer)->get_player_flags() != 1 && passer != *(s32 *)(self + 0xf582)) {
                                                value_41 = *(s8 *)(passer + 39);
                                                if ((*(s32 *)(value_41 * 0x18e3 + self + 0x9766) & 0x4000) != 0) {
                                                    pass_receiver = ((T *)self)->find_pass_receiver(passer);
                                                    if (pass_receiver == 0) {
                                                        goto L199_l;
                                                    }
                                                } else {
                                                    if (*(s8 *)(self + 0x8eae) == value_41) {
                                                        value_40 = *(s8 *)(self + 0x8ea8);
                                                        if ((s8)(value_41 == 0) == 1) {
                                                            if (value_40 >= 3) {
                                                                goto L199_l;
                                                            }
                                                        } else if (value_41 == 0 || value_40 <= 8) {
                                                            goto L199_l;
                                                        }
                                                    }
                                                    if ((s8)(((T *)passer)->get_player_flags() & 4) == 0 && (s8)(((T *)passer)->get_player_flags() & 2) == 0 || ((T *)passer)->is_ball_in_opponent_half() == 0) {
                                                        if ((s8)(((T *)passer)->get_player_flags() & 8) != 0 || (s8)(((T *)passer)->get_player_flags() & 16) != 0) {
                                                            value_39 = *(s8 *)(passer + 39);
                                                            value_38 = *(s8 *)(self + 0x8ea8);
                                                            if ((s8)(value_39 == 0) == 1) {
                                                                if (value_38 >= 3) {
                                                                } else {
                                                                    goto L195_l;
                                                                }
                                                            } else if (value_39 != 0 && value_38 > 8) {
                                                                goto L195_l;
                                                            }
                                                        }
                                                        value_36 = *(s8 *)(self + 0x8ea8);
                                                        value_37 = *(s8 *)(self + 0x8ea7);
                                                        if (*(s8 *)(passer + 39) == 1) {
                                                            if (value_37 >= 2 && value_37 <= 6 && value_36 >= 10) {
                                                                if (value_36 > 11) {
                                                                    goto L199_l;
                                                                }
                                                            } else {
                                                                goto L199_l;
                                                            }
                                                        } else if (value_37 < 2 || value_37 > 6 || value_36 < 0 || value_36 > 1) {
                                                            goto L199_l;
                                                        }
                                                    }
                                                L195_l:;
                                                    ;
                                                    pass_receiver = ((T *)self)->find_pass_receiver(passer);
                                                    if (pass_receiver != 0) {
                                                        *(s32 *)(passer + 426) = pass_receiver;
                                                        value_35 = *(s8 *)(pass_receiver + 257);
                                                        if (value_35 < 3) {
                                                            *(s32 *)(pass_receiver + value_35 * 4 + 430) = passer;
                                                            goto L198_l;
                                                        }
                                                    }
                                                    goto L199_l;
                                                }
                                            } else {
                                                goto L199_l;
                                            }
                                        }
                                        *(s32 *)(passer + 426) = pass_receiver;
                                        value_42 = *(s8 *)(pass_receiver + 257);
                                        if (value_42 < 3) {
                                            *(s32 *)(pass_receiver + value_42 * 4 + 430) = passer;
                                        } else {
                                            goto L199_l;
                                        }
                                    L198_l:;
                                        ;
                                        *(s8 *)(pass_receiver + 257) += 1;
                                    }
                                L199_l:;
                                    ;
                                    count++;
                                } while (count < *(s8 *)(self + 0x8eb8));
                                team = 0;
                            }
                            value_34 = 0;
                            if (*(s8 *)(self + 0x8eb8) > 0) {
                                value_25 = self + 0x8f7e;
                                do {
                                    value_33 = *(s32 *)value_25;
                                    if (*(s32 *)(value_33 + 426) == 0 || *(s8 *)(self + 0x8eae) == *(s8 *)(value_33 + 39)) {
                                        if ((s8)value_34 != 0) {
                                            result_3 = *(s8 *)(value_33 + 260);
                                            if (result_3 <= random_below(10)) {
                                                goto L208_l;
                                            }
                                        }
                                        ((T *)*(s32 *)value_25)->decide_off_ball_move();
                                    L208_l:;
                                        ;
                                        value_31 = *(s32 *)value_25;
                                        value_32 = *(s16 *)(value_31 + 408);
                                        if (value_32 == 17) {
                                            if (random_below((s32)(2010.0 - *(float *)(value_31 + 113) * 100.0)) == 0) {
                                            } else {
                                                goto L214_l;
                                            }
                                        } else if (value_32 != 18 || random_below((s32)(2010.0 - *(float *)(value_31 + 193) * 100.0)) != 0) {
                                            goto L214_l;
                                        }
                                        value_34 = 1;
                                    L214_l:;
                                        ;
                                        if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 424) == 0) {
                                            value_30 = *(s8 *)(self + 453);
                                            if (value_30 != 0) {
                                                value_29 = value_30 - 1;
                                                *(s8 *)(self + 453) = value_29;
                                                if (value_29 == 0 && *(s8 *)(self + 0x8ea9) == 4 && *(s32 *)(self + 0x477e) == 0) {
                                                    ((T *)self)->attempt_pass_to_square(*(s8 *)(self + 454), *(s8 *)(self + 455));
                                                    goto L236_l;
                                                }
                                            }
                                            if (*(s8 *)(self + 453) == 0) {
                                                value_28 = *(s32 *)(self + 0x477e);
                                                if (value_28 != 0) {
                                                    if (*(s8 *)(value_28 + 258) == *(s8 *)(self + 0x8ea7) && *(s8 *)(value_28 + 259) == *(s8 *)(self + 0x8ea8)) {
                                                        ((T *)value_28)->choose_ball_action(*(s16 *)(self + 0x8ed6), *(s8 *)(self + 456), *(s8 *)(self + 457));
                                                    } else if (value_28 == *(s32 *)(self + 0xf57a) && *(s8 *)(value_28 + 43) == 0 && *(s8 *)(value_28 + 261) != 0 && *(s8 *)(value_28 + 263) != 0) {
                                                        *(s8 *)(self + 453) = 1;
                                                        ((T *)value_28)->decide_off_ball_run(1);
                                                        value_27 = *(s32 *)(self + 0x477e);
                                                        *(s8 *)(self + 453) = 0;
                                                        if (value_27 == value_28 && *(s8 *)(value_27 + 258) == *(s8 *)(self + 0x8ea7) && *(s8 *)(value_27 + 259) == *(s8 *)(self + 0x8ea8)) {
                                                            ((T *)value_27)->choose_ball_action(*(s16 *)(self + 0x8ed6), *(s8 *)(self + 456), *(s8 *)(self + 457));
                                                        }
                                                    }
                                                }
                                            }
                                        L236_l:;
                                            ;
                                            if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 424) == 0) {
                                                if (*(s32 *)(self + 0x91de) == 0) {
                                                    value_24 = *(s32 *)value_25;
                                                    value_26 = *(s16 *)(value_24 + 408);
                                                    if ((value_26 == 260 || value_26 == 118) && team < 22) {
                                                        *(s32 *)(self + *(s8 *)(self + 0x8eb8) * 4 + 0x8f7e) = value_24;
                                                        *(s8 *)(self + 0x8eb8) += 1;
                                                    }
                                                    ((T *)self)->update_offside_lines();
                                                    value_21 = *(s8 *)(self + 0x8ea7);
                                                    if (value_23 != value_21 || value_22 != *(s8 *)(self + 0x8ea8)) {
                                                        value_20 = *(s8 *)(self + 0x8ea8);
                                                        if (value_21 >= 2 && value_21 <= 6 && value_20 >= 0 && value_20 <= 1) {
                                                            value_19 = 1;
                                                        } else {
                                                            value_19 = 0;
                                                        }
                                                        nearest_team_player_2 = ((T *)self)->find_nearest_team_player(0, value_21, value_20, (s8)(value_19 == 0));
                                                        value_17 = *(s8 *)(self + 0x8ea8);
                                                        *(s32 *)(self + 0xf586) = nearest_team_player_2;
                                                        value_18 = *(s8 *)(self + 0x8ea7);
                                                        if (value_18 >= 2 && value_18 <= 6 && value_17 >= 10 && value_17 <= 11) {
                                                            value_16 = 1;
                                                        } else {
                                                            value_16 = 0;
                                                        }
                                                        nearest_team_player = ((T *)self)->find_nearest_team_player(1, value_18, value_17, (s8)(value_16 == 0));
                                                        value_15 = *(s8 *)(self + 0x8ea7);
                                                        *(s32 *)(self + 0xf58a) = nearest_team_player;
                                                        value_14 = *(s8 *)(self + 0x8ea8);
                                                        is_player_nearest_to_point_2 = ((T *)self)->fn_006c3010(((T *)self)->get_goalkeeper(0), value_15, value_14);
                                                        value_12 = *(s8 *)(self + 0x8ea8);
                                                        *(s8 *)(self + 0x8eac) = is_player_nearest_to_point_2;
                                                        value_13 = *(s8 *)(self + 0x8ea7);
                                                        is_player_nearest_to_point = ((T *)self)->fn_006c3010(((T *)self)->get_goalkeeper(1), value_13, value_12);
                                                        value_23 = *(s8 *)(self + 0x8ea7);
                                                        value_22 = *(s8 *)(self + 0x8ea8);
                                                        *(s8 *)(self + 0x8ead) = is_player_nearest_to_point;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                result_2 = random_below(10);
                                                *(s16 *)(self + 0x8ed0) += result_2;
                                                *(s8 *)(self + 0x8eb7) += random_below((s32)((double)result_2 * 0.8));
                                                break;
                                            }
                                        } else {
                                            result = random_below(10);
                                            *(s16 *)(self + 0x8ed0) += result;
                                            *(s8 *)(self + 0x8eb7) += random_below((s32)((double)result * 0.8));
                                            if (*(s8 *)(self + 0x8eb5) != 0) {
                                                ((T *)self)->process_pending_injuries();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                    value_25 += 4;
                                    team++;
                                } while (team < *(s8 *)(self + 0x8eb8));
                            }
                        }
                        break;
                    }
                }
            } while (steps != 0);
        }
        return 1;
    }
L309_l:;
    ;
    ((T *)self)->record_referee_rating();
    return 2;
}
