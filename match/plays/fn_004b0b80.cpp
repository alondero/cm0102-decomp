#include "game.h"
struct T {

};
extern "C" s32 g_00ae2c74;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    u8 fn_004ba8f0(s32, s32);
}
void before() {}

s32 format_cup_result_news(s32 club_index, s32 match, s8 value, s8 fate, s16 name_id, s32 text_out)
{
    struct Frame {
        char out[16];
        char out_2[100];
        char out_3[500];
        char out_4[300];
        u8 unused[12];
    } frame;
    u8 text[12];
    char *is_club_free_on_date_2;
    s32 value_2;
    char *short_name;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club *club_7;
    Club *club_8;
    Club *club_9;
    Club *club_10;
    Club *club_11;
    Club *club_12;
    Club *club_13;
    Club *club_14;
    Club *club_15;
    Club *club_16;
    Club *club_17;
    Club *club_18;
    Club *club_19;
    Club *club_20;
    Club *club_21;
    Club *club_22;
    Club *club_23;
    Club *club_24;
    Club *club_25;
    Club *club_26;
    Club *club_27;
    Club *club_28;
    Club *club_29;
    Club *club_30;
    Club *club_31;
    Club *club_32;
    Club *club_33;
    Club *club_34;
    Club *club_35;
    Club *club_36;
    Club *club_37;
    Club *club_38;
    Club *club_39;
    Club *club_40;
    Club *club_41;
    Club *club_42;
    Club *club_43;
    Club *club_44;
    Club *club_45;
    Club *club_46;
    Club *club_47;
    Club *club_48;
    Club *club_49;
    Club *club_50;
    Club *club_51;
    Club *club_52;
    Club *club_53;
    Club *club_54;
    Club *club_55;
    Club *club_56;
    Club *club_57;
    Club *club_58;
    Club *club_59;
    Club *club_60;
    Club *club_61;
    Club *club_62;
    Club *club_63;
    Club *club_64;
    Club *club_65;
    Club *club_66;
    Club *club_67;
    Club *club_68;
    Club *club_69;
    Club *club_70;
    Club *club_71;
    Club *club_72;
    Club *club_73;
    Club *club_74;
    Club *club_75;
    Club *club_76;
    Club *club_77;
    Club *club_78;
    Club *club_79;
    Club *club_80;
    Club *club_81;
    Club *club_82;
    Club *club_83;
    Club *club_84;
    Club *club_85;
    Club *club_86;
    Club *club_87;
    Club *club_88;
    Club *club_89;
    Club *club_90;
    Club *club_91;
    Club *club_92;
    Club *club_93;
    Club *club_94;
    Club *club_95;
    Club *club_96;
    Club *club_97;
    Club *club_98;
    Club *club_99;
    Club *club_100;
    Club *club_101;
    Club *club_102;
    Club *club_103;
    Club *club_104;
    Club *club_105;
    Club *club_106;
    Club *club_107;
    Club *club_108;
    Club *club_109;
    Club *club_110;
    Club *club_111;
    Club *club_112;
    Club *club_113;
    Club *club_114;
    Club *club_115;
    Club *club_116;
    Club *club_117;
    Club *club_118;
    Club *club_119;
    Club *club_120;
    Club *club_121;
    Club *club_122;
    Club *club_123;
    Club *club_124;
    Club *club_125;
    Club *club_126;
    Club *club_127;
    Club *club_128;
    Club *club_129;
    Club *club_130;
    Club *club_131;
    Club *club_132;
    Club *club_133;
    Club *club_134;
    Club *club_135;
    Club *club_136;
    Club *club_137;
    Club *club_138;
    Club *club_139;
    Club *club_140;
    Club *club_141;
    Club *club_142;
    Club *club_143;
    Club *club_144;
    Club *club_145;
    Club *club_146;
    Club *club_147;
    Club *club_148;
    Club *club_149;
    Club *club_150;
    Club *club_151;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    Competition *value_7;
    s32 short_name_gender;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 short_name_gender_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s32 short_name_gender_3;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 arguments;
    s8 arguments_2;
    s32 value_20;
    s8 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    Competition *value_26;
    s32 value_27;
    s32 value_28;
    Competition *value_29;
    s32 value_30;
    s32 value_31;
    s8 value_32;
    s32 value_33;
    Competition *value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    Competition *value_38;
    s32 value_39;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    Competition *value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    Competition *value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    Competition *value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    Competition *value_56;
    s32 value_57;
    s32 value_58;
    s8 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s8 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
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
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s16 value_87;
    s16 value_88;
    s32 round_id;
    s32 value_89;
    s16 value_90;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s32 value_97;
    s32 value_98;
    s32 value_99;
    s8 empty_text_2;
    empty_text_2 = *(s8 *)empty_text;
    *(s32 *)text = (s32)&clubs[club_index];
    frame.out_2[0] = empty_text_2;
    memset((s32 *)&frame.out_2[1], 0, 99);
    value_17 = *(s8 *)(match + 61);
    if (value_17 != 0) {
        value_40 = value_17;
    } else {
        value_40 = *(s8 *)(match + 62);
    }
    if (club_index == *(s32 *)(match + 12)) {
        value_2 = *(s32 *)(match + 32);
        value_16 = *(s8 *)(match + 62);
        arguments = *(s8 *)(match + 75);
        if (arguments != -1) {
            arguments_2 = *(s8 *)(match + 76);
        } else {
            arguments = *(s8 *)(match + 71);
            if (arguments != -1) {
                arguments_2 = *(s8 *)(match + 72);
            } else {
                arguments = *(s8 *)(match + 67);
                arguments_2 = *(s8 *)(match + 68);
            }
        }
    } else {
        value_2 = *(s32 *)(match + 28);
        value_18 = *(s8 *)(match + 62);
        arguments_2 = *(s8 *)(match + 75);
        if (arguments_2 != -1) {
            arguments = *(s8 *)(match + 76);
            value_16 = value_17;
            value_17 = value_18;
        } else {
            arguments_2 = *(s8 *)(match + 71);
            if (arguments_2 != -1) {
                arguments = *(s8 *)(match + 72);
                value_16 = value_17;
                value_17 = value_18;
            } else {
                arguments = *(s8 *)(match + 68);
                arguments_2 = *(s8 *)(match + 67);
                value_16 = value_17;
                value_17 = value_18;
            }
        }
    }
    format_text(frame.out, g_009a3d94, arguments, arguments_2);
    if (fate != 2 && fate != 4 && fate != -1) {
        value_19 = 1;
    } else {
        value_19 = 0;
    }
    value_90 = *(s16 *)(match + 48);
    value_89 = 0;
    if (value_90 < 1000) {
        value_89 = value_90 % 10;
    }
    value_96 = *(s32 *)match;
    round_id = (u16)value_90 - value_89;
    value_99 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    *(s32 *)&text[8] = round_id;
    if (value_96 == value_99) {
        value_98 = *(s32 *)(*(s32 *)(match + 28) + 83);
        value_91 = OCEANIA;
        if (value_98 != 0) {
            value_97 = *(s32 *)(value_98 + 113);
            if (value_97 != 0) {
                if (*(s32 *)value_97 != value_91) {
                    goto L33_l;
                }
            }
        }
    } else if (value_96 == WORLD_CUP_ASIAN_QUALIFYING_SECTION) {
        value_91 = ASIA;
        value_95 = *(s32 *)(*(s32 *)(match + 28) + 83);
        if (value_95 != 0) {
            value_94 = *(s32 *)(value_95 + 113);
            if (value_94 != 0 && *(s32 *)value_94 != value_91) {
                goto L33_l;
            }
        }
    } else {
        goto L34_l;
    }
    value_93 = *(s32 *)(*(s32 *)(match + 32) + 83);
    if (value_93 != 0) {
        value_92 = *(s32 *)(value_93 + 113);
        if (value_92 == 0 || *(s32 *)value_92 == value_91) {
            goto L34_l;
        }
    } else {
        goto L34_l;
    }
L33_l:;
    ;
    format_competition_stage_title(&competitions[FIFA_WORLD_CUP], 0, 160, 1, frame.out_3, 500);
    value_6 = here::fn_004ba8f0(160, 0);
    goto L41_l;
L34_l:;
    ;
    format_competition_stage_title((Competition *)*(s32 *)(match + 20), *(s16 *)(match + 50), round_id, 1, frame.out_3, 500);
    value_88 = *(s16 *)(match + 48);
    value_87 = *(s16 *)(match + 50);
    value_7 = (Competition *)*(s32 *)(match + 20);
    if (value_88 != 0) {
        value_6 = here::fn_004ba8f0(value_88, 0);
    } else if (value_87 != 0) {
        value_6 = here::fn_004ba8f0(value_87, 0);
    } else if (value_7 != 0) {
        value_6 = *(u8 *)&value_7->name_gender;
    } else {
        value_6 = 1;
    }
L41_l:;
    ;
    if (*(s32 *)(match + 24) != 0) {
        if (get_current_language() != 0 && get_current_language() != 1) {
            value_86 = *(s32 *)(match + 24);
            value_85 = *(s32 *)(value_86 + 56);
            if (value_85 != 0) {
                print_to_text(frame.out_4, two_text_format_3, value_86 + 4, value_85 + 4);
            } else {
                goto L51_l;
            }
        } else {
            value_84 = *(s32 *)(match + 24);
            value_83 = *(s32 *)(value_84 + 56);
            if (value_83 != 0) {
                print_to_text(frame.out_4, paired_text_format, value_84 + 4, value_83 + 4);
            } else {
                goto L51_l;
            }
        }
        goto L52_l;
    L51_l:;
        ;
        strcpy(frame.out_4, (char *)(*(s32 *)(match + 24) + 4));
    }
L52_l:;
    ;
    if (name_id > 0) {
        format_stage_name(frame.out_2, 100, name_id, 0);
        value_15 = here::fn_004ba8f0(name_id, 0);
        if (value_17 >= 0 && value_16 >= 0) {
            if (value_40 == 6) {
                if (value_19 != 0) {
                    club_151 = (Club *)*(s32 *)text;
                    short_name = club_151->short_name;
                    format_text(text_buffer, g_009a3ce4, club_151->short_name_gender, club_151->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                goto L262_l;
            }
            if (value_40 == 8) {
                if (value_19 != 0) {
                    club_150 = (Club *)*(s32 *)text;
                    short_name = club_150->short_name;
                    format_text(text_buffer, g_009a3c30, club_150->short_name_gender, club_150->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                goto L270_l;
            }
            if (value_40 == 3) {
                if (value_19 != 0) {
                    value_82 = *(s32 *)(match + 24);
                    if (value_82 != 0) {
                        club_149 = (Club *)*(s32 *)text;
                        short_name = club_149->short_name;
                        format_text(text_buffer, g_009a3b70, club_149->short_name_gender, club_149->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_82 + 55), *(s8 *)(value_82 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                        goto L435_l;
                    }
                    club_148 = (Club *)*(s32 *)text;
                    short_name = club_148->short_name;
                    format_text(text_buffer, g_009a3acc, club_148->short_name_gender, club_148->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                value_81 = *(s32 *)(match + 24);
                if (value_81 != 0) {
                    club_147 = (Club *)*(s32 *)text;
                    short_name = club_147->short_name;
                    format_text(text_buffer, g_009a3a0c, club_147->short_name_gender, club_147->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_81 + 55), *(s8 *)(value_81 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                } else {
                    club_146 = (Club *)*(s32 *)text;
                    short_name = club_146->short_name;
                    format_text(text_buffer, g_009a3964, club_146->short_name_gender, club_146->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                }
            } else {
                if (value_40 == 4) {
                    if (value_19 != 0) {
                        value_80 = *(s32 *)(match + 24);
                        if (value_80 != 0) {
                            club_134 = (Club *)*(s32 *)text;
                            short_name = club_134->short_name;
                            format_text(text_buffer, g_009a38ac, club_134->short_name_gender, club_134->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_80 + 55), *(s8 *)(value_80 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_133 = (Club *)*(s32 *)text;
                        short_name = club_133->short_name;
                        format_text(text_buffer, g_009a380c, club_133->short_name_gender, club_133->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    value_79 = *(s32 *)(match + 24);
                    if (value_79 != 0) {
                        club_132 = (Club *)*(s32 *)text;
                        short_name = club_132->short_name;
                        format_text(text_buffer, g_009a3754, club_132->short_name_gender, club_132->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_79 + 55), *(s8 *)(value_79 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                        goto L435_l;
                    }
                    goto L296_l;
                }
                if (value_40 == 5) {
                    if (value_19 != 0) {
                        value_78 = *(s32 *)(match + 24);
                        if (value_78 != 0) {
                            club_131 = (Club *)*(s32 *)text;
                            short_name = club_131->short_name;
                            format_text(text_buffer, g_009a369c, club_131->short_name_gender, club_131->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_78 + 55), *(s8 *)(value_78 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_130 = (Club *)*(s32 *)text;
                        short_name = club_130->short_name;
                        format_text(text_buffer, g_009a35fc, club_130->short_name_gender, club_130->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    value_77 = *(s32 *)(match + 24);
                    if (value_77 != 0) {
                        club_129 = (Club *)*(s32 *)text;
                        short_name = club_129->short_name;
                        format_text(text_buffer, g_009a3544, club_129->short_name_gender, club_129->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_77 + 55), *(s8 *)(value_77 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                        goto L435_l;
                    }
                    goto L309_l;
                }
                if (value_40 == 7) {
                    if (value_19 != 0) {
                        value_76 = *(s32 *)(match + 24);
                        if (value_76 != 0) {
                            club_128 = (Club *)*(s32 *)text;
                            short_name = club_128->short_name;
                            format_text(text_buffer, g_009a3480, club_128->short_name_gender, club_128->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_76 + 55), *(s8 *)(value_76 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_127 = (Club *)*(s32 *)text;
                        short_name = club_127->short_name;
                        format_text(text_buffer, g_009a33d4, club_127->short_name_gender, club_127->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    value_36 = *(s32 *)(match + 24);
                    if (value_36 != 0) {
                        goto L321_l;
                    }
                    goto L193_l;
                }
                if (value == 6) {
                    if (value_19 != 0) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_126 = (Club *)*(s32 *)text;
                            short_name = club_126->short_name;
                            format_text(text_buffer, g_009a3334, club_126->short_name_gender, club_126->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_75 = *(s32 *)(match + 24);
                        if (value_75 != 0) {
                            club_125 = (Club *)*(s32 *)text;
                            short_name = club_125->short_name;
                            format_text(text_buffer, g_009a3284, club_125->short_name_gender, club_125->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_75 + 55), *(s8 *)(value_75 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_124 = (Club *)*(s32 *)text;
                        short_name = club_124->short_name;
                        format_text(text_buffer, g_009a31ec, club_124->short_name_gender, club_124->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (*(s8 *)(match + 75) != -1) {
                        club_145 = (Club *)*(s32 *)text;
                        short_name = club_145->short_name;
                        format_text(text_buffer, g_009a3148, club_145->short_name_gender, club_145->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    } else {
                        value_74 = *(s32 *)(match + 24);
                        if (value_74 != 0) {
                            club_138 = (Club *)*(s32 *)text;
                            short_name = club_138->short_name;
                            format_text(text_buffer, g_009a308c, club_138->short_name_gender, club_138->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_74 + 55), *(s8 *)(value_74 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                        } else {
                            club_144 = (Club *)*(s32 *)text;
                            short_name = club_144->short_name;
                            format_text(text_buffer, g_009a2fe0, club_144->short_name_gender, club_144->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_123 = (Club *)*(s32 *)text;
                            short_name = club_123->short_name;
                            format_text(text_buffer, g_009a2f38, club_123->short_name_gender, club_123->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_73 = *(s32 *)(match + 24);
                        if (value_73 != 0) {
                            club_122 = (Club *)*(s32 *)text;
                            short_name = club_122->short_name;
                            format_text(text_buffer, g_009a2e84, club_122->short_name_gender, club_122->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_73 + 55), *(s8 *)(value_73 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_121 = (Club *)*(s32 *)text;
                        short_name = club_121->short_name;
                        format_text(text_buffer, g_009a2de8, club_121->short_name_gender, club_121->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value == 3) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_120 = (Club *)*(s32 *)text;
                            short_name = club_120->short_name;
                            format_text(text_buffer, g_009a2d48, club_120->short_name_gender, club_120->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (*(s32 *)(match + 24) == 0) {
                            club_119 = (Club *)*(s32 *)text;
                            short_name = club_119->short_name;
                            format_text(text_buffer, g_009a2cb4, club_119->short_name_gender, club_119->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        goto L368_l;
                    }
                    if (value == 5) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_143 = (Club *)*(s32 *)text;
                            short_name = club_143->short_name;
                            format_text(text_buffer, g_009a2c0c, club_143->short_name_gender, club_143->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else {
                            value_72 = *(s32 *)(match + 24);
                            if (value_72 != 0) {
                                club_137 = (Club *)*(s32 *)text;
                                short_name = club_137->short_name;
                                format_text(text_buffer, g_009a2b50, club_137->short_name_gender, club_137->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_72 + 55), *(s8 *)(value_72 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                            } else {
                                club_142 = (Club *)*(s32 *)text;
                                short_name = club_142->short_name;
                                format_text(text_buffer, g_009a2ab0, club_142->short_name_gender, club_142->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                            }
                        }
                    } else if (value == 7) {
                        if (*(s8 *)(match + 75) == -1) {
                            value_71 = *(s32 *)(match + 24);
                            if (value_71 != 0) {
                                club_136 = (Club *)*(s32 *)text;
                                short_name = club_136->short_name;
                                format_text(text_buffer, g_009a29f0, club_136->short_name_gender, club_136->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_71 + 55), *(s8 *)(value_71 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                goto L78_l;
                            }
                        }
                        club_141 = (Club *)*(s32 *)text;
                        short_name = club_141->short_name;
                        format_text(text_buffer, g_009a294c, club_141->short_name_gender, club_141->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    } else {
                        if (value_19 != 0) {
                            if (*(s8 *)(match + 75) != -1) {
                                club_118 = (Club *)*(s32 *)text;
                                short_name = club_118->short_name;
                                format_text(text_buffer, g_009a28b4, club_118->short_name_gender, club_118->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            value_70 = *(s32 *)(match + 24);
                            if (value_70 != 0) {
                                club_117 = (Club *)*(s32 *)text;
                                short_name = club_117->short_name;
                                format_text(text_buffer, g_009a2808, club_117->short_name_gender, club_117->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_70 + 55), *(s8 *)(value_70 + 55), short_name, frame.out_2, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_116 = (Club *)*(s32 *)text;
                            short_name = club_116->short_name;
                            format_text(text_buffer, g_009a2778, club_116->short_name_gender, club_116->short_name_gender, value_15, value_15, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_2, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (*(s8 *)(match + 75) != -1) {
                            club_140 = (Club *)*(s32 *)text;
                            short_name = club_140->short_name;
                            format_text(text_buffer, g_009a26dc, club_140->short_name_gender, club_140->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else {
                            value_69 = *(s32 *)(match + 24);
                            if (value_69 != 0) {
                                club_135 = (Club *)*(s32 *)text;
                                short_name = club_135->short_name;
                                format_text(text_buffer, g_009a2630, club_135->short_name_gender, club_135->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_69 + 55), *(s8 *)(value_69 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                            } else {
                                club_139 = (Club *)*(s32 *)text;
                                short_name = club_139->short_name;
                                format_text(text_buffer, g_009a25a0, club_139->short_name_gender, club_139->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                            }
                        }
                    }
                }
            }
        L78_l:;
            ;
            format_text(frame.out, g_009a3d94, arguments_2, arguments);
            goto L435_l;
        }
        if (value_19 != 0) {
            club_6 = (Club *)*(s32 *)text;
            value_13 = value_2 + 56;
            value_14 = *(s8 *)(value_2 + 82);
            short_name = club_6->short_name;
            short_name_gender_3 = club_6->short_name_gender;
            if (value_17 < value_16) {
                format_text(text_buffer, g_009a252c, short_name_gender_3, short_name_gender_3, value_15, value_15, value_14, value_14, short_name, frame.out_2, value_13);
                goto L434_l;
            }
            format_text(text_buffer, g_009a2494, short_name_gender_3, short_name_gender_3, value_15, value_15, value_14, value_14, short_name, frame.out_2, value_13);
            goto L434_l;
        }
        club_2 = (Club *)*(s32 *)text;
        value_5 = (s8)value_6;
        value_4 = *(s8 *)(value_2 + 82);
        short_name = club_2->short_name;
        short_name_gender = club_2->short_name_gender;
        value_3 = (u32)frame.out_3;
        value_8 = (u32)frame.out_3;
        if (value_17 > value_16) {
            goto L424_l;
        }
        goto L425_l;
    }
    if (name_id == -2) {
        if (value_40 == 6) {
            value_54 = *(s32 *)(match + 24);
            if (value_19 != 0) {
                if (value_54 != 0) {
                    club_115 = (Club *)*(s32 *)text;
                    short_name = club_115->short_name;
                    format_text(text_buffer, g_009a23dc, club_115->short_name_gender, club_115->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_54 + 55), *(s8 *)(value_54 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                    goto L435_l;
                }
                club_114 = (Club *)*(s32 *)text;
                short_name = club_114->short_name;
                format_text(text_buffer, g_009a233c, club_114->short_name_gender, club_114->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                goto L435_l;
            }
            if (value_54 == 0) {
                club_113 = (Club *)*(s32 *)text;
                short_name = club_113->short_name;
                format_text(text_buffer, g_009a2294, club_113->short_name_gender, club_113->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                goto L435_l;
            }
        } else {
            if (value_40 == 8) {
                value_53 = *(s32 *)(match + 24);
                if (value_19 != 0) {
                    if (value_53 != 0) {
                        club_112 = (Club *)*(s32 *)text;
                        short_name = club_112->short_name;
                        format_text(text_buffer, g_009a21d0, club_112->short_name_gender, club_112->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                        goto L435_l;
                    }
                    club_111 = (Club *)*(s32 *)text;
                    short_name = club_111->short_name;
                    format_text(text_buffer, g_009a2124, club_111->short_name_gender, club_111->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                if (value_53 == 0) {
                    club_110 = (Club *)*(s32 *)text;
                    short_name = club_110->short_name;
                    format_text(text_buffer, g_009a2070, club_110->short_name_gender, club_110->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                goto L269_l;
            }
            if (value_40 == 3) {
                value_68 = *(s32 *)(match + 24);
                if (value_19 != 0) {
                    if (value_68 != 0) {
                        club_109 = (Club *)*(s32 *)text;
                        short_name = club_109->short_name;
                        format_text(text_buffer, g_009a1fbc, club_109->short_name_gender, club_109->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_68 + 55), *(s8 *)(value_68 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                        goto L435_l;
                    }
                    club_108 = (Club *)*(s32 *)text;
                    short_name = club_108->short_name;
                    format_text(text_buffer, g_009a1f24, club_108->short_name_gender, club_108->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                    goto L435_l;
                }
                if (value_68 != 0) {
                    club_89 = (Club *)*(s32 *)text;
                    short_name = club_89->short_name;
                    format_text(text_buffer, g_009a3a0c, club_89->short_name_gender, club_89->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_68 + 55), *(s8 *)(value_68 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                } else {
                    club_85 = (Club *)*(s32 *)text;
                    short_name = club_85->short_name;
                    format_text(text_buffer, g_009a3964, club_85->short_name_gender, club_85->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                }
            } else {
                if (value_40 == 4) {
                    value_45 = *(s32 *)(match + 24);
                    if (value_19 != 0) {
                        if (value_45 != 0) {
                            club_107 = (Club *)*(s32 *)text;
                            short_name = club_107->short_name;
                            format_text(text_buffer, g_009a1e74, club_107->short_name_gender, club_107->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_45 + 55), *(s8 *)(value_45 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_106 = (Club *)*(s32 *)text;
                        short_name = club_106->short_name;
                        format_text(text_buffer, g_009a1de0, club_106->short_name_gender, club_106->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value_45 == 0) {
                        club_105 = (Club *)*(s32 *)text;
                        short_name = club_105->short_name;
                        format_text(text_buffer, g_009a1d40, club_105->short_name_gender, club_105->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    goto L295_l;
                }
                if (value_40 == 5) {
                    value_41 = *(s32 *)(match + 24);
                    if (value_19 != 0) {
                        if (value_41 != 0) {
                            club_104 = (Club *)*(s32 *)text;
                            short_name = club_104->short_name;
                            format_text(text_buffer, g_009a1c90, club_104->short_name_gender, club_104->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_41 + 55), *(s8 *)(value_41 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_103 = (Club *)*(s32 *)text;
                        short_name = club_103->short_name;
                        format_text(text_buffer, g_009a1bfc, club_103->short_name_gender, club_103->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value_41 == 0) {
                        club_102 = (Club *)*(s32 *)text;
                        short_name = club_102->short_name;
                        format_text(text_buffer, g_009a1b5c, club_102->short_name_gender, club_102->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    goto L308_l;
                }
                if (value_40 == 7) {
                    value_36 = *(s32 *)(match + 24);
                    if (value_19 != 0) {
                        if (value_36 != 0) {
                            club_101 = (Club *)*(s32 *)text;
                            short_name = club_101->short_name;
                            format_text(text_buffer, g_009a1aa0, club_101->short_name_gender, club_101->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_36 + 55), *(s8 *)(value_36 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_100 = (Club *)*(s32 *)text;
                        short_name = club_100->short_name;
                        format_text(text_buffer, g_009a1a00, club_100->short_name_gender, club_100->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value_36 == 0) {
                        goto L193_l;
                    }
                    goto L321_l;
                }
                if (value == 6) {
                    value_66 = *(s8 *)(match + 75);
                    if (value_19 != 0) {
                        if (value_66 != -1) {
                            club_98 = (Club *)*(s32 *)text;
                            short_name = club_98->short_name;
                            format_text(text_buffer, g_009a18c0, club_98->short_name_gender, club_98->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_67 = *(s32 *)(match + 24);
                        if (value_67 != 0) {
                            club_97 = (Club *)*(s32 *)text;
                            short_name = club_97->short_name;
                            format_text(text_buffer, g_009a1818, club_97->short_name_gender, club_97->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_67 + 55), *(s8 *)(value_67 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_96 = (Club *)*(s32 *)text;
                        short_name = club_96->short_name;
                        format_text(text_buffer, g_009a178c, club_96->short_name_gender, club_96->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value_66 != -1) {
                        club_84 = (Club *)*(s32 *)text;
                        short_name = club_84->short_name;
                        format_text(text_buffer, g_009a16ec, club_84->short_name_gender, club_84->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    } else {
                        value_65 = *(s32 *)(match + 24);
                        if (value_65 != 0) {
                            club_88 = (Club *)*(s32 *)text;
                            short_name = club_88->short_name;
                            format_text(text_buffer, g_009a1638, club_88->short_name_gender, club_88->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_65 + 55), *(s8 *)(value_65 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                        } else {
                            club_83 = (Club *)*(s32 *)text;
                            short_name = club_83->short_name;
                            format_text(text_buffer, g_009a15a0, club_83->short_name_gender, club_83->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_95 = (Club *)*(s32 *)text;
                            short_name = club_95->short_name;
                            format_text(text_buffer, g_009a1504, club_95->short_name_gender, club_95->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_64 = *(s32 *)(match + 24);
                        if (value_64 != 0) {
                            club_94 = (Club *)*(s32 *)text;
                            short_name = club_94->short_name;
                            format_text(text_buffer, g_009a1458, club_94->short_name_gender, club_94->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_64 + 55), *(s8 *)(value_64 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_93 = (Club *)*(s32 *)text;
                        short_name = club_93->short_name;
                        format_text(text_buffer, g_009a13c8, club_93->short_name_gender, club_93->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value == 3) {
                        if (*(s8 *)(match + 75) != -1) {
                            club_92 = (Club *)*(s32 *)text;
                            short_name = club_92->short_name;
                            format_text(text_buffer, g_009a1334, club_92->short_name_gender, club_92->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_63 = *(s32 *)(match + 24);
                        if (value_63 != 0) {
                            club_91 = (Club *)*(s32 *)text;
                            short_name = club_91->short_name;
                            format_text(text_buffer, g_009a1290, club_91->short_name_gender, club_91->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_90 = (Club *)*(s32 *)text;
                        short_name = club_90->short_name;
                        format_text(text_buffer, g_009a1204, club_90->short_name_gender, club_90->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value == 5) {
                        if (*(s8 *)(match + 75) == -1) {
                            value_62 = *(s32 *)(match + 24);
                            if (value_62 != 0) {
                                club_87 = (Club *)*(s32 *)text;
                                short_name = club_87->short_name;
                                format_text(text_buffer, g_009a2b50, club_87->short_name_gender, club_87->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_62 + 55), *(s8 *)(value_62 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                goto L236_l;
                            }
                        }
                        club_82 = (Club *)*(s32 *)text;
                        short_name = club_82->short_name;
                        format_text(text_buffer, g_009a2ab0, club_82->short_name_gender, club_82->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    } else if (value == 7) {
                        if (*(s8 *)(match + 75) == -1) {
                            value_61 = *(s32 *)(match + 24);
                            if (value_61 != 0) {
                                club_86 = (Club *)*(s32 *)text;
                                short_name = club_86->short_name;
                                format_text(text_buffer, g_009a29f0, club_86->short_name_gender, club_86->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_61 + 55), *(s8 *)(value_61 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                goto L236_l;
                            }
                        }
                        club_81 = (Club *)*(s32 *)text;
                        short_name = club_81->short_name;
                        format_text(text_buffer, g_009a294c, club_81->short_name_gender, club_81->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    } else {
                        value_59 = *(s8 *)(match + 75);
                        if (value_19 != 0) {
                            if (value_59 != -1) {
                                club_77 = (Club *)*(s32 *)text;
                                short_name = club_77->short_name;
                                format_text(text_buffer, g_009a1174, club_77->short_name_gender, club_77->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            value_60 = *(s32 *)(match + 24);
                            if (value_60 != 0) {
                                club_76 = (Club *)*(s32 *)text;
                                short_name = club_76->short_name;
                                format_text(text_buffer, g_009a10d4, club_76->short_name_gender, club_76->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_60 + 55), *(s8 *)(value_60 + 55), short_name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_75 = (Club *)*(s32 *)text;
                            short_name = club_75->short_name;
                            format_text(text_buffer, g_009a1050, club_75->short_name_gender, club_75->short_name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (value_59 != -1) {
                            club_80 = (Club *)*(s32 *)text;
                            short_name = club_80->short_name;
                            format_text(text_buffer, g_009a26dc, club_80->short_name_gender, club_80->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else {
                            value_58 = *(s32 *)(match + 24);
                            if (value_58 != 0) {
                                club_78 = (Club *)*(s32 *)text;
                                short_name = club_78->short_name;
                                format_text(text_buffer, g_009a2630, club_78->short_name_gender, club_78->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_58 + 55), *(s8 *)(value_58 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                            } else {
                                club_79 = (Club *)*(s32 *)text;
                                short_name = club_79->short_name;
                                format_text(text_buffer, g_009a25a0, club_79->short_name_gender, club_79->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                            }
                        }
                    }
                }
            }
        L236_l:;
            ;
            format_text(frame.out, g_009a3d94, arguments_2, arguments);
            goto L435_l;
        }
    } else {
        if (value_17 >= 0 && value_16 >= 0) {
            if (value_40 == 6) {
                if (value_19 != 0) {
                    if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                        value_57 = *(s32 *)(match + 24);
                        if (value_57 != 0) {
                            club_43 = (Club *)*(s32 *)text;
                            short_name = club_43->short_name;
                            value_56 = (Competition *)*(s32 *)(match + 20);
                            *(s32 *)&text[8] = club_43->short_name_gender;
                            format_text(text_buffer, g_009a0f8c, *(s32 *)&text[8], *(s32 *)&text[8], value_56->name_gender, value_56->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_57 + 55), *(s8 *)(value_57 + 55), short_name, (s32)value_56->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                        } else {
                            club_42 = (Club *)*(s32 *)text;
                            short_name = club_42->short_name;
                            format_text(text_buffer, g_009a0ee4, club_42->short_name_gender, club_42->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                        }
                    } else {
                        value_55 = *(s32 *)(match + 24);
                        if (value_55 != 0) {
                            club_74 = (Club *)*(s32 *)text;
                            short_name = club_74->short_name;
                            format_text(text_buffer, g_009a0e20, club_74->short_name_gender, club_74->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_55 + 55), *(s8 *)(value_55 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_73 = (Club *)*(s32 *)text;
                        short_name = club_73->short_name;
                        format_text(text_buffer, g_009a0d78, club_73->short_name_gender, club_73->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                } else {
                    value_54 = *(s32 *)(match + 24);
                    if (value_54 != 0) {
                        goto L261_l;
                    }
                    goto L262_l;
                }
            } else {
                if (value_40 == 8) {
                    value_53 = *(s32 *)(match + 24);
                    if (value_19 != 0) {
                        if (value_53 != 0) {
                            club_70 = (Club *)*(s32 *)text;
                            short_name = club_70->short_name;
                            format_text(text_buffer, g_009a0be4, club_70->short_name_gender, club_70->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_69 = (Club *)*(s32 *)text;
                        short_name = club_69->short_name;
                        format_text(text_buffer, g_009a0b30, club_69->short_name_gender, club_69->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    if (value_53 != 0) {
                        goto L269_l;
                    }
                    goto L270_l;
                }
                if (value_40 == 3) {
                    if (value_19 != 0) {
                        if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                            value_52 = *(s32 *)(match + 24);
                            if (value_52 != 0) {
                                club_41 = (Club *)*(s32 *)text;
                                short_name = club_41->short_name;
                                value_51 = (Competition *)*(s32 *)(match + 20);
                                *(s32 *)&text[8] = club_41->short_name_gender;
                                format_text(text_buffer, g_009a09a0, *(s32 *)&text[8], *(s32 *)&text[8], value_51->name_gender, value_51->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_52 + 55), *(s8 *)(value_52 + 55), short_name, (s32)value_51->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L392_l;
                            }
                            club_40 = (Club *)*(s32 *)text;
                            short_name = club_40->short_name;
                            format_text(text_buffer, g_009a08fc, club_40->short_name_gender, club_40->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                            goto L392_l;
                        }
                        value_50 = *(s32 *)(match + 24);
                        if (value_50 != 0) {
                            club_66 = (Club *)*(s32 *)text;
                            short_name = club_66->short_name;
                            format_text(text_buffer, g_009a0840, club_66->short_name_gender, club_66->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_50 + 55), *(s8 *)(value_50 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                            goto L435_l;
                        }
                        club_65 = (Club *)*(s32 *)text;
                        short_name = club_65->short_name;
                        format_text(text_buffer, g_009a079c, club_65->short_name_gender, club_65->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                        goto L435_l;
                    }
                    value_49 = *(s32 *)(match + 24);
                    if (value_49 != 0) {
                        club_19 = (Club *)*(s32 *)text;
                        short_name = club_19->short_name;
                        format_text(text_buffer, g_009a3a0c, club_19->short_name_gender, club_19->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_49 + 55), *(s8 *)(value_49 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                    } else {
                        club_13 = (Club *)*(s32 *)text;
                        short_name = club_13->short_name;
                        format_text(text_buffer, g_009a3964, club_13->short_name_gender, club_13->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                    }
                } else {
                    if (value_40 == 4) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_48 = *(s32 *)(match + 24);
                                if (value_48 != 0) {
                                    club_39 = (Club *)*(s32 *)text;
                                    short_name = club_39->short_name;
                                    value_47 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_39->short_name_gender;
                                    format_text(text_buffer, g_009a06e4, *(s32 *)&text[8], *(s32 *)&text[8], value_47->name_gender, value_47->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_48 + 55), *(s8 *)(value_48 + 55), short_name, (s32)value_47->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_38 = (Club *)*(s32 *)text;
                                short_name = club_38->short_name;
                                format_text(text_buffer, g_009a0644, club_38->short_name_gender, club_38->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            value_46 = *(s32 *)(match + 24);
                            if (value_46 != 0) {
                                club_64 = (Club *)*(s32 *)text;
                                short_name = club_64->short_name;
                                format_text(text_buffer, g_009a058c, club_64->short_name_gender, club_64->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_46 + 55), *(s8 *)(value_46 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_63 = (Club *)*(s32 *)text;
                            short_name = club_63->short_name;
                            format_text(text_buffer, g_009a04f0, club_63->short_name_gender, club_63->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_45 = *(s32 *)(match + 24);
                        if (value_45 != 0) {
                            goto L295_l;
                        }
                        goto L296_l;
                    }
                    if (value_40 == 5) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_44 = *(s32 *)(match + 24);
                                if (value_44 != 0) {
                                    club_37 = (Club *)*(s32 *)text;
                                    short_name = club_37->short_name;
                                    value_43 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_37->short_name_gender;
                                    format_text(text_buffer, g_009a0438, *(s32 *)&text[8], *(s32 *)&text[8], value_43->name_gender, value_43->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_44 + 55), *(s8 *)(value_44 + 55), short_name, (s32)value_43->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_36 = (Club *)*(s32 *)text;
                                short_name = club_36->short_name;
                                format_text(text_buffer, g_009a0398, club_36->short_name_gender, club_36->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            value_42 = *(s32 *)(match + 24);
                            if (value_42 != 0) {
                                club_60 = (Club *)*(s32 *)text;
                                short_name = club_60->short_name;
                                format_text(text_buffer, g_009a02e0, club_60->short_name_gender, club_60->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_42 + 55), *(s8 *)(value_42 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_59 = (Club *)*(s32 *)text;
                            short_name = club_59->short_name;
                            format_text(text_buffer, g_009a0244, club_59->short_name_gender, club_59->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_41 = *(s32 *)(match + 24);
                        if (value_41 != 0) {
                            goto L308_l;
                        }
                        goto L309_l;
                    }
                    if (value_40 == 7) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_39 = *(s32 *)(match + 24);
                                if (value_39 != 0) {
                                    club_35 = (Club *)*(s32 *)text;
                                    short_name = club_35->short_name;
                                    value_38 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_35->short_name_gender;
                                    format_text(text_buffer, g_009a0180, *(s32 *)&text[8], *(s32 *)&text[8], value_38->name_gender, value_38->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_39 + 55), *(s8 *)(value_39 + 55), short_name, (s32)value_38->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_34 = (Club *)*(s32 *)text;
                                short_name = club_34->short_name;
                                format_text(text_buffer, g_009a00d4, club_34->short_name_gender, club_34->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            value_37 = *(s32 *)(match + 24);
                            if (value_37 != 0) {
                                club_56 = (Club *)*(s32 *)text;
                                short_name = club_56->short_name;
                                format_text(text_buffer, g_009a0010, club_56->short_name_gender, club_56->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_37 + 55), *(s8 *)(value_37 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_55 = (Club *)*(s32 *)text;
                            short_name = club_55->short_name;
                            format_text(text_buffer, g_0099ff68, club_55->short_name_gender, club_55->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        value_36 = *(s32 *)(match + 24);
                        if (value_36 != 0) {
                            goto L321_l;
                        }
                        goto L193_l;
                    }
                    if (value == 6) {
                        value_32 = *(s8 *)(match + 75);
                        if (value_19 != 0) {
                            if (value_32 != -1) {
                                if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                    club_33 = (Club *)*(s32 *)text;
                                    short_name = club_33->short_name;
                                    format_text(text_buffer, g_0099fe04, club_33->short_name_gender, club_33->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                    goto L392_l;
                                }
                                club_53 = (Club *)*(s32 *)text;
                                short_name = club_53->short_name;
                                format_text(text_buffer, g_0099fd64, club_53->short_name_gender, club_53->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_35 = *(s32 *)(match + 24);
                                if (value_35 != 0) {
                                    club_32 = (Club *)*(s32 *)text;
                                    short_name = club_32->short_name;
                                    value_34 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_32->short_name_gender;
                                    format_text(text_buffer, g_0099fcb4, *(s32 *)&text[8], *(s32 *)&text[8], value_34->name_gender, value_34->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_35 + 55), *(s8 *)(value_35 + 55), short_name, (s32)value_34->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_31 = (Club *)*(s32 *)text;
                                short_name = club_31->short_name;
                                format_text(text_buffer, g_0099fc1c, club_31->short_name_gender, club_31->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            value_33 = *(s32 *)(match + 24);
                            if (value_33 != 0) {
                                club_52 = (Club *)*(s32 *)text;
                                short_name = club_52->short_name;
                                format_text(text_buffer, g_0099fb6c, club_52->short_name_gender, club_52->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_33 + 55), *(s8 *)(value_33 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_51 = (Club *)*(s32 *)text;
                            short_name = club_51->short_name;
                            format_text(text_buffer, g_0099fad8, club_51->short_name_gender, club_51->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (value_32 != -1) {
                            club_12 = (Club *)*(s32 *)text;
                            short_name = club_12->short_name;
                            format_text(text_buffer, g_009a16ec, club_12->short_name_gender, club_12->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else {
                            value_31 = *(s32 *)(match + 24);
                            if (value_31 != 0) {
                                club_18 = (Club *)*(s32 *)text;
                                short_name = club_18->short_name;
                                format_text(text_buffer, g_009a1638, club_18->short_name_gender, club_18->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_31 + 55), *(s8 *)(value_31 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                            } else {
                                club_11 = (Club *)*(s32 *)text;
                                short_name = club_11->short_name;
                                format_text(text_buffer, g_009a15a0, club_11->short_name_gender, club_11->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                            }
                        }
                    } else {
                        if (value == 2) {
                            if (*(s8 *)(match + 75) != -1) {
                                if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                    club_30 = (Club *)*(s32 *)text;
                                    short_name = club_30->short_name;
                                    format_text(text_buffer, g_0099fa34, club_30->short_name_gender, club_30->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                    goto L392_l;
                                }
                                club_50 = (Club *)*(s32 *)text;
                                short_name = club_50->short_name;
                                format_text(text_buffer, g_0099f990, club_50->short_name_gender, club_50->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_30 = *(s32 *)(match + 24);
                                if (value_30 != 0) {
                                    club_29 = (Club *)*(s32 *)text;
                                    short_name = club_29->short_name;
                                    value_29 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_29->short_name_gender;
                                    format_text(text_buffer, g_0099f8d8, *(s32 *)&text[8], *(s32 *)&text[8], value_29->name_gender, value_29->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_30 + 55), *(s8 *)(value_30 + 55), short_name, (s32)value_29->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_28 = (Club *)*(s32 *)text;
                                short_name = club_28->short_name;
                                format_text(text_buffer, g_0099f83c, club_28->short_name_gender, club_28->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            value_28 = *(s32 *)(match + 24);
                            if (value_28 != 0) {
                                club_49 = (Club *)*(s32 *)text;
                                short_name = club_49->short_name;
                                format_text(text_buffer, g_0099f788, club_49->short_name_gender, club_49->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_28 + 55), *(s8 *)(value_28 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                goto L435_l;
                            }
                            club_48 = (Club *)*(s32 *)text;
                            short_name = club_48->short_name;
                            format_text(text_buffer, g_0099f6f0, club_48->short_name_gender, club_48->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (value == 3) {
                            if (*(s8 *)(match + 75) != -1) {
                                if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                    club_27 = (Club *)*(s32 *)text;
                                    short_name = club_27->short_name;
                                    format_text(text_buffer, g_0099f650, club_27->short_name_gender, club_27->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                    goto L392_l;
                                }
                                club_47 = (Club *)*(s32 *)text;
                                short_name = club_47->short_name;
                                format_text(text_buffer, g_0099f5b0, club_47->short_name_gender, club_47->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                value_27 = *(s32 *)(match + 24);
                                if (value_27 != 0) {
                                    club_26 = (Club *)*(s32 *)text;
                                    short_name = club_26->short_name;
                                    value_26 = (Competition *)*(s32 *)(match + 20);
                                    *(s32 *)&text[8] = club_26->short_name_gender;
                                    format_text(text_buffer, g_0099f500, *(s32 *)&text[8], *(s32 *)&text[8], value_26->name_gender, value_26->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_27 + 55), *(s8 *)(value_27 + 55), short_name, (s32)value_26->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L392_l;
                                }
                                club_25 = (Club *)*(s32 *)text;
                                short_name = club_25->short_name;
                                format_text(text_buffer, g_0099f46c, club_25->short_name_gender, club_25->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                goto L392_l;
                            }
                            if (*(s32 *)(match + 24) != 0) {
                                goto L368_l;
                            }
                            club_45 = (Club *)*(s32 *)text;
                            short_name = club_45->short_name;
                            format_text(text_buffer, g_009a2cb4, club_45->short_name_gender, club_45->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                            goto L435_l;
                        }
                        if (value == 5) {
                            if (*(s8 *)(match + 75) == -1) {
                                value_25 = *(s32 *)(match + 24);
                                if (value_25 != 0) {
                                    club_17 = (Club *)*(s32 *)text;
                                    short_name = club_17->short_name;
                                    format_text(text_buffer, g_009a2b50, club_17->short_name_gender, club_17->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_25 + 55), *(s8 *)(value_25 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                    goto L411_l;
                                }
                            }
                            club_10 = (Club *)*(s32 *)text;
                            short_name = club_10->short_name;
                            format_text(text_buffer, g_009a2ab0, club_10->short_name_gender, club_10->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else if (value == 7) {
                            if (*(s8 *)(match + 75) == -1) {
                                value_24 = *(s32 *)(match + 24);
                                if (value_24 != 0) {
                                    club_16 = (Club *)*(s32 *)text;
                                    short_name = club_16->short_name;
                                    format_text(text_buffer, g_009a29f0, club_16->short_name_gender, club_16->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_24 + 55), *(s8 *)(value_24 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                    goto L411_l;
                                }
                            }
                            club_9 = (Club *)*(s32 *)text;
                            short_name = club_9->short_name;
                            format_text(text_buffer, g_009a294c, club_9->short_name_gender, club_9->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                        } else {
                            value_21 = *(s8 *)(match + 75);
                            if (value_19 != 0) {
                                if (value_21 != -1) {
                                    if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                        club_24 = (Club *)*(s32 *)text;
                                        short_name = club_24->short_name;
                                        format_text(text_buffer, g_0099f324, club_24->short_name_gender, club_24->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                        goto L392_l;
                                    }
                                    club_44 = (Club *)*(s32 *)text;
                                    short_name = club_44->short_name;
                                    format_text(text_buffer, g_0099f28c, club_44->short_name_gender, club_44->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                                    goto L435_l;
                                }
                                if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                                    value_23 = *(s32 *)(match + 24);
                                    if (value_23 != 0) {
                                        club_23 = (Club *)*(s32 *)text;
                                        short_name = club_23->short_name;
                                        format_text(text_buffer, g_0099f1e4, club_23->short_name_gender, club_23->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_23 + 55), *(s8 *)(value_23 + 55), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    } else {
                                        club_22 = (Club *)*(s32 *)text;
                                        short_name = club_22->short_name;
                                        format_text(text_buffer, g_0099f158, club_22->short_name_gender, club_22->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, arguments, arguments_2, value_2 + 56);
                                    }
                                    goto L392_l;
                                }
                                value_22 = *(s32 *)(match + 24);
                                if (value_22 != 0) {
                                    club_21 = (Club *)*(s32 *)text;
                                    short_name = club_21->short_name;
                                    format_text(text_buffer, g_0099f0b0, club_21->short_name_gender, club_21->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_22 + 55), *(s8 *)(value_22 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
                                    goto L435_l;
                                }
                                club_20 = (Club *)*(s32 *)text;
                                short_name = club_20->short_name;
                                format_text(text_buffer, g_0099f020, club_20->short_name_gender, club_20->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
                                goto L435_l;
                            }
                            value_20 = match + 24;
                            if (value_21 != -1) {
                                if (*(s32 *)value_20 != 0) {
                                    club_15 = (Club *)*(s32 *)text;
                                    short_name = club_15->short_name;
                                    format_text(text_buffer, g_0099ef6c, club_15->short_name_gender, club_15->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(*(s32 *)value_20 + 55), *(s8 *)(*(s32 *)value_20 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                } else {
                                    club_8 = (Club *)*(s32 *)text;
                                    short_name = club_8->short_name;
                                    format_text(text_buffer, g_009a26dc, club_8->short_name_gender, club_8->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                                }
                            } else {
                                if (*(s32 *)value_20 != 0) {
                                    club_14 = (Club *)*(s32 *)text;
                                    short_name = club_14->short_name;
                                    format_text(text_buffer, g_009a2630, club_14->short_name_gender, club_14->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(*(s32 *)value_20 + 55), *(s8 *)(*(s32 *)value_20 + 55), short_name, frame.out_3, arguments_2, arguments, value_2 + 56, frame.out_4);
                                } else {
                                    club_7 = (Club *)*(s32 *)text;
                                    short_name = club_7->short_name;
                                    format_text(text_buffer, g_009a25a0, club_7->short_name_gender, club_7->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments_2, arguments, value_2 + 56);
                                }
                            }
                        }
                    }
                }
            L411_l:;
                ;
                format_text(frame.out, g_009a3d94, arguments_2, arguments);
                goto L435_l;
            }
        L392_l:;
            ;
            strcpy(frame.out_3, ((Competition *)*(s32 *)(match + 20))->name);
            goto L435_l;
        }
        if (value_19 != 0) {
            if (*(s16 *)&text[8] == 150 && *(s16 *)(match + 50) == 0) {
                value_12 = value_2 + 56;
                if (value_17 < value_16) {
                    club_5 = (Club *)*(s32 *)text;
                    short_name = club_5->short_name;
                    format_text(text_buffer, g_0099eef8, club_5->short_name_gender, club_5->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, value_12);
                    goto L434_l;
                }
                club_4 = (Club *)*(s32 *)text;
                short_name = club_4->short_name;
                format_text(text_buffer, g_0099ee60, club_4->short_name_gender, club_4->short_name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, ((Competition *)*(s32 *)(match + 20))->name_gender, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, (s32)((Competition *)*(s32 *)(match + 20))->name, value_12);
                goto L434_l;
            }
            club_3 = (Club *)*(s32 *)text;
            value_11 = (s8)value_6;
            value_9 = value_2 + 56;
            short_name = club_3->short_name;
            value_10 = *(s8 *)(value_2 + 82);
            short_name_gender_2 = club_3->short_name_gender;
            if (value_17 < value_16) {
                format_text(text_buffer, g_0099edec, short_name_gender_2, short_name_gender_2, value_11, value_11, value_10, value_10, short_name, frame.out_3, value_9);
                goto L434_l;
            }
            format_text(text_buffer, g_0099ed54, short_name_gender_2, short_name_gender_2, value_11, value_11, value_10, value_10, short_name, frame.out_3, value_9);
            goto L434_l;
        }
        club = (Club *)*(s32 *)text;
        value_5 = (s8)value_6;
        value_4 = *(s8 *)(value_2 + 82);
        short_name = club->short_name;
        short_name_gender = club->short_name_gender;
        value_3 = (u32)frame.out_3;
        value_8 = (u32)frame.out_3;
        if (value_17 > value_16) {
            goto L424_l;
        }
        goto L425_l;
    }
L261_l:;
    ;
    club_72 = (Club *)*(s32 *)text;
    short_name = club_72->short_name;
    format_text(text_buffer, g_009a0cb4, club_72->short_name_gender, club_72->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_54 + 55), *(s8 *)(value_54 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L269_l:;
    ;
    club_68 = (Club *)*(s32 *)text;
    short_name = club_68->short_name;
    format_text(text_buffer, g_009a0a60, club_68->short_name_gender, club_68->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L295_l:;
    ;
    club_62 = (Club *)*(s32 *)text;
    short_name = club_62->short_name;
    format_text(text_buffer, g_009a3754, club_62->short_name_gender, club_62->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_45 + 55), *(s8 *)(value_45 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L308_l:;
    ;
    club_58 = (Club *)*(s32 *)text;
    short_name = club_58->short_name;
    format_text(text_buffer, g_009a3544, club_58->short_name_gender, club_58->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_41 + 55), *(s8 *)(value_41 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L193_l:;
    ;
    club_99 = (Club *)*(s32 *)text;
    short_name = club_99->short_name;
    format_text(text_buffer, g_009a1954, club_99->short_name_gender, club_99->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
    goto L435_l;
L262_l:;
    ;
    club_71 = (Club *)*(s32 *)text;
    short_name = club_71->short_name;
    format_text(text_buffer, g_009a2294, club_71->short_name_gender, club_71->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
    goto L435_l;
L270_l:;
    ;
    club_67 = (Club *)*(s32 *)text;
    short_name = club_67->short_name;
    format_text(text_buffer, g_009a2070, club_67->short_name_gender, club_67->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
    goto L435_l;
L296_l:;
    ;
    club_61 = (Club *)*(s32 *)text;
    short_name = club_61->short_name;
    format_text(text_buffer, g_009a1d40, club_61->short_name_gender, club_61->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
    goto L435_l;
L309_l:;
    ;
    club_57 = (Club *)*(s32 *)text;
    short_name = club_57->short_name;
    format_text(text_buffer, g_009a1b5c, club_57->short_name_gender, club_57->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), short_name, frame.out_3, arguments, arguments_2, value_2 + 56);
    goto L435_l;
L321_l:;
    ;
    club_54 = (Club *)*(s32 *)text;
    short_name = club_54->short_name;
    format_text(text_buffer, g_0099fea4, club_54->short_name_gender, club_54->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(value_36 + 55), *(s8 *)(value_36 + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L368_l:;
    ;
    club_46 = (Club *)*(s32 *)text;
    short_name = club_46->short_name;
    format_text(text_buffer, g_0099f3bc, club_46->short_name_gender, club_46->short_name_gender, (s8)value_6, (s8)value_6, *(s8 *)(value_2 + 82), *(s8 *)(value_2 + 82), *(s8 *)(*(s32 *)(match + 24) + 55), *(s8 *)(*(s32 *)(match + 24) + 55), short_name, frame.out_3, arguments, arguments_2, value_2 + 56, frame.out_4);
    goto L435_l;
L424_l:;
    ;
    format_text(text_buffer, g_0099ecec, short_name_gender, short_name_gender, value_5, value_5, value_4, value_4, short_name, value_8, value_2 + 56);
    goto L434_l;
L425_l:;
    ;
    format_text(text_buffer, g_0099ec54, short_name_gender, short_name_gender, value_5, value_5, value_4, value_4, short_name, value_3, value_2 + 56);
L434_l:;
    ;
L435_l:;
    ;
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(short_name, 2005, *(s32 *)text);
    ((CompText *)text_out)->add_replacement((char *)(value_2 + 56), 2005, value_2);
    if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(match + 8), *(s32 *)(match + 12), *(s32 *)(match + 16), *(s16 *)(match + 42), *(s16 *)(match + 40)) != 0) {
        ((CompText *)text_out)->add_replacement(frame.out, 2003, *(s32 *)(match + 8));
    }
    is_club_free_on_date_2 = (char *)((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(match + 20), (u32)&Date(*(s16 *)(match + 42), *(s16 *)(match + 40)));
    if (is_club_free_on_date_2 != 0) {
        ((CompText *)text_out)->add_replacement(frame.out_3, 2000, *(s32 *)(match + 20));
        is_club_free_on_date_2 = 0;
        switch (strlen(frame.out_2) + 1) {
        default:
            is_club_free_on_date_2 = ((CompText *)text_out)->add_replacement(frame.out_2, 2000, *(s32 *)(match + 20));
            break;
        case 1:
            break;
        }
    }
    return (s32)is_club_free_on_date_2;
}
