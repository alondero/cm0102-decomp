#include "game.h"
extern "C" s32 abs(s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)

s16 MatchPl::roll_shot_power(s32 shot_kind, s32 out_commentary_id)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s16 result;
    s16 result_2;
    s16 result_3;
    s16 value;
    s32 limit;
    s16 result_4;
    s16 result_5;
    s16 result_6;
    s16 result_7;
    s8 value_2;
    s8 value_3;
    s32 value_4;
    u32 value_5;
    s32 limit_2;
    double number;
    double number_2;
    s32 value_6;
    s32 value_7;
    double goal_distance;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s16 limit_3;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    MatchEng *match_engine;
    MatchPl *keeper;
    s32 value_15;
    MatchEng *match_eng;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s16 value_21;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    s8 value_22;
    double number_7;
    double number_8;
    s8 value_23;
    s16 limit_4;
    s16 result_8;
    s16 value_24;
    s16 value_25;
    s32 value_26;
    s8 value_27;
    double number_9;
    double number_10;
    s16 result_9;
    double number_11;
    s16 value_28;
    s8 value_29;
    s16 result_10;
    s8 angle_bonus;
    s8 is_square_in_view_2;
    s8 value_30;
    s32 value_31;
    s8 value_32;
    s8 value_33;
    s8 is_square_in_view_3;
    s8 value_34;
    s32 value_35;
    s8 value_36;
    s16 result_11;
    s16 result_12;
    s16 result_13;
    s32 value_37;
    s16 value_38;
    s8 is_square_in_view_4;
    s8 value_39;
    s32 value_40;
    s8 value_41;
    s16 result_14;
    s16 result_15;
    s16 result_16;
    s16 result_17;
    s32 value_42;
    s16 value_43;
    s8 is_square_in_view_5;
    s8 value_44;
    s32 value_45;
    s8 value_46;
    s32 result_18;
    s32 pitch_column;
    s32 pitch_row;
    s32 value_47;
    MatchEng *match_engine_2;
    s8 value_48;
    s32 value_49;
    s8 value_50;
    s8 value_51;
    s8 result_19;
    s8 is_square_in_view_6;
    s8 value_52;
    MatchEng *match_engine_3;
    MatchEng *match_engine_4;
    s8 pitch_row_2;
    keeper = ((MatchEng *)*(s32 *)(self + 414))->get_goalkeeper((s8)(*(s8 *)(self + 39) == 0));
    pitch_row_2 = keeper->pitch_row;
    angle_bonus = (-5 - *(s8 *)(self + 267)) * 2;
    value_4 = 0;
    value_3 = 0;
    value_2 = 0;
    if (pitch_row_2 != 11 && pitch_row_2 != 0) {
        match_engine_4 = (MatchEng *)keeper->match_engine;
        if (match_engine_4 != 0 && match_engine_4->get_outfield_slot_value(keeper) == 1) {
            angle_bonus = (*(s8 *)(self + 267) + 5) * 2;
        }
    }
    if (*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - keeper->pitch_row) * 36 + (s8)abs(*(s8 *)(self + 258) - keeper->pitch_column) * 4)) < 1.0) {
        match_engine_3 = (MatchEng *)keeper->match_engine;
        if (match_engine_3 != 0 && match_engine_3->get_outfield_slot_value(keeper) == 1) {
            angle_bonus -= *(s8 *)(self + 267);
        }
    }
    value_9 = *(s8 *)(self + 259);
    value_10 = *(s8 *)(self + 258);
    if (*(s8 *)(self + 39) == 0) {
        value_8 = (s8)abs(value_9 - 11) * 9 + (s8)abs(value_10 - 4);
    } else {
        value_8 = (s8)abs(value_10 - 4) + (s8)abs(value_9) * 9;
    }
    goal_distance = ((float *)distance_table)[value_8];
    value_52 = *(s8 *)shot_kind;
    if (value_52 == 51) {
        *(s16 *)out_commentary_id = 0x1f7f;
        return random_below(*(s16 *)(self + 384) * 5) + 150;
    }
    if (value_52 != 53) {
        if (*(s16 *)(self + 408) == 59) {
            *(s8 *)shot_kind = 57;
        } else {
            if (*(s8 *)(self + 39) == 0) {
                if (value_9 == 11 && value_10 >= 3 && value_10 <= 5) {
                    goto L29_l;
                }
                is_square_in_view_6 = ((MatchPl *)self)->is_square_in_view(4, 11, 0, 0.0, 0.0, 0);
            } else {
                if (value_9 == 0 && value_10 >= 3 && value_10 <= 5) {
                    goto L29_l;
                }
                is_square_in_view_6 = ((MatchPl *)self)->is_square_in_view(4, 0, 0, 0.0, 0.0, 0);
            }
            if (is_square_in_view_6 == 0) {
                goto L60_l;
            }
        L29_l:;
            ;
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 3) {
                result_19 = *(s8 *)(self + 267);
                if (result_19 <= random_below(3)) {
                    value_51 = *(s8 *)(self + 39);
                    if (value_51 == 0) {
                        if (*(s8 *)(self + 259) > keeper->pitch_row) {
                            goto L39_l;
                        }
                    }
                    if (value_51 != 1 || *(s8 *)(self + 259) >= keeper->pitch_row) {
                        goto L60_l;
                    }
                }
            L39_l:;
                ;
                if (keeper->busy_ticks > 1) {
                    value_49 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_49 >= 2 && *(s8 *)value_49 <= 6) {
                            value_50 = *(s8 *)(self + 259);
                            if (value_50 >= 10) {
                                if (value_50 <= 11) {
                                    goto L59_l;
                                }
                            }
                        }
                    } else if (*(s8 *)value_49 >= 2 && *(s8 *)value_49 <= 6) {
                        value_48 = *(s8 *)(self + 259);
                        if (value_48 >= 0 && value_48 <= 1) {
                            goto L59_l;
                        }
                    }
                }
                match_engine_2 = (MatchEng *)keeper->match_engine;
                if (match_engine_2 != 0 && match_engine_2->get_outfield_slot_value(keeper) == 1) {
                    pitch_row = keeper->pitch_row;
                    pitch_column = keeper->pitch_column;
                    if (keeper->team_side == 1) {
                        value_47 = (s8)abs(pitch_row - 11) * 9 + (s8)abs(pitch_column - 4);
                    } else {
                        value_47 = (s8)abs(pitch_column - 4) + (s8)abs(pitch_row) * 9;
                    }
                    if (((float *)distance_table)[value_47] < 2.0 || *(float *)((u32)distance_table + ((s8)abs(pitch_row - *(s8 *)(self + 259)) * 36 + (s8)abs(pitch_column - *(s8 *)(self + 258)) * 4)) < 1.0) {
                        result_18 = random_below(*(s16 *)(self + 41));
                        if (result_18 <= random_below(2000) || goal_distance >= 1.5) {
                            goto L60_l;
                        }
                    }
                }
            L59_l:;
                ;
                *(s8 *)shot_kind = 58;
                goto L138_l;
            }
        L60_l:;
            ;
            if (*(s8 *)shot_kind <= -1) {
                value_33 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
                if (value_33 == 0) {
                    value_45 = self + 259;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_45 == 11) {
                            value_46 = *(s8 *)(self + 258);
                            if (value_46 >= 3 && value_46 <= 5) {
                                goto L74_l;
                            }
                        }
                        is_square_in_view_5 = ((MatchPl *)self)->is_square_in_view(4, 11, 0, 0.0, 0.0, 0);
                    } else {
                        if (*(s8 *)value_45 == 0) {
                            value_44 = *(s8 *)(self + 258);
                            if (value_44 >= 3 && value_44 <= 5) {
                                goto L74_l;
                            }
                        }
                        is_square_in_view_5 = ((MatchPl *)self)->is_square_in_view(4, 0, 0, 0.0, 0.0, 0);
                    }
                    if (is_square_in_view_5 == 0) {
                        *(s8 *)shot_kind = 22;
                        *(s16 *)out_commentary_id = 0x1f81;
                        return -1000;
                    }
                L74_l:;
                    ;
                    result_14 = random_below(*(s16 *)(self + 326));
                    *(s8 *)shot_kind = 22;
                    result_17 = random_below(*(s16 *)(self + 334) + angle_bonus * 20);
                    if (result_17 > result_14) {
                        *(s8 *)shot_kind = 26;
                        result_14 = result_17;
                    }
                    if (goal_distance >= 1.5) {
                        result_16 = random_below(*(s16 *)(self + 338));
                        if (result_16 > result_14) {
                            *(s8 *)shot_kind = 28;
                            result_14 = result_16;
                        }
                    }
                    value_43 = *(s16 *)(self + 340);
                    value_42 = value_43 - random_below(500);
                    result_15 = random_below(value_42 + random_below(150));
                    if (result_15 > result_14) {
                        *(s8 *)shot_kind = 29;
                        result_14 = result_15;
                    }
                    if ((s16)random_below(*(s16 *)(self + 328)) > result_14) {
                        *(s8 *)shot_kind = 23;
                    }
                } else {
                    if (value_33 == 1) {
                        value_40 = self + 259;
                        if (*(s8 *)(self + 39) == 0) {
                            if (*(s8 *)value_40 == 11) {
                                value_41 = *(s8 *)(self + 258);
                                if (value_41 >= 3 && value_41 <= 5) {
                                    goto L97_l;
                                }
                            }
                            is_square_in_view_4 = ((MatchPl *)self)->is_square_in_view(4, 11, 0, 0.0, 0.0, 0);
                        } else {
                            if (*(s8 *)value_40 == 0) {
                                value_39 = *(s8 *)(self + 258);
                                if (value_39 >= 3 && value_39 <= 5) {
                                    goto L97_l;
                                }
                            }
                            is_square_in_view_4 = ((MatchPl *)self)->is_square_in_view(4, 0, 0, 0.0, 0.0, 0);
                        }
                        if (is_square_in_view_4 == 0) {
                            goto L292_l;
                        }
                    L97_l:;
                        ;
                        result_11 = random_below(*(s16 *)(self + 336) + angle_bonus * 22);
                        *(s8 *)shot_kind = 27;
                        value_38 = *(s16 *)(self + 340);
                        value_37 = value_38 - random_below(500);
                        result_13 = random_below(value_37 + random_below(150));
                        if (result_13 > result_11) {
                            *(s8 *)shot_kind = 29;
                            result_11 = result_13;
                        }
                        result_12 = random_below(*(s16 *)(self + 326));
                        if (result_12 > result_11) {
                            *(s8 *)shot_kind = 22;
                            result_11 = result_12;
                        }
                        if ((s16)random_below(*(s16 *)(self + 332)) > result_11) {
                            *(s8 *)shot_kind = 25;
                        }
                        goto L138_l;
                    }
                    if (value_33 != 2 && value_33 != 3) {
                        if (value_33 == 4) {
                            value_35 = self + 259;
                            if (*(s8 *)(self + 39) == 0) {
                                if (*(s8 *)value_35 == 11) {
                                    value_36 = *(s8 *)(self + 258);
                                    if (value_36 >= 3 && value_36 <= 5) {
                                        goto L118_l;
                                    }
                                }
                                is_square_in_view_3 = ((MatchPl *)self)->is_square_in_view(4, 11, 0, 0.0, 0.0, 0);
                            } else {
                                if (*(s8 *)value_35 == 0) {
                                    value_34 = *(s8 *)(self + 258);
                                    if (value_34 >= 3 && value_34 <= 5) {
                                        goto L118_l;
                                    }
                                }
                                is_square_in_view_3 = ((MatchPl *)self)->is_square_in_view(4, 0, 0, 0.0, 0.0, 0);
                            }
                            if (is_square_in_view_3 == 0) {
                                goto L137_l;
                            }
                        L118_l:;
                            ;
                            *(s8 *)shot_kind = 3;
                            goto L138_l;
                        }
                        *(s8 *)shot_kind = 22;
                        if (value_33 == 5) {
                            *(s16 *)out_commentary_id = 0x1f81;
                            return -1000;
                        }
                        *(s16 *)out_commentary_id = 0x1f81;
                        return -1000;
                    }
                    value_31 = self + 259;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_31 == 11) {
                            value_32 = *(s8 *)(self + 258);
                            if (value_32 >= 3 && value_32 <= 5) {
                                goto L134_l;
                            }
                        }
                        is_square_in_view_2 = ((MatchPl *)self)->is_square_in_view(4, 11, 0, 0.0, 0.0, 0);
                    } else {
                        if (*(s8 *)value_31 == 0) {
                            value_30 = *(s8 *)(self + 258);
                            if (value_30 >= 3 && value_30 <= 5) {
                                goto L134_l;
                            }
                        }
                        is_square_in_view_2 = ((MatchPl *)self)->is_square_in_view(4, 0, 0, 0.0, 0.0, 0);
                    }
                    if (is_square_in_view_2 == 0) {
                        if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
                            goto L137_l;
                        }
                        goto L292_l;
                    }
                L134_l:;
                    ;
                    result_10 = random_below(*(s16 *)(self + 336) + angle_bonus * 22);
                    *(s8 *)shot_kind = 27;
                    if ((s16)random_below(*(s16 *)(self + 330)) > result_10) {
                        *(s8 *)shot_kind = 24;
                    }
                    goto L138_l;
                L137_l:;
                    ;
                    *(s8 *)shot_kind = 5;
                    goto L138_l;
                L292_l:;
                    ;
                    *(s8 *)shot_kind = 22;
                    *(s16 *)out_commentary_id = 0x1f81;
                    return -1000;
                }
            }
        }
    }
L138_l:;
    ;
    value_29 = *(s8 *)shot_kind;
    if (value_29 == -1) {
        print_to_text(text_buffer, g_00a160d8, -1);
        REPORT_ERROR(match_pl_source, 0x2c44);
        result = random_below(50);
        *(s16 *)(self + 57) = 0;
    } else {
        number_11 = *(float *)(self + 77);
        if (value_29 == 58) {
            limit = (s16)random_below((-(s16)(s32)number_11 + 0x2710) * (-(s16)(s32)number_11 + 0x2710) / 0xc350) / 5;
            value_28 = *(s16 *)(self + 41) / 2 - random_below(limit);
            *(s16 *)(self + 57) = value_28 + random_below(*(s16 *)(self + 412) / 5) + 210;
            value = ((s16 *)self)[*(s8 *)shot_kind + 141] + *(s16 *)(self + 412) / 5 - limit + *(s16 *)(self + 41);
            result_3 = random_below(10);
            result = value + (result_3 - random_below(10));
        } else {
            result_9 = random_below((-(s16)(s32)number_11 + 0x2710) * (-(s16)(s32)number_11 + 0x2710) / 0xc350);
            if (*(s8 *)shot_kind != 53) {
                *(s16 *)(self + 57) = *(s16 *)(self + 41) / 2 + *(s16 *)(self + 412) - result_9;
            } else {
                *(s16 *)(self + 57) = 0;
            }
            value_25 = ((s16 *)self)[*(s8 *)shot_kind + 141];
            value_24 = value_25 - random_below(result_9);
            limit_4 = value_24 + random_below(*(s16 *)(self + 412));
            value_27 = *(s8 *)shot_kind;
            if (value_27 == 5 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 4) {
                number_10 = *(float *)(self + 121);
                *(s16 *)(self + 57) -= 300;
                if (number_10 < 15.0) {
                    limit_4 += random_below((s32)(*(float *)(self + 121) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 129) < 15.0) {
                    limit_4 += random_below((s32)(*(float *)(self + 129) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 229) < 15.0) {
                    limit_4 += random_below((s32)(*(float *)(self + 229) * 667.0 - 10000.0));
                }
                limit_4 = limit_4 + *(s8 *)(self + 265) * 30 - 400;
            } else {
                if (value_27 == 5 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
                    number_9 = *(float *)(self + 121);
                    *(s16 *)(self + 57) -= 250;
                    if (number_9 < 15.0) {
                        limit_4 += random_below((s32)(*(float *)(self + 121) * 667.0 - 10000.0));
                    }
                    if (*(float *)(self + 129) < 15.0) {
                        limit_4 += random_below((s32)(*(float *)(self + 129) * 667.0 - 10000.0));
                    }
                    if (*(float *)(self + 229) < 15.0) {
                        limit_4 += random_below((s32)(*(float *)(self + 229) * 667.0 - 10000.0));
                    }
                    limit_4 = limit_4 + *(s8 *)(self + 265) * 20 - 300;
                } else {
                    value_26 = self + 414;
                    if (value_27 == 57) {
                        result_8 = random_below((s32)((200.0 - *(float *)(self + 121) * 7.5) * (double)(-*(s8 *)(*(s32 *)value_26 + 0x8ea9) + 3)));
                    } else if (*(s8 *)(*(s32 *)value_26 + 0x8ea9) == 3) {
                        result_8 = random_below(400);
                    } else {
                        goto L170_l;
                    }
                    limit_4 -= result_8;
                    *(s16 *)(self + 57) -= result_8;
                }
            }
        L170_l:;
            ;
            result_2 = random_below(*(s16 *)(self + 41));
            result = result_2 + random_below(limit_4);
        }
    }
    value_22 = *(s8 *)(self + 258);
    if (value_22 < 3 || value_22 > 5) {
        value_23 = *(s8 *)(self + 39);
        number_5 = 0.0;
        if (value_23 == 0) {
            number_7 = (double)(-*(s8 *)(self + 259) + 12);
            number_6 = (double)(-value_22 + 4);
        } else if (value_23 == 1) {
            number_7 = (double)(*(s8 *)(self + 259) + 1);
            number_6 = (double)(-value_22 + 4);
        } else {
            goto L178_l;
        }
        number_5 = number_7 / fabs(number_6);
    L178_l:;
        ;
        number_4 = number_5 * number_5;
        if (number_4 < 0.3) {
            value_4 = 1;
        }
        value_3 = value_4;
        number_3 = 740.0 - number_4 * 2160.0;
        if (number_3 < 25.0) {
            number_3 = 25.0;
        }
        value_21 = (s32)number_3;
        if (*(s8 *)shot_kind == 58) {
            value_21 = value_21 / 3;
        }
        if (*(float *)(self + 229) < 1.0) {
            number_8 = 1.0;
        } else {
            number_8 = *(float *)(self + 229);
        }
        result -= random_below((s32)((double)value_21 * 5.0 / number_8));
        *(s16 *)(self + 57) -= value_21 / 2;
    }
    if (goal_distance > 2.2) {
        value_19 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_19 >= 2 && *(s8 *)value_19 <= 6) {
                value_20 = *(s8 *)(self + 259);
                if (value_20 >= 10) {
                    if (value_20 <= 11) {
                        goto L215_l;
                    }
                }
            }
        } else if (*(s8 *)value_19 >= 2 && *(s8 *)value_19 <= 6) {
            value_18 = *(s8 *)(self + 259);
            if (value_18 >= 0 && value_18 <= 1) {
                goto L215_l;
            }
        }
        match_eng = (MatchEng *)*(s32 *)(self + 414);
        value_2 = 1;
        if (match_eng != 0) {
            value_17 = *(s8 *)shot_kind;
            if (value_17 != 23 && value_17 != 26 && value_17 != 27 && value_17 != 29) {
                value_2 = 1;
                if (value_17 == 22) {
                    value_16 = match_eng->field_1;
                    if (value_16 != 2) {
                        value_2 = 1;
                        if (value_16 == 32) {
                            result_7 = random_below(5);
                            result += (result_7 - random_below(5));
                            value_2 = 1;
                        }
                    } else {
                        result += random_below(4);
                        value_2 = 1;
                    }
                }
                goto L216_l;
            }
            value_15 = match_eng->field_4756;
            if (value_15 != 2) {
                if (value_15 != 3) {
                    value_2 = 1;
                    if (value_15 == 4) {
                        result_6 = random_below(15);
                        result += (random_below(10) - result_6);
                        value_2 = 1;
                    }
                    goto L216_l;
                }
                result_5 = random_below(10);
                result += (random_below(5) - result_5);
                value_2 = 1;
                goto L216_l;
            }
            result_4 = random_below(5);
            result += (random_below(2) - result_4);
            value_2 = 1;
        }
    }
L215_l:;
    ;
L216_l:;
    ;
    match_engine = (MatchEng *)keeper->match_engine;
    if (match_engine == 0 || match_engine->get_outfield_slot_value(keeper) != 1) {
        result += random_below(500);
        *(s16 *)(self + 57) += 250;
    }
    value_14 = *(s8 *)shot_kind;
    if ((value_14 == 3 || value_14 == 57) && goal_distance >= 1.0) {
        value_13 = *(s8 *)(self + 259);
        if (value_13 != 0 && value_13 != 11 || abs(*(s8 *)(self + 258) - 4) != 1) {
            value_12 = (s32)(pow(goal_distance + 2.0, 8.0) * 0.3333333333333333);
            if (value_12 > 0x3a98) {
                value_12 = 0x3a98;
            }
            if ((s16)value_12 < 0) {
                value_12 = 0x3a98;
            }
            limit_3 = value_12;
            if (*(s8 *)shot_kind == 58) {
                limit_3 = (s16)value_12 / 8;
            }
            result -= random_below(limit_3);
            *(s16 *)(self + 57) -= limit_3 / 2;
            goto L250_l;
        }
    }
    if (goal_distance == 0.0) {
        result += 200;
        *(s16 *)(self + 57) += 200;
    } else if (goal_distance == 1.0) {
        result += 100;
        *(s16 *)(self + 57) += 100;
    } else if (goal_distance > 1.5) {
        value_7 = (s32)pow(goal_distance * 0.6 + 1.5, 7.0);
        if (value_7 > 0x7530) {
            value_7 = 0x7530;
        }
        value_11 = *(s8 *)shot_kind;
        if (value_11 == 58) {
            value_6 = value_7 / 20;
            number_2 = ((double)*(s8 *)(self + 265) + *(float *)(self + 177)) * 0.025;
        } else if (value_11 == 53) {
            value_6 = value_7 / 15;
            number_2 = *(float *)(self + 161) * 0.05;
        } else {
            value_6 = value_7 / 2;
            number = 1.0 - ((double)*(s8 *)(self + 265) + *(float *)(self + 177)) * 0.025;
            if (number < 0.2) {
                goto L246_l;
            }
            goto L247_l;
        }
        number = 1.0 - number_2;
        if (number >= 0.2) {
            goto L247_l;
        }
    L246_l:;
        ;
        number = 0.2;
    L247_l:;
        ;
        *(s16 *)(self + 57) -= value_6 / 2;
        limit_2 = (s32)((double)value_6 * number);
        if (limit_2 > 0x7530) {
            limit_2 = 0x7530;
        }
        result -= random_below(limit_2);
    }
L250_l:;
    ;
    value_5 = *(s8 *)shot_kind - 3;
    switch ((s32)value_5) {
    case 55:
        *(s16 *)out_commentary_id = 0x1f9d;
        return result;
    case 19:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb0;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa2 : 0x1f86;
        return result;
    case 23:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb1;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa3 : 0x1f89;
        return result;
    case 24:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb3;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa5 : 0x1f8b;
        return result;
    case 25:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb5;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa7 : 0x1f8d;
        return result;
    case 26:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb6;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa8 : 0x1f8e;
        return result;
    case 2:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb7;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fa9 : 0x1f91;
        return result;
    case 0:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb8;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1faa : 0x1f92;
        return result;
    case 21:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fb9;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fab : 0x1f93;
        return result;
    case 22:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fba;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fac : 0x1f96;
        return result;
    case 20:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fbb;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fad : 0x1f99;
        return result;
    case 54:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fbc;
            return result;
        }
        *(s16 *)out_commentary_id = value_2 != 0 ? 0x1fae : 0x1f9c;
        return result;
    case 50:
        if (value_3 != 0) {
            *(s16 *)out_commentary_id = 0x1fbd;
            return result;
        }
        if (value_2 != 0) {
            *(s16 *)out_commentary_id = 0x1faf;
            return result;
        }
        *(s16 *)out_commentary_id = random_below(3) != 0 ? 0x1fbe : 0x21bd;
        return result;
    default:
        *(s16 *)out_commentary_id = 0x1f81;
        return result;
    }
}
