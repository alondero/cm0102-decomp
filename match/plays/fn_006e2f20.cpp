#include "match.h"
// number 0x00800000

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00a15cfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
s32 is_human_club(s32);  // fn_0053b900
s32 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 has_first_contract_flag(s32, s32);  // fn_005444a0
s32 is_favourite_person_of(s32, s32);  // fn_00547810
s32 is_disliked_person_of(s32, s32);  // fn_00547840
s32 is_disliked_club(s32, s32);  // fn_00547d30
s32 is_favourite_club(s32, s32);  // fn_00547d60
s16 get_player_position_mask(s32);  // fn_005b7d20
s32 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 fn_0054c8e0(s32, s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_holiday_value(s32);  // fn_005fd210
    s32 is_first_option_set(s32);  // fn_005fd480
    s8 get_match_option(s32, s32);  // fn_005fea50
    s16 get_jadedness(s32);  // fn_0062c3d0
    s32 get_match_fitness(s32, s32);  // fn_0062c590
    s32 get_current_injury(s32);  // fn_0062ed70
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s32 find_work_permit(s32);  // fn_008c7260
    s32 fn_008c7560(s32, s32, s32);  // is_work_permit_needed
};

#pragma optimize("p", on)
u32 fn_006e2f20(s32 person, s32 player, s32 match_player, s16 position, s32 flags, s32 club, s32 manager, s32 staff, s32 slot, s32 wanted_first, u32 wanted_second, s8 wanted_third, s32 style, s32 role, s32 preselected)
{
    u8 whole_frame[48];


    s32 result;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    double number;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    double number_2;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    double number_3;
    double number_4;
    double number_5;
    s32 value_33;
    s32 condition;
    s32 value_34;
    s16 value_35;
    s32 quality;
    s8 count;
    s32 value_36;
    s32 value_37;
    float number_6;
    double number_7;
    s32 value_38;
    double weighted_stat;
    float number_8;
    s16 result_2;
    s16 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s8 value_43;
    s32 value_44;
    float default_value;
    double weighted_stat_2;
    double number_9;
    double number_10;
    double number_11;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    s32 work_permit;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 as_percent;
    s32 judge;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    s16 value_63;
    s32 current_injury;
    double number_16;
    double number_17;
    s16 value_64;
    s16 value_65;
    s32 contract;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    double number_18;
    s32 value_70;
    double number_19;
    s32 value_71;
    s8 value_72;
    s32 current_injury_2;
    double number_20;
    s8 value_73;
    double number_21;
    s32 value_74;
    double number_22;
    s8 value_75;
    s32 value_76;
    s32 value_77;
    s32 work_permit_2;
    s32 value_78;
    s32 result_3;
    s32 value_79;
    s32 value_80;
    s8 count_2;
    s32 value_81;
    s16 player_position_mask;
    s32 value_82;
    s32 club_2;
    s32 unused;
    u32 value_83;
    s32 is_work_permit_needed;
    s32 club_3;
    s32 unused_2;
    s32 unused_3;
    u32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s8 language_level;
    double number_23;
    double number_24;
    u8 value_89;
    s32 value_90;
    s8 language;
    s32 value_91;
    u8 value_92;
    u8 value_93;
    u8 value_94;
    u32 value_95;
    s32 value_96;
    double number_25;
    double number_26;
    float default_value_2;
    double number_27;
    s16 value_97;
    s32 known_percent;
    s32 value_98;
    s16 value_99;
    s32 reputation_seen_by;
    s32 value_100;
    s32 value_101;
    s8 value_102;
    s32 value_103;
    s8 value_104;
    s32 value_105;
    s32 unused_4;
    s32 value_106;
    s32 value_107;
    s8 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    s8 value_112;
    s32 club_4;
    s32 person_2;
    s32 value_113;
    s8 value_114;
    s32 value_115;
    s32 value_116;
    s32 value_117;
    s16 value_118;
    s32 value_119;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s8 value_123;
    s32 value_124;
    as_percent = 0;
    value_4 = 0;
    value_36 = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = -1;
    value_101 = 0;
    condition = 0x2710;
    value_33 = 100;
    if (person == 0) {
        return -0x2710;
    }
    if (player == 0) {
        return -0x2710;
    }
    value_124 = *(s32 *)contract_manager_2;
    value_72 = *(s8 *)(person + 24);
    if (value_124 != 0) {
        contract = ((T *)value_124)->find_contract_with_club(person, club);
        as_percent = 0;
    } else {
        contract = 0;
    }
    value_79 = flags & 2048;
    if (value_79 == 0 || (flags & 0x210000) != 0) {
        condition = ((T *)g_00b63d28)->get_match_fitness(person, as_percent);
        value_33 = (s16)condition / 100;
        as_percent = 0;
    }
    if (preselected != as_percent) {
        slot = as_percent;
    } else if (slot <= -1) {
        goto L14_l;
    }
    value_101 = 1;
L14_l:;
    ;
    if (manager != as_percent) {
        value_53 = *(s32 *)(manager + 31);
        judge = *(s32 *)(manager + 27);
    } else if (staff != as_percent) {
        value_53 = *(s32 *)(staff + 105);
        judge = staff;
    } else {
        if (club != as_percent) {
            judge = *(s32 *)(club + 207);
            if (judge != as_percent) {
                value_53 = *(s32 *)(judge + 105);
                goto L22_l;
            }
        }
        judge = 0;
        value_53 = as_percent;
    }
L22_l:;
    ;
    reputation_seen_by = get_reputation_seen_by(person, judge, as_percent);
    value_99 = reputation_seen_by;
    value_97 = reputation_seen_by;
    player_position_mask = get_player_position_mask(player);
    if (player_position_mask == 0) {
        value_4 = -100;
    }
    value_118 = role;
    if ((flags & 1024) == 0) {
        if ((s8)(position & 1) != 0) {
            value_3 = value_4 + *(s8 *)(player + 15) * *(s8 *)(player + 15) - 300;
        } else if ((s8)(player_position_mask & 1) != 0) {
            value_3 = value_4 - 200;
        } else if ((s8)(position & 2) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 16) * 4);
        } else if ((s8)(position & 4) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 17) * 4);
        } else if (position == 8) {
            value_7 = *(s8 *)(player + 22);
            value_10 = *(s8 *)(player + 17);
            if (value_10 > value_7) {
                value_7 = value_10;
            }
            value_9 = *(s8 *)(player + 18);
            if (value_9 > value_7) {
                value_7 = value_9;
            }
            value_8 = *(s8 *)(player + 19);
            if (value_8 > value_7) {
                value_7 = value_8;
            }
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_7 * 4);
        } else if ((s8)(position & 8) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 18) * 4);
            } else {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 22) * 4);
            }
        } else if ((s8)(position & 16) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                if (position == 16) {
                    value_15 = *(s8 *)(player + 20);
                    value_17 = *(s8 *)(player + 18);
                    value_123 = value_15;
                    if (value_15 <= value_17) {
                        value_123 = value_17;
                    }
                    value_16 = *(s8 *)(player + 19);
                    if (value_123 > value_16) {
                        if (value_15 <= value_17) {
                            value_15 = value_17;
                        }
                    } else {
                        value_15 = value_16;
                    }
                    value_118 = role;
                    value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_15 * 4);
                } else {
                    value_14 = *(s8 *)(player + 19);
                    value_121 = value_14;
                    value_12 = *(s8 *)(player + 20) - 5;
                    value_122 = value_12;
                    if (value_12 <= value_121) {
                        value_122 = value_121;
                    }
                    value_13 = *(s8 *)(player + 18) - 5;
                    if (value_122 > value_13) {
                        if (value_12 <= value_121) {
                            value_12 = (u8)value_14;
                        }
                    } else {
                        value_12 = (u8)value_13;
                    }
                    value_118 = role;
                    value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + (s8)value_12 * 4);
                }
            } else {
                value_5 = *(s8 *)(player + 20);
                value_6 = *(s8 *)(player + 19);
                if (value_5 <= value_6) {
                    value_5 = value_6;
                }
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + value_5 * 4);
            }
        } else if ((s8)(position & 32) != 0) {
            if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                value_11 = *(s8 *)(player + 20);
                number = (double)value_11;
                *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = (double)(*(s8 *)(player + 26) + value_11) * 0.5;
                if (number <= *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8)) {
                    number = *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8);
                }
                value_118 = role;
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + (s32)number * 4);
            } else {
                value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 20) * 4);
            }
        } else if ((s8)(position & 64) != 0) {
            value_3 = value_4 + *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 21) * 4);
        } else {
            value_3 = value_4 + 100;
        }
        value_23 = 0;
        if (value_118 != 0) {
            value_23 = 0;
            if (value_118 != position) {
                if ((s8)(value_118 & 1) != 0) {
                    value_23 = *(s8 *)(player + 15) * *(s8 *)(player + 15) - 300;
                } else if ((s8)(player_position_mask & 1) != 0) {
                    value_23 = -200;
                } else if ((s8)(value_118 & 2) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 16) * 4);
                } else if ((s8)(value_118 & 4) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 17) * 4);
                } else if ((s8)(value_118 & 8) != 0) {
                    if ((s16)(value_118 & 2048) == 0 && (s8)(value_118 & 128) == 0) {
                        value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 18) * 4);
                    } else {
                        value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 22) * 4);
                    }
                } else if ((s8)(value_118 & 16) != 0) {
                    value_27 = *(s8 *)(player + 19);
                    value_119 = value_27;
                    value_25 = *(s8 *)(player + 20) - 5;
                    value_120 = value_25;
                    if (value_25 <= value_119) {
                        value_120 = value_119;
                    }
                    value_26 = *(s8 *)(player + 18) - 5;
                    if (value_120 > value_26) {
                        if (value_25 <= value_119) {
                            value_25 = (u8)value_27;
                        }
                    } else {
                        value_25 = (u8)value_26;
                    }
                    value_118 = role;
                    value_23 = *(s32 *)((u32)g_00a15cfc + (s8)value_25 * 4);
                } else if ((s8)(value_118 & 32) != 0) {
                    if ((s16)(value_118 & 2048) == 0 && (s8)(value_118 & 128) == 0) {
                        value_24 = *(s8 *)(player + 20);
                        number_2 = (double)value_24;
                        *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = (double)(*(s8 *)(player + 26) + value_24) * 0.5;
                        if (number_2 <= *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8)) {
                            number_2 = *(double *)((*(u8 (*)[16])(whole_frame + 24)) + 8);
                        }
                        value_23 = *(s32 *)((u32)g_00a15cfc + (s32)number_2 * 4);
                        value_118 = role;
                    } else {
                        value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 20) * 4);
                    }
                } else if ((s8)(value_118 & 64) != 0) {
                    value_23 = *(s32 *)((u32)g_00a15cfc + *(s8 *)(player + 21) * 4);
                } else {
                    value_23 = 100;
                }
            }
        }
    } else {
        value_3 = value_4 + 100;
        value_23 = 0;
    }
    if ((flags & 512) == 0) {
        if ((s16)(position & 0x1000) != 0) {
            value_2 = value_3 + *(s8 *)(player + 26) * 10 - 100;
        } else if ((s8)(position & 128) != 0) {
            value_2 = value_3 + *(s8 *)(player + 24) * 10 - 100;
        } else {
            if ((s16)(position & 256) != 0) {
                value_21 = *(s8 *)(player + 25);
                value_20 = *(s8 *)(player + 24) / 2;
                if (value_20 <= value_21) {
                    value_20 = value_21;
                }
                value_2 = *(s8 *)(player + 48) + value_3 + value_20 * 10 - 120;
                value_118 = role;
                goto L131_l;
            }
            if ((s16)(position & 512) != 0) {
                value_2 = value_3 + *(s8 *)(player + 25) * 10 - 100;
            } else {
                if ((s16)(position & 1024) != 0) {
                    value_19 = *(s8 *)(player + 25);
                    value_18 = *(s8 *)(player + 23) / 2;
                    if (value_18 <= value_19) {
                        value_18 = value_19;
                    }
                    value_2 = *(s8 *)(player + 59) + value_3 + value_18 * 10 - 120;
                    value_118 = role;
                    goto L131_l;
                }
                if ((s16)(position & 2048) != 0) {
                    value_2 = value_3 + *(s8 *)(player + 23) * 10 - 100;
                } else {
                    value_2 = value_3 + 100;
                }
            }
        }
    L131_l:;
        ;
        if (value_118 != 0 && (s16)role != position) {
            if ((s16)(role & 0x1000) != 0) {
                value_22 = value_23 + *(s8 *)(player + 26) * 10 - 100;
            } else if ((s8)(role & 128) != 0) {
                value_22 = value_23 + *(s8 *)(player + 24) * 10 - 100;
            } else if ((s16)(role & 256) != 0) {
                value_31 = *(s8 *)(player + 25);
                value_30 = *(s8 *)(player + 24) / 2;
                if (value_30 <= value_31) {
                    value_30 = value_31;
                }
                value_22 = *(s8 *)(player + 48) + value_23 + value_30 * 10 - 120;
            } else if ((s16)(role & 512) != 0) {
                value_22 = value_23 + *(s8 *)(player + 25) * 10 - 100;
            } else if ((s16)(role & 1024) != 0) {
                value_29 = *(s8 *)(player + 25);
                value_28 = *(s8 *)(player + 23) / 2;
                if (value_28 <= value_29) {
                    value_28 = value_29;
                }
                value_22 = *(s8 *)(player + 59) + value_23 + value_28 * 10 - 120;
            } else if ((s16)(role & 2048) != 0) {
                value_22 = value_23 + *(s8 *)(player + 23) * 10 - 100;
            } else {
                value_22 = value_23 + 100;
            }
            value_2 = (value_22 + value_2 * 2) / 3;
        }
    } else {
        value_2 = value_3 + 100;
    }
    if ((s8)(flags & 64) != 0) {
        value_37 = *(s16 *)(player + 11) / 50;
        if (club == *(s32 *)(person + 57) && staff != 0) {
            value_117 = *(s32 *)(staff + 66);
            *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = *(s32 *)(staff + 62);
            *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 12) = value_117;
            if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 24)) + 8), person + 62) != 0) {
                value_116 = ((T *)(u32)game_date)->fn_0054c8e0((u32)(*(u8 (*)[16])(whole_frame + 24)), 365);
                value_115 = *(s32 *)(value_116 + 4);
                *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = *(s32 *)value_116;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 12) = value_115;
                if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 24)) + 8), person + 62) != 0) {
                    role = game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                    value_37 = (s32)((1.375 - (double)role * 0.001) * (double)value_37);
                }
            }
        }
        value_114 = value_101;
        value_36 = 1;
        if (value_114 != 0) {
            value_36 = 1;
            if (value_37 * 200 < slot) {
                return -0x2710;
            }
        }
    } else {
        value_114 = value_101;
        value_37 = 0;
    }
    count = value_36;
    if ((s8)(flags & 16) != 0) {
        count = value_36 + 1;
        role = *(s16 *)(*(s32 *)(person + 26) + 142);
        value_37 += (s32)((double)*(s16 *)(player + 9) / ((2.0 - (double)role * 0.0001) * 50.0));
        if (value_114 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((s8)(flags & 32) != 0) {
        count++;
        value_37 += *(s16 *)(player + 13) / 50;
        if (value_114 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((s8)(flags & 1) != 0 && match_player != 0 && (s8)(player_position_mask & 1) == 0) {
        value_110 = *(s32 *)(match_player + 414);
        value_42 = 0;
        role = 0;
        if (*(s16 *)(value_110 + 0x8ed4) != 495) {
            value_112 = *(s8 *)(match_player + 39);
            value_111 = value_112 * 208;
            person_2 = *(s32 *)(value_111 + value_110 + 0x904d);
            value_109 = value_111 + value_110;
            if (person_2 != 0) {
                value_113 = *(s32 *)person_2;
                value_42 = 0;
                role = 0;
                if (value_113 >= *(s32 *)person_count - 16) {
                    value_42 = 0;
                    role = 0;
                    if (value_113 < *(s32 *)person_count) {
                        value_42 = 0;
                        role = 0;
                        if (*(s8 *)(person_2 + 95) != 0) {
                            value_42 = 0;
                            role = 0;
                            if (((T *)g_00b63c98)->get_holiday_value(person_2) == 0) {
                                if (*(s8 *)(value_109 + 0x904b) != 0) {
                                    if (value_112 == 0) {
                                        club_4 = *(s32 *)(*(s32 *)(value_110 + 0x4792) + 28);
                                    } else {
                                        club_4 = *(s32 *)(*(s32 *)(value_110 + 0x4792) + 32);
                                    }
                                    if (is_human_club(club_4) == 0) {
                                        value_42 = 0;
                                        role = 0;
                                        if (((T *)g_00b63c98)->is_first_option_set(*(s32 *)(value_109 + 0x904d)) == 0) {
                                            goto L191_l;
                                        }
                                    }
                                }
                            } else {
                                goto L191_l;
                            }
                        } else {
                            goto L191_l;
                        }
                    } else {
                        goto L191_l;
                    }
                } else {
                    goto L191_l;
                }
            } else {
                goto L191_l;
            }
        }
        value_42 = 0;
        role = 0;
        if (*(s8 *)match_player < 11) {
            value_42 = -2000;
            role = -2000;
        }
    L191_l:;
        ;
        value_108 = *(s8 *)(match_player + 25);
        if (value_108 == -1) {
            value_44 = -(*(s16 *)(*(s32 *)(match_player + 414) + 0x8ed0) / 11 * 150) + 0x2328;
            if (value_44 >= 3000) {
                value_44 = 3000;
            }
            value_42 = role + value_44;
            if (*(s8 *)(player + 15) > 1) {
                value_42 += 3500;
            } else if (value_42 < -2000) {
                value_42 = -2000;
            }
        } else if (value_108 >= 0) {
            value_43 = *(s16 *)(*(s32 *)(match_player + 414) + 0x8ed0) / 11 - *(s8 *)(match_player + 31);
            if (value_43 < 60) {
                value_42 = role + value_43 * 40 - 2400;
            }
        }
        count++;
        value_37 += (*(s16 *)(match_player + 53) - value_42) / 50;
    }
    value_107 = flags & 4;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = value_107;
    if (value_107 != 0 && *(s32 *)person < *(s32 *)person_count) {
        value_41 = (s32)(((T *)player_stats)->get_weighted_stat(player, 5, 18, 6.5) * 20.0);
        if (value_41 != 0) {
            count++;
            value_37 += value_41;
        }
    }
    if ((s8)(flags & 128) != 0) {
        if (count != 0) {
            known_percent = value_37 * 50 / count;
            value_97 = known_percent;
        } else {
            known_percent = reputation_seen_by;
        }
        count++;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = estimate_player_ability(judge, person, club, 2, known_percent);
        value_37 += (s16)*(s32 *)(*(u8 (*)[8])(whole_frame + 4));
        if ((s8)value_101 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    } else {
        known_percent = reputation_seen_by;
        value_97 = value_99;
    }
    value_106 = flags & 256;
    *(s32 *)(*(u8 (*)[16])(whole_frame + 24)) = value_106;
    if (value_106 != 0) {
        if (count != 0) {
            value_105 = club_of(person);
            value_98 = value_37 * 25;
            if (value_105 == club) {
                known_percent = value_98 / count + (u16)(*(s16 *)(*(s32 *)(person + 97) + 7) * 25);
            } else {
                known_percent = value_98 * 2 / count;
            }
            value_97 = known_percent;
        }
        result_2 = estimate_player_ability(judge, person, club, 1, known_percent);
        if (*(s16 *)(*(u8 (*)[8])(whole_frame + 4)) > -1) {
            value_40 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
            value_39 = value_40;
            if (result_2 < (s16)value_40) {
                result_2 = value_39;
            }
        }
        value_103 = *(s32 *)(person + 97);
        if (value_103 != 0) {
            value_104 = *(s8 *)(value_103 + 27);
            if (value_104 < 6) {
                result_2 -= 10;
            } else if (value_104 < 10) {
                result_2 -= 5;
            }
            value_102 = *(s8 *)(value_103 + 54);
            if (value_102 < 6) {
                result_2 -= 15;
            } else if (value_102 < 10) {
                result_2 -= 10;
            }
        }
        count++;
        value_37 += result_2;
        if ((s8)value_101 != 0 && value_37 * 200 / count < slot) {
            return -0x2710;
        }
    }
    if ((flags & 0x40000) != 0 && *(s32 *)person < *(s32 *)person_count) {
        number_8 = (double)((T *)player_stats)->get_recent_form_rating(player) * 0.2;
        if (club == *(s32 *)(person + 57) && staff != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(staff + 62);
            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), person + 62) != 0) {
                {

                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)(u32)game_date)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 40)), 365);
                }
                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), person + 62) != 0) {
                    number_8 = ((365.0 - (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62))) * 7.5 + (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62)) * number_8) * 0.0027397260273972603;
                }
            }
        }
        if (number_8 > 6.8) {
            role = count;
            value_37 += (s8)(s32)((number_8 * 3.125 - 21.0) * (double)role);
        } else if (number_8 > 0.0) {
            role = count;
            value_37 += (s8)(s32)((number_8 * 6.25 - 42.0) * (double)role);
        }
    }
    if ((s8)(flags & 2) != 0 && *(s32 *)person < *(s32 *)person_count) {
        default_value_2 = 6.800000190734863;
        if (count != 0) {
            value_100 = value_37 / count;
            if (value_100 > 150) {
                number_27 = (double)(value_100 - 150) * 0.05000000074505806 + 6.800000190734863;
                if (7.3 < number_27) {
                    goto L263_l;
                }
                goto L264_l;
            }
        }
        if (value_97 > 150) {
            number_27 = (double)(value_97 - 150) * 0.05000000074505806 + 6.800000190734863;
            if (7.3 >= number_27) {
                goto L264_l;
            }
        } else {
            goto L265_l;
        }
    L263_l:;
        ;
        number_27 = 7.3;
    L264_l:;
        ;
        default_value_2 = number_27;
    L265_l:;
        ;
        weighted_stat = ((T *)player_stats)->get_weighted_stat(player, 6, 18, default_value_2);
        value_38 = player_stats;
        number_6 = weighted_stat;
        if (value_72 > 33) {
            if (*(double *)(value_38 + 24) != 0.0) {
                number_26 = *(double *)(value_38 + 16) / *(double *)(value_38 + 24);
            } else {
                number_26 = 6.8;
            }
            if (number_6 > number_26 + 0.125) {
                if (*(double *)(value_38 + 24) != 0.0) {
                    number_7 = *(double *)(value_38 + 16) / *(double *)(value_38 + 24);
                } else {
                    number_7 = 6.8;
                }
                number_6 = number_7 + 0.125;
            }
        }
        if (club == *(s32 *)(person + 57) && staff != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(staff + 62);
            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), person + 62) != 0) {
                {
                    u8 text[8];
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)(u32)game_date)->fn_0054c8e0((u32)text, 365);
                }
                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), person + 62) != 0) {
                    number_6 = ((365.0 - (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62))) * 7.5 + number_6 * (double)(game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62))) * 0.0027397260273972603;
                    if (value_72 > *(s8 *)(*(s32 *)(person + 97) + 15) / 10 + 34) {
                        value_38 = player_stats;
                        if (*(double *)(value_38 + 24) != 0.0) {
                            number_25 = *(double *)(value_38 + 16) / *(double *)(value_38 + 24);
                        } else {
                            number_25 = 6.8;
                        }
                        if (number_6 > number_25) {
                            if (*(double *)(value_38 + 24) != 0.0) {
                                number_6 = (*(double *)(value_38 + 16) / *(double *)(value_38 + 24) + number_6) * 0.5;
                            } else {
                                number_6 = (6.8 + number_6) * 0.5;
                            }
                        }
                        goto L291_l;
                    }
                }
                value_38 = player_stats;
            }
        }
    L291_l:;
        ;
        if (number_6 > 8.0) {
            value_37 += (s8)(s32)((number_6 * 25.0 - 170.0) * (double)count);
        } else if (number_6 > 6.8) {
            value_37 += (s8)(s32)((number_6 * 12.5 - 85.0) * (double)count);
        } else if (number_6 > 0.0) {
            value_37 += (s8)(s32)((number_6 * 25.0 - 170.0) * (double)count);
        }
        if (club != 0) {
            value_96 = *(s32 *)(person + 57);
            if (club == value_96 || value_96 != 0 && *(s32 *)(club + 83) == *(s32 *)(value_96 + 83)) {
                default_value = number_6 * 0.9;
                weighted_stat_2 = ((T *)value_38)->get_weighted_stat(player, 1, 18, default_value);
                if (weighted_stat_2 > 6.8) {
                    value_37 += (s8)(s32)((weighted_stat_2 * 6.25 - 43.0) * (double)count);
                } else if (weighted_stat_2 < default_value) {
                    value_37 += (s8)(s32)(((weighted_stat_2 * 85.0) / default_value - 85.0) * (double)count);
                }
                role = count;
                value_37 += (s32)((((T *)player_stats)->get_weighted_stat(player, 6, 20, 1.350000023841858) * 40.0 - 60.0) * (double)role);
            }
        }
    }
    quality = 0;
    if (count != 0) {
        quality = value_37 / count;
        if (quality > 150) {
            role = quality - 150;
            quality = (s32)((double)role * 1.5 + 150.0);
        }
    }
    if ((s8)(flags & 8) != 0 && *(s32 *)person < *(s32 *)person_count) {
        role = *(s8 *)(player + 69) - 10;
        quality += (s32)((double)role * 0.8);
    }
    if ((flags & 0x8000) != 0) {
        if ((u32)(wanted_first & 4) == 0) {
            value_95 = wanted_first & 1;
            if (value_95 == 0 || (s8)(style & 2) == 0) {
                if ((u32)(wanted_first & 8) == 0 && (value_95 == 0 || (s8)(style & 4) == 0)) {
                    if ((u32)(wanted_first & 16) == 0 && (value_95 == 0 || (s8)(style & 8) == 0)) {
                        goto L327_l;
                    }
                    role = *(s8 *)(player + 46) - 10;
                    quality = quality + (s32)((double)(*(s8 *)(player + 54) - 10) * 0.6666666666666666) - (s32)((double)(*(s8 *)(player + 60) - 10) * -0.6666666666666666) - (s32)((double)role * -0.6666666666666666);
                    goto L326_l;
                }
                role = *(s8 *)(player + 46) - 10;
                quality = quality + (s32)((double)(*(s8 *)(player + 54) - 10) * 0.4) - (s32)((double)(*(s8 *)(player + 60) - 10) * -0.4) - (s32)((double)role * -0.4);
                goto L326_l;
            }
        }
        role = *(s8 *)(player + 64) - 10;
        quality = quality + *(s8 *)(player + 55) / 7 - (s32)((double)role * -0.6666666666666666);
    L326_l:;
        ;
    L327_l:;
        ;
        if ((u32)(wanted_first & 0x8000) == 0 && ((u32)(wanted_first & 0x2000) == 0 || (style & 256) == 0)) {
            if ((s8)(wanted_third & 1) != 0) {
                quality = *(s8 *)(player + 51) / 12 + quality + *(s8 *)(player + 67) / 12 - (s32)((double)(*(s8 *)(player + 40) - 10) * -0.6666666666666666);
            }
        } else {
            quality = *(s8 *)(player + 30) / 10 + quality + (s32)((double)(abs(*(s8 *)(player + 68) - 15) * (*(s8 *)(player + 68) - 15)) * 0.4) - (s32)((double)(abs(*(s8 *)(player + 60) - 15) * (*(s8 *)(player + 60) - 15)) * -0.4);
        }
        if ((s8)(wanted_third & 2) != 0) {
            value_70 = *(s8 *)(player + 57) / 7;
        } else if ((s8)(wanted_third & 4) != 0) {
            value_70 = *(s8 *)(player + 50) / 7;
        } else {
            goto L339_l;
        }
        quality += value_70;
    L339_l:;
        ;
        if ((u32)(wanted_first & 64) != 0) {
            number_18 = (double)(*(s8 *)(player + 59) - 20);
        } else if ((u32)(wanted_first & 256) != 0) {
            number_18 = (double)(*(s8 *)(player + 48) - 20);
        } else {
            goto L344_l;
        }
        quality += (s32)(number_18 * 0.2857142857142857);
    L344_l:;
        ;
        if ((u32)(wanted_first & 0x200000) != 0) {
            quality = *(s8 *)(player + 26) + quality + *(s8 *)(player + 51) / 9 + *(s8 *)(player + 67) / 10 - 20;
        }
        if ((u32)(wanted_first & 0x20000) != 0) {
            value_69 = *(s8 *)(player + 46) - 10;
        } else if ((u32)(wanted_first & 0x40000000) != 0) {
            value_69 = -*(s8 *)(player + 46) + 10;
        } else {
            goto L351_l;
        }
        quality += value_69 / 4;
    L351_l:;
        ;
        if ((wanted_first & 0x80000000u) != 0) {
            value_68 = -*(s8 *)(player + 46) + 10;
        } else if ((u32)(wanted_first & 0x80000) != 0) {
            value_68 = *(s8 *)(player + 46) - 10;
        } else {
            goto L356_l;
        }
        quality += value_68 / 4;
    L356_l:;
        ;
        if ((u32)(wanted_first & 0x800000) != 0) {
            quality = *(s8 *)(player + 39) / 15 + quality + *(s8 *)(player + 67) / 15 + (*(s8 *)(player + 60) - 10) / 2;
        }
        if ((u32)(wanted_first & 0x2000000) != 0) {
            quality += *(s8 *)(player + 38) / 7;
        }
        if ((u32)(wanted_first & 0x8000000) != 0) {
            quality = (*(s8 *)(player + 61) - 10) / 2 + quality + (*(s8 *)(player + 64) - 10) / 3;
        }
        if ((u32)(wanted_first & 0x20000000) != 0) {
            quality = *(s8 *)(player + 39) / 14 + quality + *(s8 *)(player + 49) / 14 + (*(s8 *)(player + 40) - 10) / 2;
        }
    }
    if (contract != 0 && club != 0 && (flags & 0x2000000) != 0 && *(s32 *)person < *(s32 *)person_count) {
        value_67 = *(s32 *)(person + 57);
        if (value_67 == 0) {
            if (((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > 60) {
                number_16 = (double)quality * 0.75;
            } else {
                goto L414_l;
            }
        } else {
            value_35 = *(s16 *)(club + 128);
            value_66 = *(s16 *)(value_67 + 128) - 1250;
            role = value_35;
            value_65 = *(s8 *)(contract + 61);
            if (role > value_66) {
                value_64 = value_65 + 100;
                if (value_64 < 125) {
                    number_17 = 0.75;
                    if (value_35 != 0) {
                        number_17 = (((double)value_66 / (double)role) * (double)value_64) * 0.00800000037997961;
                        if (number_17 > 1.0) {
                            number_17 = 1.0;
                        } else if (number_17 < 0.75) {
                            number_17 = 0.75;
                        }
                    }
                    if (value_72 > 34) {
                        number_17 = number_17 * 0.75;
                    } else if (value_72 > 30) {
                        number_17 = number_17 * 0.85;
                    } else if (value_72 > 27) {
                        number_17 = number_17 * 0.95;
                    }
                    if (*(s8 *)(player + 15) == 20) {
                        if (value_72 < 18) {
                            number_17 = number_17 * 0.75;
                            goto L410_l;
                        }
                        if (value_72 < 20) {
                            number_17 = number_17 * 0.85;
                            goto L410_l;
                        }
                    } else {
                        goto L410_l;
                    }
                } else {
                    goto L411_l;
                }
            } else if (value_65 < 25 && value_72 > 30) {
                if (value_72 > 37) {
                    number_17 = 0.5;
                } else if (value_72 > 34) {
                    number_17 = 0.75;
                } else {
                    number_17 = 0.8500000238418579;
                }
                if (value_35 > 0x1482 && value_72 < 20) {
                    if (value_65 < -75) {
                        number_17 = 0.5;
                    } else if (value_65 < -25) {
                        number_17 = 0.6499999761581421;
                    } else if (value_65 < 0) {
                        number_17 = 0.8500000238418579;
                    }
                }
                if (*(s8 *)(player + 15) == 20) {
                    if (value_72 < 18) {
                        number_17 = number_17 * 0.75;
                        goto L410_l;
                    }
                    if (value_72 < 21) {
                        number_17 = number_17 * 0.85;
                        goto L410_l;
                    }
                } else {
                    goto L410_l;
                }
            } else {
                goto L411_l;
            }
            number_17 = number_17 * 0.95;
        L410_l:;
            ;
            quality = (s32)((double)quality * number_17);
        L411_l:;
            ;
            if (has_first_contract_flag(person, 0) != 0) {
                number_16 = (double)quality * 0.95;
            } else {
                goto L414_l;
            }
        }
        quality = (s32)number_16;
    L414_l:;
        ;
        if (value_72 > 34) {
            value_94 = *(u8 *)(person + 34);
            if (value_94 == 0) {
                quality = (s32)((double)quality * 0.25);
                goto L450_l;
            }
            if (value_94 < 8) {
                quality = (s32)((double)quality * 0.5);
                goto L450_l;
            }
            if (value_72 > 35 && value_94 < 25) {
                quality = (s32)((double)quality * 0.65);
                goto L450_l;
            }
            if (value_94 < 15) {
                quality = (s32)((double)quality * 0.75);
                goto L450_l;
            }
            if (value_94 < 35) {
            } else {
                goto L450_l;
            }
        } else {
            if (value_72 > 27) {
                value_93 = *(u8 *)(person + 34);
                if (value_93 == 0) {
                    quality = (s32)((double)quality * 0.5);
                    goto L450_l;
                }
                if (value_93 < 8) {
                    quality = (s32)((double)quality * 0.65);
                    goto L450_l;
                }
                if (value_93 < 15) {
                    quality = (s32)((double)quality * 0.8);
                }
                goto L450_l;
            }
            if (value_72 > 24) {
                value_92 = *(s8 *)(person + 34);
                if (value_92 == 0) {
                    quality = (s32)((double)quality * 0.65);
                    goto L450_l;
                }
                if (value_92 < 8) {
                    quality = (s32)((double)quality * 0.75);
                    goto L450_l;
                }
                if (value_92 < 15) {
                    goto L443_l;
                }
            } else {
                value_92 = *(s8 *)(person + 34);
                if (value_72 > 21) {
                    if (value_92 == 0) {
                        goto L443_l;
                    }
                    if (value_92 < 6) {
                        quality = (s32)((double)quality * 0.9);
                        goto L450_l;
                    }
                    if (value_92 < 10) {
                        quality = (s32)((double)quality * 0.95);
                        goto L450_l;
                    }
                } else {
                    if (value_92 > 10) {
                        goto L449_l;
                    }
                    goto L450_l;
                }
            }
            if (value_92 <= 20) {
                goto L450_l;
            }
        L449_l:;
            ;
            quality = 5;
            goto L450_l;
        }
    L443_l:;
        ;
        quality = (s32)((double)quality * 0.85);
    }
L450_l:;
    ;
    if ((flags & 0x4000) != 0) {
        current_injury_2 = ((T *)g_00b63d28)->get_current_injury(person);
        if (current_injury_2 != 0) {
            quality -= *(s16 *)(current_injury_2 + 44);
        }
        if ((s8)(*(s8 *)(*(s32 *)person * 79 + person_contract_index + 11) & 48) != 0) {
            if (value_72 > 40) {
                return -0xf4240;
            }
            if (value_72 > 34) {
                quality -= 75;
            } else {
                quality -= 25;
            }
            if (*(s8 *)(*(s32 *)(person + 97) + 60) < 10) {
                quality -= 50;
            }
        }
        if (value_72 > 42) {
            return -0xf4240;
        }
        if (value_72 > 34 && (s8)(player_position_mask & 1) == 0) {
            quality = quality - value_72 * 10 + 340;
        } else if (value_72 < 23 && (s8)(player_position_mask & 1) != 0) {
            quality = quality + value_72 * 10 - 230;
        } else if (value_72 > 32 && (s8)(position & 64) != 0) {
            quality = quality - value_72 * 5 + 160;
        }
        value_90 = *(s32 *)(*(u8 (*)[16])(whole_frame + 24));
        if (value_90 != 0) {
            value_73 = 25;
            if ((s8)(player_position_mask & 1) != 0) {
                value_73 = 29;
            }
            number_20 = 3.5 - (double)count * 0.67;
            if (value_72 > value_73 && number_20 > 0.0) {
                quality -= (s32)((double)(value_72 - value_73) * number_20);
            }
        }
        if ((s8)(position & 1) == 0) {
            value_71 = *(s8 *)(player + 25) / 2 + *(s8 *)(player + 24) / 2 + *(s8 *)(player + 23) / 2 + *(s8 *)(player + 22) / 2 + *(s8 *)(player + 21) / 2 + *(s8 *)(player + 20) / 2 + *(s8 *)(player + 19) / 2 + *(s8 *)(player + 18) / 2 + *(s8 *)(player + 17) / 2 + *(s8 *)(player + 16) / 2;
            if (value_71 > 35) {
                quality += (value_71 - 20) * (value_71 - 20) / 250;
            }
        }
        quality += (s32)((double)(*(s8 *)(player + 47) - 10) * 0.6666666666666666);
        value_91 = *(s32 *)(club + 83);
        value_88 = value_72;
        if (value_91 != 0) {
            language = *(s8 *)(value_91 + 119);
            value_88 = value_72;
            if (language != *(s8 *)(*(s32 *)(person + 26) + 119)) {
                language_level = ((T *)player_stats)->get_language_level(person, club, language, 1);
                if (value_90 != 0) {
                    number_24 = (double)language_level;
                    *(double *)(*(u8 (*)[16])(whole_frame + 24)) = 26.0 - (double)(s8)(value_72 - *(s8 *)(person + 86) / 2 + 5) * 0.83;
                    if (number_24 <= *(double *)(*(u8 (*)[16])(whole_frame + 24))) {
                        number_24 = *(double *)(*(u8 (*)[16])(whole_frame + 24));
                    }
                    language_level = (s32)number_24;
                } else {
                    number_23 = (double)quality * 0.06 - 5.0;
                    if (number_23 > (double)language_level) {
                        language_level = (s32)number_23;
                    }
                }
                value_89 = *(u8 *)(person + 34);
                if (value_89 != 0 && value_89 * value_89 + *(s16 *)(*(s32 *)(person + 26) + 142) > 0x1388 && language_level <= 5) {
                    language_level = 5;
                }
                value_88 = value_72;
                switch (language_level) {
                case 9:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) != 14) {
                        quality = (s32)(number_19 * 0.99);
                        value_88 = value_72;
                        goto L520_l;
                    }
                    break;
                case 8:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L502_l;
                    }
                    break;
                case 7:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L504_l;
                    }
                    goto L502_l;
                case 6:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L506_l;
                    }
                    goto L504_l;
                case 5:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L508_l;
                    }
                    goto L506_l;
                case 4:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L510_l;
                    }
                    goto L508_l;
                case 3:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L512_l;
                    }
                    goto L510_l;
                case 2:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L514_l;
                    }
                    goto L512_l;
                case 1:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        goto L516_l;
                    }
                    goto L514_l;
                case 0:
                    number_19 = (double)quality;
                    if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                        quality = (s32)(number_19 * 0.45);
                        value_88 = value_72;
                        goto L520_l;
                    }
                    goto L516_l;
                default:
                    goto L520_l;
                }
                quality = (s32)(number_19 * 0.98);
                value_88 = value_72;
                goto L520_l;
            L502_l:;
                ;
                quality = (s32)(number_19 * 0.96);
                value_88 = value_72;
                goto L520_l;
            L504_l:;
                ;
                quality = (s32)(number_19 * 0.93);
                value_88 = value_72;
                goto L520_l;
            L506_l:;
                ;
                quality = (s32)(number_19 * 0.89);
                value_88 = value_72;
                goto L520_l;
            L508_l:;
                ;
                quality = (s32)(number_19 * 0.84);
                value_88 = value_72;
                goto L520_l;
            L510_l:;
                ;
                quality = (s32)(number_19 * 0.78);
                value_88 = value_72;
                goto L520_l;
            L512_l:;
                ;
                quality = (s32)(number_19 * 0.71);
                value_88 = value_72;
                goto L520_l;
            L514_l:;
                ;
                quality = (s32)(number_19 * 0.63);
                value_88 = value_72;
                goto L520_l;
            L516_l:;
                ;
                quality = (s32)(number_19 * 0.54);
                value_88 = value_72;
            }
        }
    } else {
        value_88 = value_72;
    }
L520_l:;
    ;
    if (value_79 == 0) {
        if (match_player != 0) {
            if (*(s8 *)(match_player + 25) == -2) {
                return -0xf4240;
            }
            value_34 = (s16)(s32)(((double)*(float *)(match_player + 89) + *(float *)(match_player + 89)) + *(float *)(match_player + 77));
            role = value_34;
            if (*(s16 *)(*(s32 *)(match_player + 414) + 0x8ed4) == 495) {
                value_34 += 1500;
                if (value_34 > 0x2710) {
                    value_34 = 0x2710;
                }
            } else {
                goto L530_l;
            }
        } else {
            value_34 = (s16)condition;
        }
        role = value_34;
    L530_l:;
        ;
        if ((flags & 0x200000) == 0 && ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) > 1000) {
            role = value_34 - ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) + 500;
            value_34 = role;
        }
        if (value_34 < 0x1676) {
            result_3 = value_34 + value_2 * 100 - 0x61a8;
            if (value_34 < 3500) {
                return result_3 - 0x7a120;
            }
            return result_3;
        }
        if ((u32)(wanted_first & 0x8000) != 0 || (u32)(wanted_first & 0x2000) != 0 && (style & 256) != 0) {
            role = (s32)((double)role * ((double)role * 0.0001));
            value_34 = role;
        }
        if (value_34 < 0x2328) {
            quality = quality + value_34 * 3 / 100 - 280;
        } else {
            quality += (-value_34 + 0x2710) / -100;
        }
        current_injury = ((T *)g_00b63d28)->get_current_injury(person);
        if (current_injury != 0) {
            value_63 = *(s16 *)(current_injury + 40);
            if (value_63 <= 10) {
                quality -= value_63 * 2;
            } else {
                quality = quality - value_63 - 20;
            }
        }
        value_88 = value_72;
    }
    if ((flags & 0x200000) != 0) {
        role = (s16)value_33;
        if (role >= 99 && *(s8 *)(player + 60) > 14 && *(s8 *)(player + 45) < 8 && ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) < 500) {
            quality -= 200;
        } else {
            quality = quality - role + 100;
        }
    }
    if ((flags & 0x1000) != 0 && value_53 != 0 && club != 0 && value_2 >= 100) {
        if (value_88 <= 23) {
            quality += (s32)((double)(*(s8 *)(value_53 + 34) - 10) * 0.6666666666666666);
        }
        if (is_disliked_club(person, club) != 0) {
            number_14 = (double)(quality - 10);
            number_21 = (double)quality * 0.75;
            if (number_14 >= number_21) {
                number_14 = number_21;
            }
        } else if (is_favourite_club(person, club) != 0) {
            number_14 = (double)(quality + 10);
            number_15 = (double)quality * 1.1;
            if (number_14 <= number_15) {
                number_14 = number_15;
            }
        } else {
            goto L570_l;
        }
        quality = (s32)number_14;
    L570_l:;
        ;
        if (is_disliked_person_of(person, staff) != 0) {
            quality -= 50;
        } else if (is_favourite_person_of(person, staff) != 0) {
            number_12 = (double)quality * 1.25;
            number_13 = (double)(quality + 20);
            if (number_12 <= number_13) {
                number_12 = number_13;
            }
            quality = (s32)number_12;
        }
        value_55 = *(s8 *)(player + 68);
        value_58 = *(s8 *)(value_53 + 20);
        value_60 = value_55 - 10;
        value_59 = value_58 * value_60 / 3;
        if (value_59 >= 10) {
            value_59 = 10;
        }
        value_57 = (*(s8 *)(person + 91) - 10) * value_58 / 3;
        if (value_57 >= 10) {
            value_57 = 10;
        }
        value_56 = (*(s8 *)(person + 89) - 10) * *(s8 *)(judge + 89) / 3;
        if (value_56 >= 10) {
            value_56 = 10;
        }
        value_52 = value_59 + value_57 + value_56;
        if ((s8)(position & 1) == 0) {
            if ((s8)(position & 128) == 0 && (s16)(position & 2048) == 0) {
                value_87 = 1;
            } else {
                value_87 = 0;
            }
            if ((s8)(position & 6) == 0) {
                if ((s8)(position & 8) != 0) {
                    value_52 = *(s8 *)(player + 39) / 15 + value_52 + *(s8 *)(value_53 + 31) * value_60 / 6 + *(s8 *)(player + 67) * *(s8 *)(value_53 + 14) / 150 + *(s8 *)(player + 38) * *(s8 *)(value_53 + 14) / 325 + *(s8 *)(value_53 + 26) * *(s8 *)(player + 50) / 40 + (*(s8 *)(player + 40) - 10) * *(s8 *)(value_53 + 14) / 8 - 10;
                    if (value_87 != 0) {
                        value_54 = *(s8 *)(player + 62) / 15 + value_55;
                    } else {
                        goto L608_l;
                    }
                } else {
                    if ((s8)(position & 16) != 0) {
                        value_52 = *(s8 *)(player + 39) / 10 + value_52 + *(s8 *)(value_53 + 31) * value_60 / 6 + *(s8 *)(player + 67) * *(s8 *)(value_53 + 14) / 100 + *(s8 *)(player + 38) * *(s8 *)(value_53 + 14) / 150 + (*(s8 *)(player + 40) - 10) * *(s8 *)(value_53 + 14) / 5 + *(s8 *)(value_53 + 26) * *(s8 *)(player + 50) / 60 - 10;
                        if (value_87 != 0) {
                            value_54 = *(s8 *)(player + 55) / 15 + value_55 + *(s8 *)(player + 62) / 15;
                            goto L606_l;
                        }
                    } else if ((s8)(position & 32) != 0) {
                        value_52 = *(s8 *)(player + 39) / 8 + value_52 + *(s8 *)(value_53 + 14) * *(s8 *)(player + 67) / 75 + *(s8 *)(player + 38) * *(s8 *)(value_53 + 14) / 150 + *(s8 *)(value_53 + 26) * *(s8 *)(player + 50) / 150 + (*(s8 *)(player + 40) - 10) * *(s8 *)(value_53 + 14) / 4 + *(s8 *)(value_53 + 31) * value_60 / 8 - 10;
                        if (value_87 != 0) {
                            value_52 = *(s8 *)(player + 67) / 15 + value_52 + *(s8 *)(player + 26) - 15;
                            goto L607_l;
                        }
                    } else {
                        if ((s8)(position & 64) != 0) {
                            value_62 = *(s8 *)(player + 38);
                            value_52 = *(s8 *)(player + 39) / 5 + value_52 + *(s8 *)(value_53 + 14) * value_62 / 175 + *(s8 *)(value_53 + 31) * value_60 / 10 + *(s8 *)(player + 67) * *(s8 *)(value_53 + 14) / 200 + (*(s8 *)(player + 40) - 10) * *(s8 *)(value_53 + 14) / 3 + *(s8 *)(value_53 + 26) * *(s8 *)(player + 50) / 400 - 10;
                            if (value_87 != 0) {
                                value_61 = *(s8 *)(player + 54);
                                value_52 = value_52 + *(s8 *)(player + 39) / 15 + *(s8 *)(player + 64) + value_61 + *(s8 *)(player + 51) / 15 - 20;
                                if (*(s8 *)(player + 38) > 30 && *(s8 *)(player + 54) > 15) {
                                    value_52 += *(s8 *)(player + 27) * (value_62 / 3) * value_61 / 1500;
                                    goto L607_l;
                                }
                                goto L608_l;
                            }
                            goto L608_l;
                        }
                        goto L608_l;
                    }
                    value_52 += *(s8 *)(player + 35) / 15;
                    goto L607_l;
                }
            } else {
                value_52 = *(s8 *)(value_53 + 31) * value_60 / 8 + value_52 + *(s8 *)(player + 67) * *(s8 *)(value_53 + 14) / 250 + *(s8 *)(player + 39) * *(s8 *)(value_53 + 14) / 350 + *(s8 *)(player + 38) * *(s8 *)(value_53 + 14) / 500 + (*(s8 *)(player + 40) - 10) * *(s8 *)(value_53 + 14) / 10 + *(s8 *)(value_53 + 26) * *(s8 *)(player + 50) / 40 - 10;
                if (value_87 != 0) {
                    value_54 = *(s8 *)(player + 46);
                } else {
                    goto L608_l;
                }
            }
        L606_l:;
            ;
            value_52 = value_52 + value_54 - 15;
        L607_l:;
            ;
        }
    L608_l:;
        ;
        if ((s8)(player_position_mask & 64) != 0 && (s8)(position & 64) != 0) {
            value_52 += (*(s8 *)(player + 54) * *(s8 *)(player + 46) - 200) * *(s8 *)(value_53 + 19) / 500;
        }
        if (value_52 != 0) {
            value_51 = (s32)((1.0 - (double)quality * 0.00375) * (double)value_52);
            if (value_51 < -80) {
                value_51 = -80;
            } else if (value_51 > 80) {
                value_51 = 80;
            }
            quality += value_51;
        }
    }
    if ((flags & 0x2000) != 0 && manager != 0 && *(s32 *)(manager + 59) == person) {
        quality += 100;
    }
    if ((flags & 0x1000000) != 0 && club != 0) {
        value_86 = *(s32 *)(club + 83);
        if (*(s32 *)(person + 26) != value_86 && *(s32 *)(person + 30) != value_86) {
            quality -= 50;
        }
    }
    if ((flags & 0x80000) != 0 && manager != 0) {
        if (*(s32 *)(manager + 6) == person) {
            quality += 30;
        } else if (*(s32 *)(manager + 10) == person) {
            quality += 20;
        } else if (*(s32 *)(manager + 14) == person) {
            quality += 10;
        }
    }
    if ((flags & 0x10000) != 0) {
        value_74 = 0;
        value_75 = 0;
        if (contract != 0) {
            value_85 = *(s32 *)(contract + 69);
            if ((value_85 & 0x2808) != 0) {
                number_22 = (double)*(s8 *)(contract + 68) * 0.6666666666666666;
                if (number_22 > -25.0) {
                    number_22 = -25.0;
                }
            } else if (value_85 != 0) {
                number_22 = (double)*(s8 *)(contract + 68) * 0.4;
                if (number_22 > -5.0) {
                    number_22 = -5.0;
                }
            } else {
                goto L645_l;
            }
            value_74 = (s32)number_22;
        L645_l:;
            ;
            value_84 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
            switch ((s32)value_84) {
            case 0:
                value_74 += 25;
                break;
            case 1:
                value_74 += 15;
                break;
            case 2:
                if ((flags & 0x800000) != 0) {
                    value_74 += 10;
                    goto L669_l;
                }
                value_74 += (s32)((double)(*(s8 *)(contract + 62) * 5 - *(s8 *)(contract + 63) * 5) + ((double)(s16)value_33 * 2.5 - 225.0));
                work_permit_2 = ((T *)g_00de1f54)->find_work_permit(person);
                if (work_permit_2 != 0) {
                    club_3 = club_of(person);
                    is_work_permit_needed = ((T *)g_00de1f54)->fn_008c7560(person, club_3, 1);
                    goto L664_l;
                }
                goto L670_l;
            case 6:
                value_74 -= 20;
                goto L669_l;
            default:
                goto L670_l;
            }
            if ((flags & 0x800000) == 0) {
                work_permit_2 = ((T *)g_00de1f54)->find_work_permit(person);
                if (work_permit_2 != 0) {
                    is_work_permit_needed = ((T *)g_00de1f54)->fn_008c7560(person, club_of(person), 1);
                } else {
                    goto L670_l;
                }
            } else {
                goto L670_l;
            }
        L664_l:;
            ;
            if (is_work_permit_needed != 0) {
                value_77 = *(u16 *)(work_permit_2 + 4);
                value_76 = *(u16 *)(work_permit_2 + 6) + value_77;
                if (value_76 != 0) {
                    value_75 = value_77 * 100 / value_76;
                    if (value_75 >= 70) {
                        goto L670_l;
                    }
                }
                value_74 = value_74 - value_75 / 2 + 50;
            }
        L669_l:;
            ;
        L670_l:;
            ;
            if (match_player != 0) {
                value_74 = (s32)((1.0 - (double)*(s16 *)(*(s32 *)(match_player + 414) + 0x8ed0) * 0.0008333333333333334) * (double)value_74);
            }
            if (preselected != 0) {
                value_74 = (s32)((double)value_74 * 0.25);
            }
            quality += value_74;
        }
    } else if ((flags & 0x20000) != 0) {
        if (contract != 0) {
            value_83 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
            switch ((s32)value_83) {
            case 0:
            case 1:
            case 2:
                value_47 = -25;
                value_47 = -25;
                if ((flags & 0x800000) == 0) {
                    work_permit = ((T *)g_00de1f54)->find_work_permit(person);
                    if (work_permit != 0) {
                        club_2 = club_of(person);
                        if (((T *)g_00de1f54)->fn_008c7560(person, club_2, 1) != 0) {
                            value_50 = *(u16 *)(work_permit + 4);
                            value_49 = *(u16 *)(work_permit + 6) + value_50;
                            if (value_49 != 0) {
                                value_48 = value_50 * 100 / value_49;
                                if (value_48 < 70) {
                                    value_47 = value_48 / 2 - 75;
                                } else {
                                    break;
                                }
                            } else {
                                value_47 = 0 / 2 - 75;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 3:
            case 4:
            case 7:
                value_47 = 25;
                break;
            default:
                value_47 = 0;
                break;
            }
            if (match_player != 0) {
                value_47 = (s32)((1.0 - (double)*(s16 *)(*(s32 *)(match_player + 414) + 0x8ed0) * 0.0008333333333333334) * (double)value_47);
            }
            quality += value_47;
        }
        if (value_79 == 0) {
            if (((T *)g_00b63d28)->get_jadedness(*(s32 *)person) < -1000) {
                quality -= (s32)((double)((T *)g_00b63d28)->get_jadedness(*(s32 *)person) * 0.0125 + 12.5);
            } else if (((T *)g_00b63d28)->get_jadedness(*(s32 *)person) > 500) {
                quality += (s32)(25.0 - (double)((T *)g_00b63d28)->get_jadedness(*(s32 *)person) * 0.05);
            }
        }
    }
    if ((flags & 0x100000) != 0) {
        value_78 = *(u8 *)(person + 34) * 5;
        if (value_78 >= 50) {
            value_78 = 50;
        }
        quality -= value_78;
    } else if (*(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) != 0 && *(s32 *)person < *(s32 *)person_count) {
        value_46 = *(s32 *)(person + 57);
        if (value_46 == 0 && *(s16 *)(player + 9) < 0x1388) {
            quality -= 30;
        } else if (value_46 != 0) {
            value_45 = *(s32 *)(value_46 + 87);
            if (value_45 != 0) {
                quality += (s32)((double)(*(s16 *)(value_45 + 105) - 16) * 5.0);
            }
        }
    }
    value_81 = *(s32 *)person;
    if (value_81 >= *(s32 *)person_count && club != 0) {
        value_82 = *(s32 *)(club + 83);
        if (value_82 != 0 && *(s8 *)(value_82 + 284) != 0) {
            quality -= 70;
            value_2 -= 120;
        }
    }
    if (*(s32 *)(person + 57) == club) {
        number_10 = (double)(quality + 5);
        number_11 = (double)quality * 1.05;
        if (number_10 <= number_11) {
            number_10 = number_11;
        }
        quality = (s32)number_10;
    }
    if (flags == 2048) {
        result = value_2;
    } else if (value_2 < 0) {
        result = (-quality + 500) * value_2;
    } else if (quality < 1) {
        result = quality + value_2;
    } else {
        result = value_2 * quality;
    }
    if (preselected != 0 && ((s8)(position & 1) == 0 || (s8)(player_position_mask & 1) != 0)) {
        count_2 = 0;
        while (count_2 < 16) {
            if (*(s32 *)(preselected + count_2 * 8) == value_81) {
                if (count_2 < 11) {
                    if (((T *)g_00b63c98)->get_match_option(2, *(s32 *)(club + 207)) != 0) {
                        value_80 = *(s32 *)(preselected + count_2 * 8 + 4);
                        if (value_80 != position && value_80 != -1) {
                            goto L746_l;
                        }
                    }
                    value_32 = value_2 * 200;
                    if (value_32 < 0x2710) {
                        value_32 = 0x2710;
                    }
                    value = value_32 + 0x9c40;
                    if (result < 0) {
                        result = 0;
                    }
                    goto L748_l;
                }
            L746_l:;
                ;
                value = value_2 * 200 >= 0 ? value_2 * 200 : 0;
                if (result < 0) {
                    result = result / 2;
                }
            L748_l:;
                ;
                if (value_79 == 0) {
                    number_5 = (double)role;
                    number_4 = number_5 * 1e-08;
                    if (role < 0x251c) {
                        number_9 = number_4 * number_5;
                        if (role < 0x222e) {
                            number_3 = number_5 * number_9;
                        } else {
                            number_3 = number_9 * 10000.0;
                        }
                    } else {
                        number_3 = number_4 * 100000000.0;
                    }
                    value = (s32)((number_3 * 0.0002 - 1.0) * (double)value);
                }
                if (value > 0) {
                    result += value;
                    goto L757_l;
                }
                goto L757_l;
            }
            count_2++;
        }
        return result;
    }
L757_l:;
    ;
    return result;
}
