#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s64 fn_005b5270(s32);
    s8 get_man_status(s32);  // fn_005b57c0
    void get_set_piece_position(s32, s32, s32);  // fn_006c2a40
    void get_formation_position(s32, s32, s32, s32);  // fn_006c2be0
    s32 get_outfield_slot_value(s32);  // fn_006c38c0
    double get_nearest_player_distance(s32, s32, s32, s32);  // fn_006c3950
    s8 fn_006c4130(s32);  // get_offside_margin
    s8 get_offside_margin_of_row(s32, s32);  // fn_006c4180
    s8 fn_006cb930(s32, s32);
    s8 fn_006cb960(s32, s32, s32);
    double get_square_distance(s32, s32, s32, s32);  // fn_006cc4e0
    s8 is_player_in_offside_position(s32);  // fn_006cd5f0
    s32 get_goalkeeper(s32);  // fn_006ce110
    s8 is_set_piece_keeper(s32);  // fn_006cfda0
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void take_ball_possession();  // fn_006f0630
    void move_player_towards(s32, s32, s32, s32, s32);  // fn_006f09f0
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void move_up_one_row(s32);  // fn_006f5b80
    void decide_defensive_move();  // fn_00714d40
    s8 get_preferred_column(s32);  // fn_00715f50
};

#pragma optimize("p", on)
void T::decide_defensive_move()
{
    u8 whole_frame[568];
    s32 self = (s32)this;






    s32 value;
    s32 value_2;
    s8 value_3;
    s8 value_4;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s8 ball_row;
    s32 engine;
    s32 value_8;
    s32 engine_2;
    s8 team;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 from_row;
    s8 from_column;
    s32 value_13;
    s8 value_14;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s8 from_row_2;
    s8 from_column_2;
    s32 value_25;
    s32 goalkeeper;
    s32 value_26;
    s8 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 preferred_column;
    s32 value_31;
    s8 value_32;
    s32 result;
    s8 outfield_slot_value;
    s32 value_33;
    s8 outfield_slot_value_2;
    s32 value_34;
    double number;
    double number_2;
    s8 result_2;
    s8 count;
    s32 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s32 value_39;
    s32 is_marking;
    s32 value_40;
    s8 value_41;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 result_3;
    s8 value_46;
    s8 outfield_slot_value_3;
    s32 value_47;
    s8 outfield_slot_value_4;
    s32 value_48;
    s8 outfield_slot_value_5;
    s32 value_49;
    s16 outfield_slot_value_6;
    s32 value_50;
    s16 outfield_slot_value_7;
    s32 value_51;
    s16 outfield_slot_value_8;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s32 outfield_slot_value_9;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s8 value_61;
    s32 value_62;
    s8 value_63;
    s8 value_64;
    s32 value_65;
    s32 value_66;
    s8 value_67;
    s8 value_68;
    s32 value_69;
    s8 value_70;
    s8 value_71;
    s8 value_72;
    s32 value_73;
    s32 value_74;
    s8 value_75;
    s32 value_76;
    s8 value_77;
    s8 value_78;
    s32 value_79;
    s32 value_80;
    s8 value_81;
    s8 value_82;
    s32 value_83;
    s8 value_84;
    s8 value_85;
    s32 row;
    s32 column;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s32 value_89;
    value = 0;
    value_89 = *(s32 *)(self + 414);
    is_marking = 0;
    if (*(s8 *)(value_89 + 0x8eae) == -1) {
        if (*(s32 *)(value_89 + 0xf57a) == self) {
            value_88 = *(s8 *)(self + 263);
            if (random_below(20) + value_88 != 0) {
                ((T *)self)->move_player_towards(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
                goto L65_l;
            }
        }
        value_87 = *(s32 *)(self + 414);
        if (*(s32 *)(value_87 + 0xf57a) == 0 && ((T *)value_87)->is_set_piece_keeper(self) != 0 && *(s8 *)(*(s32 *)(self + 414) + 453) == 0) {
            goto L62_l;
        }
    }
    if ((s8)(((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->get_man_status(*(s8 *)(self + 25)) & 4) != 0) {
        is_marking = 1;
    }
    engine = *(s32 *)(self + 414);
    *(s16 *)(self + 408) = -1;
    ball_row = *(s8 *)(engine + 0x8ea8);
    *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = *(s8 *)(engine + 0x8ea7);
    outfield_slot_value_9 = ((T *)engine)->get_outfield_slot_value(self);
    value_86 = *(s32 *)(self + 414);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 16) = outfield_slot_value_9;
    if (*(s8 *)(value_86 + 0x8ea9) == -1 && *(s8 *)(value_86 + 0x8eae) != -1) {
        ((T *)value_86)->get_set_piece_position(self, (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 40)));
        row = *&(*(s32 *)(whole_frame + 40));
        column = *&(*(s32 *)(whole_frame + 36));
        *(s16 *)(self + 408) = 104;
        ((T *)self)->move_player_to_square(column, row);
        return;
    }
    value_71 = *(s8 *)(self + 266);
    if (*(s8 *)(self + 39) == 0) {
        value_85 = *(s8 *)(self + 262);
        *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) = *(s8 *)(self + 261);
        if (*(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) * value_85 * value_71 > random_below(25)) {
            value_79 = *(s32 *)(self + 414);
            if (*(s32 *)(value_79 + 0xf582) != 0 && (s16)outfield_slot_value_9 != 1) {
                value_84 = *(s8 *)(self + 259);
                if (ball_row > value_84 && value_84 < 6) {
                    value_83 = *(s32 *)(value_79 + 0xf59a);
                    if (value_83 != 0) {
                        value_82 = *(s8 *)(value_83 + 259);
                    } else {
                        value_82 = 9;
                    }
                    value_81 = *(s8 *)(value_79 + 0x8eb0);
                    if (value_82 <= value_81) {
                        if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + value_79 + 0x9766) & 1024) != 0) {
                            value_80 = *(s8 *)(self + 259) - value_81;
                            if (value_80 < 2 && value_80 > -2) {
                                *(s16 *)(self + 408) = 122;
                                ((T *)self)->move_player_towards(*(s8 *)(self + 258), (s8)(*(s8 *)(value_79 + 0x8eb0) + 2), -1, 0, 0);
                                return;
                            }
                        }
                        value_78 = *(s8 *)(self + 262);
                        value_77 = *(s8 *)(self + 267);
                        if (value_78 * value_77 > random_below(100)) {
                            value_73 = *(s32 *)(self + 414);
                            value_74 = *(s8 *)(value_73 + 0x8eb0);
                            if (*(s8 *)(self + 259) - value_74 == 1) {
                                value_76 = *(s32 *)(value_73 + 0xf59a);
                                if (value_76 != 0) {
                                    value_75 = *(s8 *)(value_76 + 259);
                                } else {
                                    value_75 = 9;
                                }
                                if (value_75 + 1 <= value_74) {
                                    *(s16 *)(self + 408) = 122;
                                    ((T *)self)->move_player_towards(*(s8 *)(self + 258), (s8)(*(s8 *)(value_73 + 0x8eb0) + 2), -1, 0, 0);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        value_72 = *(s8 *)(self + 261);
        *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) = *(s8 *)(self + 262);
        if (value_72 * *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) * value_71 > random_below(25)) {
            value_65 = *(s32 *)(self + 414);
            if (*(s32 *)(value_65 + 0xf582) != 0 && (s16)outfield_slot_value_9 != 1) {
                value_70 = *(s8 *)(self + 259);
                if (ball_row < value_70 && value_70 > 5) {
                    value_69 = *(s32 *)(value_65 + 0xf596);
                    if (value_69 != 0) {
                        value_68 = *(s8 *)(value_69 + 259);
                    } else {
                        value_68 = -1;
                    }
                    value_67 = *(s8 *)(value_65 + 0x8eaf);
                    if (value_68 >= value_67) {
                        if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + value_65 + 0x9766) & 1024) != 0) {
                            value_66 = value_67 - *(s8 *)(self + 259);
                            if (value_66 < 2 && value_66 > -2) {
                                *(s16 *)(self + 408) = 122;
                                ((T *)self)->move_player_towards(*(s8 *)(self + 258), (s8)(*(s8 *)(value_65 + 0x8eaf) - 2), -1, 0, 0);
                                return;
                            }
                        }
                        value_64 = *(s8 *)(self + 262);
                        value_63 = *(s8 *)(self + 267);
                        if (value_64 * value_63 > random_below(100)) {
                            value_59 = *(s32 *)(self + 414);
                            value_60 = *(s8 *)(value_59 + 0x8eaf);
                            if (value_60 - *(s8 *)(self + 259) == 1) {
                                value_62 = *(s32 *)(value_59 + 0xf596);
                                if (value_62 != 0) {
                                    value_61 = *(s8 *)(value_62 + 259);
                                } else {
                                    value_61 = -1;
                                }
                                if (value_61 - 1 >= value_60) {
                                    *(s16 *)(self + 408) = 122;
                                    ((T *)self)->move_player_towards(*(s8 *)(self + 258), (s8)(*(s8 *)(value_59 + 0x8eaf) - 2), -1, 0, 0);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    value_58 = *(s8 *)(self + 259);
    *(s8 *)&(*(s32 *)(whole_frame + 36)) = *(s8 *)(self + 258);
    *(s8 *)&(*(s32 *)(whole_frame + 40)) = value_58;
    if ((s16)outfield_slot_value_9 != 1) {
        value_55 = *(s32 *)(self + 414);
        if (*(s8 *)(value_55 + 0x8eae) != -1) {
            value_56 = *(s32 *)(value_55 + 0xf582);
            if (value_56 != 0) {
                value_57 = *(s8 *)(self + 39);
                if (*(s8 *)(value_56 + 39) == value_57 || ((T *)value_55)->get_offside_margin_of_row((s8)(value_57 == 0), *(s8 *)(value_56 + 259)) < 0) {
                    goto L92_l;
                }
            } else {
                goto L92_l;
            }
        }
        value_53 = *(s32 *)(self + 414);
        value_54 = *(s32 *)(value_53 + 0xf57a);
        if (value_54 == 0 || *(s8 *)(value_54 + 39) != *(s8 *)(self + 39)) {
            if (((T *)value_53)->is_set_piece_keeper(self) != 0) {
                goto L62_l;
            }
            value_52 = *(s32 *)(self + 414);
            if (value_52 != 0) {
                outfield_slot_value_8 = ((T *)value_52)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s16)(outfield_slot_value_8 & 512) == 0) {
                value_51 = *(s32 *)(self + 414);
                if (value_51 != 0) {
                    outfield_slot_value_7 = ((T *)value_51)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s16)(outfield_slot_value_7 & 256) == 0) {
                    value_50 = *(s32 *)(self + 414);
                    if (value_50 != 0) {
                        outfield_slot_value_6 = ((T *)value_50)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_6 = 0;
                    }
                    if ((s16)(outfield_slot_value_6 & 1024) == 0) {
                        goto L92_l;
                    }
                }
            }
            value_49 = *(s32 *)(self + 414);
            if (value_49 != 0) {
                outfield_slot_value_5 = ((T *)value_49)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_5 = 0;
            }
            if ((s8)(outfield_slot_value_5 & 8) == 0) {
                value_48 = *(s32 *)(self + 414);
                if (value_48 != 0) {
                    outfield_slot_value_4 = ((T *)value_48)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_4 = 0;
                }
                if ((s8)(outfield_slot_value_4 & 16) == 0) {
                    value_47 = *(s32 *)(self + 414);
                    if (value_47 != 0) {
                        outfield_slot_value_3 = ((T *)value_47)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_3 = 0;
                    }
                    if ((s8)(outfield_slot_value_3 & 32) == 0) {
                        goto L92_l;
                    }
                }
            }
            value_46 = *(s8 *)(self + 269);
            *(float *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - *(s8 *)(*(s32 *)(self + 414) + 0x8ea8)) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)(*(s32 *)(self + 414) + 0x8ea7)) * 4));
            result_3 = random_below((s32)*(float *)(self + 221)) + value_46;
            if (result_3 > random_below((s32)(*(float *)((*(u8 (*)[20])(whole_frame + 16)) + 4) * 8.0))) {
                ((T *)self)->move_player_towards(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
                *(s16 *)(self + 408) = 256;
                return;
            }
        }
    }
L92_l:;
    ;
    value_35 = *(s32 *)(self + 426);
    if (value_35 != 0) {
        value_41 = *(s8 *)(self + 39);
        value_40 = *(s32 *)(self + 414);
        if ((s8)(*(s8 *)(value_41 * 0x18e3 + value_40 + 0x9767) & 4) != 0 && *(s32 *)(value_40 + 0xf582) != 0) {
            if (value_41 == 0) {
                value_45 = *(s8 *)(self + 259);
                if (value_45 < 6 && (ball_row - 1 < value_45 || *(s8 *)(value_40 + 0x8eaf) <= *(s8 *)(value_35 + 259))) {
                    goto L103_l;
                }
            }
            if (value_41 == 1) {
                value_44 = *(s8 *)(self + 259);
                if (value_44 <= 5 || ball_row + 1 <= value_44 && *(s8 *)(value_40 + 0x8eb0) < *(s8 *)(value_35 + 259)) {
                    goto L128_l;
                }
            } else {
                goto L128_l;
            }
        }
    L103_l:;
        ;
        value_43 = *(s8 *)(value_35 + 25);
        if (value_43 != -5 && (value_43 <= -4 || value_43 >= 0)) {
            if (*(s8 *)(self + 261) != 0 && *(s32 *)(value_40 + 0xf57a) == value_35) {
                value_42 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                *(s16 *)(self + 408) = 261;
                ((T *)self)->move_player_towards(value_42, ball_row, -1, 0, 0);
                return;
            }
            *(s16 *)(self + 408) = 261;
            count = *(s8 *)(value_35 + 259);
            *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = *(s8 *)(value_35 + 258);
            if (((T *)value_40)->fn_006cb930((s8)(value_41 == 0), count) == 0 && (s8)is_marking == 0) {
                value_39 = *(s32 *)(self + 426);
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = random_below(21);
                if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) > *(float *)(value_39 + 173)) {
                    value_38 = *(s8 *)(self + 39);
                    if (value_38 == 0 && count > 0) {
                        count--;
                    } else if (value_38 == 1 && count < 11) {
                        count++;
                    }
                    value_37 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                    if (value_37 <= 2 && value_37 < 8) {
                        value_36 = value_37 + 1;
                    } else if (value_37 >= 6 && value_37 > 0) {
                        value_36 = value_37 - 1;
                    } else {
                        goto L126_l;
                    }
                    *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = value_36;
                }
            }
        L126_l:;
            ;
            ((T *)self)->move_player_towards(*(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8), count, -1, 0, 0);
            return;
        }
        *(s32 *)(self + 426) = 0;
    }
L128_l:;
    ;
    value_31 = *(s32 *)(self + 414);
    if (*(s8 *)(value_31 + 0x8eae) != -1 && ((Bits0_1 *)((*(u8 (*)[20])(whole_frame + 16)) + 16))->field == 0) {
        if (random_below((s32)(*(float *)(self + 225) + 0.5)) == 0) {
            number = 0.0;
        } else {
            result_2 = *(s8 *)(self + 269);
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = 0;
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 12) = 0x3ff80000;
            if (result_2 > random_below(10)) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = 0x1eb851ec;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 12) = 0x3fffeb85;
            }
            if (*(s8 *)(self + 262) == 0) {
                *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) * 1.33;
            }
            if (*(s8 *)(self + 266) == 0) {
                *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) * 1.33;
            }
            number_2 = *(float *)(self + 418);
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = random_below(150) + 30;
            number = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8);
            if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) < number_2) {
                number = number * 1.33;
            }
        }
        value_32 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
        if (number > *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - ball_row) * 36 + (s8)abs(*(s8 *)(self + 258) - value_32) * 4))) {
            if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x8000) == 0 && ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x2000) == 0 || (*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 256) == 0)) {
                value_34 = *(s32 *)(self + 414);
                if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + value_34 + 0x9766) & 0x4000) == 0) {
                    if (value_34 != 0) {
                        outfield_slot_value_2 = ((T *)value_34)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_2 = 0;
                    }
                    if ((s8)(outfield_slot_value_2 & 2) == 0) {
                        value_33 = *(s32 *)(self + 414);
                        if (value_33 != 0) {
                            outfield_slot_value = ((T *)value_33)->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 4) == 0) {
                            result = random_below(*(s8 *)((*(s8 *)(self + 39) == 0) + *(s32 *)(self + 414) + 0x8d46));
                            if (result > random_below(25) && ((T *)*(s32 *)(self + 414))->is_player_in_offside_position(self) == 0) {
                                *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = value_32;
                                value_7 = 1;
                                *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) = ball_row;
                                value = 1;
                                goto L164_l;
                            }
                        }
                    }
                    ((T *)*(s32 *)(self + 414))->get_formation_position(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
                    preferred_column = ((T *)self)->get_preferred_column(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
                    goto L163_l;
                }
            }
            *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = value_32;
            value_7 = 1;
            *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) = ball_row;
            value = 1;
            goto L164_l;
        }
        ((T *)*(s32 *)(self + 414))->get_formation_position(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
        preferred_column = ((T *)self)->get_preferred_column(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
    } else {
        ((T *)value_31)->get_formation_position(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
        preferred_column = ((T *)self)->get_preferred_column(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
    }
L163_l:;
    ;
    value_7 = 0;
    *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = preferred_column;
L164_l:;
    ;
    if (*(s16 *)((*(u8 (*)[20])(whole_frame + 16)) + 16) != 1) {
        value_26 = *(s32 *)(self + 414);
        value_8 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
        if (*(s8 *)(value_26 + 0x8eae) != -1) {
            value_27 = *(s8 *)(self + 39);
            value_29 = *(s8 *)(self + 258);
            if (value_27 == 1) {
                if (value_29 >= 2 && value_29 <= 6) {
                    value_30 = *(s8 *)(self + 259);
                    if (value_30 < 10 || value_30 > 11) {
                        goto L171_l;
                    }
                } else {
                    goto L171_l;
                }
            } else {
                if (value_29 < 2 || value_29 > 6) {
                    goto L171_l;
                }
                value_28 = *(s8 *)(self + 259);
                if (value_28 < 0 || value_28 > 1) {
                    goto L171_l;
                }
            }
            if (((T *)value_26)->fn_006cb960(value_27, value_8, ball_row) != 0) {
                goalkeeper = ((T *)*(s32 *)(self + 414))->get_goalkeeper(*(s8 *)(self + 39));
                if (goalkeeper == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x5418);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                if (*(s8 *)(goalkeeper + 43) > 1) {
                    ((T *)self)->move_player_towards(4, (s8)(*(s8 *)(self + 39) != 0 ? 11 : 0), -1, 0, 0);
                    *(s16 *)(self + 408) = 120;
                    return;
                }
            }
        }
    L171_l:;
        ;
        if (((T *)*(s32 *)(self + 414))->fn_006c4130(self) >= 0 && *(s8 *)(self + 263) != 0) {
            ((T *)self)->move_up_one_row(0);
            *(s16 *)(self + 408) = 107;
            return;
        }
        if (((T *)*(s32 *)(self + 414))->is_set_piece_keeper(self) != 0) {
            value_15 = *(s32 *)(self + 414);
            value_17 = *(s8 *)(value_15 + 0x8eae);
            if (value_17 == -1) {
                value_18 = *(s8 *)(self + 39);
                if ((value_18 != 1 || *(s8 *)(self + 259) < 6) && (value_18 != 0 || *(s8 *)(self + 259) >= 6)) {
                    if (value_17 == -1) {
                        value_16 = *(s8 *)(self + 39);
                        if ((value_16 != 1 || *(s8 *)(self + 259) < 6) && (value_16 != 0 || *(s8 *)(self + 259) >= 6)) {
                            goto L220_l;
                        }
                    }
                } else {
                    goto L222_l;
                }
            }
            if (*(s8 *)(self + 269) != 0) {
                goto L222_l;
            }
        L220_l:;
            ;
            if (*(s8 *)(self + 269) == 0 || ((T *)value_15)->get_square_distance(value_8, ball_row, *(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16))) >= 2.0) {
                goto L248_l;
            }
        L222_l:;
            ;
            value_14 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
            if (value_14 >= 0 && value_14 < 9 && ball_row >= 0 && ball_row < 12) {
                from_column = *(s8 *)(self + 258);
                if (value_14 == from_column) {
                    from_row = *(s8 *)(self + 259);
                    if (ball_row == from_row) {
                        value_13 = *(s32 *)(self + 414);
                        if (*(s8 *)(value_13 + 0x8eae) == -1 && *(s8 *)(value_13 + 0x8ea9) < 5 && *(s8 *)(value_13 + 453) == 0) {
                            *(s16 *)(self + 53) += 4;
                            *(s16 *)(self + 408) = 256;
                            ((T *)self)->turn_player_towards(from_column, from_row, 4, (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0));
                            engine_2 = *(s32 *)(self + 414);
                            value_12 = *(s8 *)(self + 259);
                            team = *(s8 *)(self + 39);
                            value_10 = *(s8 *)(engine_2 + 461);
                            if (value_10 != 0) {
                                if (team == 0 && value_12 >= 10) {
                                    value_11 = *(s8 *)(self + 258);
                                    if (value_11 <= 5 && value_11 >= 3) {
                                        goto L241_l;
                                    }
                                }
                                if (value_10 != 0 && team == 1 && *(s8 *)(self + 259) <= team) {
                                    value_9 = *(s8 *)(self + 258);
                                    if (value_9 > 5 || value_9 < 3) {
                                        goto L242_l;
                                    }
                                } else {
                                    goto L242_l;
                                }
                            L241_l:;
                                ;
                                ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x2113, engine_2, *(s8 *)(self + 46), team, -1, -1, 0);
                                goto L245_l;
                            }
                        L242_l:;
                            ;
                            ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x1f46, engine_2, *(s8 *)(self + 46), team, -1, -1, 0);
                        L245_l:;
                            ;
                            ((T *)self)->take_ball_possession();
                            return;
                        }
                        goto L263_l;
                    }
                }
                *(s16 *)(self + 408) = 256;
                ((T *)self)->move_player_towards(value_8, ball_row, 256, 0, 0);
                return;
            }
            *(s16 *)(self + 408) = value_7 != 0 ? 256 : 104;
            goto L265_l;
        }
    L248_l:;
        ;
        value_6 = *(s8 *)(self + 39);
        value_3 = *(s8 *)(self + 258);
        if (value_6 == 1) {
            if (value_3 >= 2 && value_3 <= 6) {
                value_4 = *(s8 *)(self + 259);
                if (value_4 >= 10 && value_4 <= 11) {
                    goto L260_l;
                }
            }
        } else if (value_3 >= 2 && value_3 <= 6) {
            value_4 = *(s8 *)(self + 259);
            if (value_4 >= 0 && value_4 <= 1) {
                goto L260_l;
            }
        }
    L253_l:;
        ;
        if (*(s8 *)(*(u8 (*)[15])(whole_frame + 0)) == value_3 && *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) == *(s8 *)(self + 259)) {
            *(s16 *)(self + 408) = (s8)value != 0 ? 256 : 118;
            return;
        }
        *(s16 *)(self + 408) = (s8)value != 0 ? 256 : 104;
        goto L265_l;
    L260_l:;
        ;
        value_5 = *(s32 *)(self + 414);
        value_2 = value_4 * 90 + value_3 * 1080;
        if (*(s8 *)((value_6 == 0) + value_5 + value_2 + 0x21b6) == 0 || *(s8 *)(*(s8 *)(self + 39) + value_5 + value_2 + 0x21b6) != 1 || *(s8 *)(self + 266) == 0) {
            goto L253_l;
        }
    L263_l:;
        ;
        *(s16 *)(self + 408) = 260;
        return;
    L265_l:;
        ;
        ((T *)self)->move_player_towards(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16)), 256, 0, 0);
    } else {
        from_column_2 = *(s8 *)(self + 258);
        if (*(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) == from_column_2) {
            from_row_2 = *(s8 *)(self + 259);
            value_22 = ball_row;
            if (ball_row == from_row_2) {
                value_25 = *(s32 *)(self + 414);
                if (*(s8 *)(value_25 + 0x8eae) == -1 && *(s8 *)(value_25 + 0x8ea9) < 5 && *(s8 *)(value_25 + 453) == 0) {
                    ((T *)self)->turn_player_towards(from_column_2, from_row_2, 4, (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0));
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f46, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                    ((T *)self)->take_ball_possession();
                    *(s16 *)(self + 53) += 4;
                    *(s16 *)(self + 408) = 259;
                }
                return;
            }
        } else {
            value_22 = ball_row;
        }
        if (((T *)*(s32 *)(self + 414))->is_set_piece_keeper(self) != 0 && *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - value_22) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8)) * 4)) <= 1.5) {
            value_21 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
            if (((T *)*(s32 *)(self + 414))->fn_006cb960(*(s8 *)(self + 39), value_21, ball_row) != 0 && (*(s8 *)(*(s32 *)(self + 414) + 0x8eae) == -1 || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 266) == 0)) {
                *(s16 *)(self + 408) = 259;
                ((T *)self)->move_player_towards(value_21, ball_row, 256, 0, 0);
                return;
            }
            value_24 = *(s32 *)(self + 414);
            if (*(s8 *)(value_24 + 0x8eae) == -1 && (((T *)value_24)->get_nearest_player_distance((s8)(*(s8 *)(self + 39) == 0), value_21, ball_row, 1) > 2.5 || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 266) == 0)) {
                value_23 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                if (value_23 >= 0 && value_23 < 9 && value_22 >= 0 && value_22 < 12) {
                    *(s16 *)(self + 408) = 259;
                    ((T *)self)->move_player_towards(value_21, ball_row, 256, 0, 0);
                    return;
                }
            } else {
                value_19 = *(s32 *)(*(u8 (*)[20])(whole_frame + 16));
                value_20 = *(s32 *)(*(u8 (*)[15])(whole_frame + 0));
                *(s16 *)(self + 408) = 113;
                ((T *)self)->move_player_towards(value_20, value_19, -1, 0, 0);
                return;
            }
        } else {
            *(s16 *)(self + 408) = 113;
            ((T *)self)->move_player_towards(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16)), -1, 0, 0);
        }
    }
    return;
L62_l:;
    ;
    ((T *)self)->move_player_towards(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
L65_l:;
    ;
    *(s16 *)(self + 408) = 256;
}
