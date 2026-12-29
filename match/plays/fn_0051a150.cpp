#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b5628[];
extern "C" u8 g_009b5678[];
extern "C" s32 g_00adadfc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s32 g_00ae2c94;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
extern "C" u8 text_buffer[];  // g_00de1f64
s16 strip_stage_code_digit(s32);  // fn_004b0870
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date copy_date(s32);  // fn_00417c10
    void add_match_to_stats(s32, s32, s32, s32);  // fn_0049f570
    s32 find_match_tie(s32);  // fn_00519c90
    u32 fn_0051a150(s32, s32);  // apply_match_result
    void swap_home_and_away(s32, s32);  // fn_0051e870
    void report_entrant_round(s32, s32);  // fn_00521b30
    void set_tie_match_rules(s32, s32);  // fn_00521d60
    void pay_round_prize_money(s32, s32, s32, s32);  // fn_00522240
    s16 fn_0054a3f0();  // weekday
    Date add_days_to_date(s32);  // fn_0054c5b0
    void add_other_income(s32);  // fn_005999a0
    s32 get_club_finances(s32);  // fn_005a0590
    void schedule_fixture(s32, s32);  // fn_005aa680
    void reschedule_fixture(s32);  // fn_005ab510
    s32 find_fixture_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ac920
    void set_value(s32, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    s32 fn_007875e0(s32);
    void assign_match_stadium(s32, s32, s32);  // fn_0085c260
};
struct V4_0 { virtual void v0(); virtual s32 call(s32, s32); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(s32, s32); };
struct V98_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(s32); };
struct V40_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s8, s8, s32, s32); };
struct V40_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V7c_5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void call(s32); };

u32 T::fn_0051a150(s32 match, s32 extra)
{
    u8 whole_frame[672];
    s32 self = (s32)this;
    s32 o_frame_1a0__own;
    s32 o_frame_17c__own;
    u8 frame__220[56];
    u8 frame__190[16];
    u8 frame__170[12];
    u8 text[12];
    u8 day[8];
    s32 value;
    s32 value_2;
    u8 text_2[8];
    s32 value_3;
    s32 value_4;
    u8 text_3[8];
    s32 value_5;
    s32 value_6;
    u8 text_4[8];
    s32 value_7;
    s32 value_8;



    s32 result;
    s32 frame__170_2;
    s8 value_9;
    s32 o_frame_17c__own_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 weekday;
    s16 value_15;
    s32 value_16;
    s32 o_frame_c_2;
    s16 value_17;
    s32 unused;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s16 value_28;
    s16 value_29;
    s8 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s16 value_35;
    s32 value_36;
    s32 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    s32 round;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    s16 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s16 entrant;
    s16 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s16 value_58;
    s16 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s16 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s16 value_71;
    s32 value_72;
    s32 value_73;
    s16 count;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s16 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s16 value_81;
    s32 value_82;
    s32 value_83;
    s16 value_84;
    s16 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s16 value_91;
    s32 value_92;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s16 value_96;
    s32 value_97;
    s16 count_2;
    s32 value_98;
    s32 value_99;
    s16 entrant_2;
    s32 value_100;
    s32 value_101;
    s32 value_102;
    s16 value_103;
    s32 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s16 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 value_116;
    s16 value_117;
    s16 weekday_2;
    s32 value_118;
    s32 value_119;
    s16 count_3;
    s32 value_120;
    s16 entrant_3;
    s32 value_121;
    s32 arguments;
    s16 entrant_4;
    s32 value_122;
    s32 value_123;
    s32 o_frame_1a0__own_2;
    s32 value_124;
    s32 value_125;
    s32 value_126;
    s32 value_127;
    s32 value_128;
    s32 value_129;
    s32 value_130;
    s32 value_131;
    s32 value_132;
    s16 value_133;
    s32 value_134;
    s16 weekday_3;
    s32 value_135;
    s32 value_136;
    s32 value_137;
    s16 count_4;
    s32 value_138;
    s16 entrant_5;
    s32 value_139;
    s32 arguments_2;
    s16 entrant_6;
    s32 value_140;
    s32 fixture;
    s32 tie;
    s32 value_141;
    s16 value_142;
    s32 value_143;
    s32 club_b;
    s32 club_a;
    s16 round_2;
    s32 competition;
    s8 value_144;
    s32 value_145;
    s32 value_146;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    s32 value_150;
    s32 value_151;
    s32 value_152;
    s32 value_153;
    s32 value_154;
    s32 value_155;
    s8 value_156;
    s32 amount;
    s32 amount_2;
    s32 value_157;
    s32 value_158;
    s32 value_159;
    s32 count_5;
    s16 value_160;
    s32 value_161;
    s32 value_162;
    s32 value_163;
    s8 value_164;
    s8 value_165;
    value_164 = *(s8 *)(match + 66);
    value_157 = 0;
    value_163 = *(s32 *)*(s32 *)(self + 4);
    *&(*(s8 *)(whole_frame + 3)) = value_164;
    *(s32 *)text = value_163;
    *(s32 *)(text + 8) = 0;
    if (match == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1127);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = -1;
        return result;
    }
    value_165 = *(s8 *)(self + 68);
    if (value_165 == -1 && value_164 != value_165) {
        if (value_164 > *(s32 *)(self + 48) || value_164 < 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1139);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
        result = ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + value_164 * 4))->call(match, extra);
        return result;
    }
    if (value_165 == value_164) {
        value_162 = *(s32 *)(g_00adadfc + value_163 * 4);
        if (value_162 != 0) {
            value_161 = *(s32 *)(value_162 + 8);
            if (value_161 != 0) {
                ((T *)value_161)->add_match_to_stats(match, extra, 0, 0);
            }
        }
        value_158 = *(u16 *)(match + 40);
        if (value_158 >= *(s16 *)(self + 64)) {
            value_160 = *(s16 *)(self + 60);
            if (value_160 > 0) {
                value_159 = *(s32 *)(self + 163) + 28;
                count_5 = value_160;
                do {
                    value_158 = (u16)*(s16 *)value_159;
                    value_159 += 104;
                    value_157 += value_158;
                    count_5--;
                } while (count_5 != 0);
                *(s32 *)(text + 8) = value_157;
            }
            amount_2 = *(s32 *)(*(s32 *)(self + 163) + *(s16 *)(match + 52) * 104 + 92);
            if (amount_2 > 0) {
                ((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(match + 28)))->add_other_income(amount_2);
                amount = *(s32 *)(*(s32 *)(self + 163) + *(s16 *)(match + 52) * 104 + 92);
                ((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)(match + 32)))->add_other_income(amount);
            }
            *&value_8 = ((T *)self)->find_match_tie(match);
            if (*&value_8 == -1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1187);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                result = -1;
                return result;
            }
            value_38 = *(s16 *)(match + 52);
            value_36 = *&value_8 * 53;
            value_39 = *(s32 *)(self + 173);
            *(s32 *)text_4 = value_36;
            value_37 = *(s32 *)(value_39 + value_38 * 4);
            value_156 = *(s8 *)(value_37 + value_36 + 50);
            value_35 = *(s16 *)(value_37 + value_36 + 6);
            value_154 = value_37 + value_36;
            *&value_5 = value_35;
            value_155 = *(s8 *)(value_154 + 51) + value_156;
            *&value = value_155;
            switch (value_155) {
            default:
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1214);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                result = -1;
                return result;
            case 2:
                value_153 = value_154 + 40;
                *&value_3 = match + 67;
                break;
            case 1:
                value_153 = value_154 + 30;
                *&value_3 = match + 67;
                break;
            case 0:
                value_153 = value_154 + 20;
                *&value_3 = match + 67;
                break;
            }
            value_152 = match + 67;
            *(s32 *)value_153 = *(s32 *)value_152;
            *(s32 *)(value_153 + 4) = *(s32 *)(value_152 + 4);
            *(s16 *)(value_153 + 8) = *(s16 *)(value_152 + 8);
            value_151 = *(s16 *)(match + 52);
            value_150 = *(s32 *)(*(s32 *)(self + 173) + value_151 * 4);
            value_149 = value_150 + value_36;
            *(s32 *)text_2 = *(s16 *)(value_150 + value_36 + 18);
            if (*(s8 *)(*(s32 *)(self + 163) + value_151 * 104 + 33) == 2 && *&value != 2) {
                value_148 = ((V9c_1 *)self)->call(value_149, match);
            } else {
                value_148 = ((V98_2 *)self)->call(match);
            }
            value_147 = *(s32 *)(self + 173);
            *&(*(s32 *)(whole_frame + 136)) = value_148;
            value_146 = *(s32 *)(value_147 + *(s16 *)(match + 52) * 4) + value_36;
            if (*(s32 *)(match + 28) == *(s32 *)(*(s32 *)(self + 167) + *(s16 *)value_146 * 6)) {
                *(s8 *)(value_146 + 4) = *(s8 *)(match + 61);
                value_145 = *(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4);
                value_144 = *(s8 *)(match + 62);
            } else {
                *(s8 *)(value_146 + 4) = *(s8 *)(match + 62);
                value_145 = *(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4);
                value_144 = *(s8 *)(match + 61);
            }
            value_87 = *&(*(s32 *)(whole_frame + 136));
            *(s8 *)(value_145 + value_36 + 5) = value_144;
            if (value_87 == -1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 1254);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                result = -1;
                return result;
            }
            if (value_87 == 3) {
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4) + value_36 + 51) = 1;
                Date o_frame_1ac(*(s16 *)(match + 42), *(s16 *)(match + 40));
                ((T *)(u32)(u8 *)&o_frame_1ac)->copy_date((u32)&(((T *)(u32)(u8 *)&o_frame_1ac)->add_days_to_date(1)));
                club_b = *(s32 *)(match + 12);
                *(s32 *)day = *(s32 *)&o_frame_1ac;
                round_2 = *(s16 *)(match + 52);
                *&(*(s32 *)(whole_frame + 136)) = *(s32 *)((u8 *)&o_frame_1ac + 2);
                club_a = *(s32 *)(match + 16);
                competition = *(s32 *)match;
                value_143 = fixture_manager;
                *&(*(s8 *)(whole_frame + 3)) = 0;
                fixture = ((T *)value_143)->find_fixture_in_window((u32)&(*(s32 *)(whole_frame + 136)), (u32)day, (u32)&(*(s8 *)(whole_frame + 3)), 1, competition, round_2, club_a, club_b, -1, -1, -1);
                if (fixture == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        split_path((u32)cup_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 1278);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 3;
                    return result;
                }
                value_142 = *(s16 *)(match + 56);
                if ((s8)(value_142 & 16) == 0 && (s16)(value_142 & 0x2000) == 0) {
                    value_141 = *&value_3;
                    *(s8 *)(fixture + 75) = *(s8 *)(match + 68);
                    tie = *&value_8;
                    *(s8 *)(fixture + 76) = *(s8 *)value_141;
                    ((T *)self)->set_tie_match_rules(fixture, tie);
                    result = 3;
                    return result;
                }
                *(s8 *)(fixture + 61) = *(s8 *)(match + 62);
                *(s8 *)(fixture + 62) = *(s8 *)(match + 61);
                result = 3;
                return result;
            }
            if (value_87 == 0) {
                if (*(s16 *)(self + 60) == 1) {
                    arguments_2 = *(s16 *)(match + 52);
                    value_140 = *(s32 *)(self + 163) + arguments_2 * 104;
                    if (*(s8 *)(value_140 + 33) < 2) {
                        value_139 = value_36 + *(s32 *)(*(s32 *)(self + 173) + arguments_2 * 4);
                        if (*(s8 *)(value_139 + 50) >= *(s8 *)(value_140 + 32)) {
                            if (value_35 != -1) {
                                print_to_text((u32)text_buffer, (u32)g_009b5678, arguments_2, *(s32 *)(self + 4) + 4);
                                {
                                    u8 file_name_11[256];
                                    u8 file_type_12[256];
                                    split_path((u32)cup_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 1311);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                result = 0;
                                return result;
                            }
                            entrant_6 = *(s16 *)value_139;
                            entrant_5 = *(s16 *)(value_139 + 2);
                            *(s8 *)(*(s32 *)(self + 167) + entrant_6 * 6 + 5) = 1;
                            *(s8 *)(*(s32 *)(self + 167) + entrant_5 * 6 + 5) = 1;
                            ((T *)self)->report_entrant_round(entrant_6, *(s16 *)(match + 52));
                            ((T *)self)->report_entrant_round(entrant_5, *(s16 *)(match + 52));
                            value_137 = *(s32 *)(text + 8);
                            count_4 = 0;
                            value_136 = 1;
                            if ((s16)value_137 > 0) {
                                value_138 = *(s32 *)(self + 167);
                                do {
                                    if (*(s8 *)(value_138 + count_4 * 6 + 5) == 0) {
                                        value_136 = 0;
                                        goto L59_l;
                                    }
                                    count_4++;
                                } while (count_4 < (s16)value_137);
                                *(s8 *)(self + 177) = 1;
                                result = 1;
                                return result;
                            }
                        L59_l:;
                            ;
                            *(s8 *)(self + 177) = value_136;
                            result = 1;
                            return result;
                        }
                    }
                }
                value_135 = *(s32 *)(self + 173);
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)match, 79);
                if (*(s8 *)(*(s32 *)(value_135 + *(s16 *)(match + 52) * 4) + *(s32 *)text_4 + 50) == 0) {
                    Date o_frame_1b8(*(s16 *)(match + 42), *(s16 *)(match + 40));
                    ((T *)(u32)(u8 *)&o_frame_1b8)->copy_date((u32)&(((T *)(u32)(u8 *)&o_frame_1b8)->add_days_to_date(*(u8 *)(*(s32 *)(self + 163) + *(s16 *)(match + 52) * 104 + 34))));
                    value_128 = -1;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1b8;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1b8 + 2);
                } else {
                    value_128 = -1;
                }
                ((T *)fixture_manager)->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                weekday_3 = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->fn_0054a3f0();
                if (weekday_3 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (weekday_3 != 6) {
                        goto L66_l;
                    }
                }
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
            L66_l:;
                ;
                value_134 = *(s32 *)text_4;
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4) + value_134 + 50) += 1;
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4) + value_134 + 50) == 1) {
                    value_133 = strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    value_133 = strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 2;
                }
                value_130 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                value_132 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = value_133;
                value_131 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = value_130;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = value_131;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = value_132;
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(value_131 + 105)) {
                    value_129 = *(s32 *)(value_130 + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = value_129;
                    if (value_129 != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)value_129;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = value_128;
                    }
                }
                value_124 = *&value;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = value_128;
                if (value_124 == 0) {
                    value_127 = *(s32 *)(self + 163);
                    value_126 = *(s16 *)(match + 52) * 104 + value_127;
                    value_125 = value_126;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(value_126 + 15);
                    if (*(s8 *)(value_125 + 32) > 1) {
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                        goto L79_l;
                    }
                } else if (value_124 == 1) {
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(*(s32 *)(self + 163) + *(s16 *)(match + 52) * 104 + 17);
                } else {
                    print_to_text((u32)text_buffer, (u32)g_009b5628, *(s16 *)(match + 52), *(s32 *)(self + 4) + 4);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        split_path((u32)cup_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 1450);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
            L79_l:;
                ;
                o_frame_1a0__own_2 = g_00ae2c94;
                value_123 = *(s32 *)game_date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                o_frame_1a0__own = o_frame_1a0__own_2;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                *(s32 *)((u8 *)&frame__190 + 4) = value_123;
                if (date_earlier((u32)((u8 *)&frame__190 + 4), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date o_frame_1c4 = ((T *)(u32)game_date)->add_days_to_date(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1c4;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1c4 + 2);
                }
                ((T *)fixture_manager)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                goto L127_l;
            }
            if (value_87 == 4) {
                if (*(s16 *)(self + 60) == 1) {
                    arguments = *(s16 *)(match + 52);
                    value_122 = *(s32 *)(self + 163) + arguments * 104;
                    if (*(s8 *)(value_122 + 33) < 2) {
                        value_121 = value_36 + *(s32 *)(*(s32 *)(self + 173) + arguments * 4);
                        if (*(s8 *)(value_121 + 50) >= *(s8 *)(value_122 + 32)) {
                            if (value_35 != -1) {
                                print_to_text((u32)text_buffer, (u32)g_009b5678, arguments, *(s32 *)(self + 4) + 4);
                                {
                                    u8 file_name_15[256];
                                    u8 file_type_16[256];
                                    split_path((u32)cup_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 1479);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                result = 0;
                                return result;
                            }
                            entrant_4 = *(s16 *)value_121;
                            entrant_3 = *(s16 *)(value_121 + 2);
                            *(s8 *)(*(s32 *)(self + 167) + entrant_4 * 6 + 5) = 1;
                            *(s8 *)(*(s32 *)(self + 167) + entrant_3 * 6 + 5) = 1;
                            ((T *)self)->report_entrant_round(entrant_4, *(s16 *)(match + 52));
                            ((T *)self)->report_entrant_round(entrant_3, *(s16 *)(match + 52));
                            value_119 = *(s32 *)(text + 8);
                            count_3 = 0;
                            value_118 = 1;
                            if ((s16)value_119 > 0) {
                                value_120 = *(s32 *)(self + 167);
                                do {
                                    if (*(s8 *)(value_120 + count_3 * 6 + 5) == 0) {
                                        value_118 = 0;
                                        goto L102_l;
                                    }
                                    count_3++;
                                } while (count_3 < (s16)value_119);
                                *(s8 *)(self + 177) = 1;
                                result = 1;
                                return result;
                            }
                        L102_l:;
                            ;
                            *(s8 *)(self + 177) = value_118;
                            result = 1;
                            return result;
                        }
                    }
                }
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)match, 79);
                Date date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                if ((s16)(*(s16 *)(match + 56) & 0x2000) != 0) {
                    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(4)));
                } else {
                    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(7)));
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&date + 2);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                weekday_2 = ((T *)(u32)(u8 *)&date)->fn_0054a3f0();
                if (weekday_2 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (weekday_2 != 6) {
                        goto L111_l;
                    }
                }
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
            L111_l:;
                ;
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(match + 52) * 4) + *(s32 *)text_4 + 50) += 1;
                if (*(s8 *)(*(s32 *)(self + 163) + *(s16 *)(match + 52) * 104 + 32) != 0) {
                    value_117 = strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    value_117 = strip_stage_code_digit(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 5;
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = value_117;
                if ((s16)(*(s16 *)(match + 56) & 0x2000) == 0) {
                    value_116 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                    value_115 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = value_116;
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = value_115;
                }
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) + 105)) {
                    value_114 = *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = value_114;
                    if (value_114 != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)value_114;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = -1;
                    }
                }
                value_112 = *(s16 *)(match + 52);
                value_108 = *(s32 *)game_date;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                value_111 = value_112 * 3;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                value_110 = value_112 + value_111 * 4;
                value_113 = *(s32 *)(self + 163);
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                value_109 = *(s16 *)(value_113 + value_110 * 8 + 17);
                value_107 = g_00ae2c94;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf0ff;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = value_109;
                *(s32 *)((u8 *)&frame__220 + 48) = value_108;
                *(s32 *)((u8 *)&frame__220 + 52) = value_107;
                if (date_earlier((u32)((u8 *)&frame__220 + 48), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date result_2 = ((T *)(u32)game_date)->add_days_to_date(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_2;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_2 + 2);
                }
                ((T *)fixture_manager)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                goto L127_l;
            }
            if (value_87 == 1) {
                value_106 = *(s16 *)(self + 60);
                *&value_4 = -1;
                if (*(s16 *)(*(s32 *)(self + 163) + value_106 * 104 - 97) == 140) {
                    *&value_4 = value_106 - 1;
                }
                if (value_35 == -1) {
                    value_101 = *(s16 *)(match + 52);
                    value_104 = *(s32 *)(self + 167);
                    value_100 = value_36 + *(s32 *)(*(s32 *)(self + 173) + value_101 * 4);
                    entrant_2 = *(s16 *)value_100;
                    if (*(s32 *)(value_104 + entrant_2 * 6) == *(s32 *)(match + 28)) {
                        *(s32 *)text_4 = (u16)entrant_2;
                        entrant_2 = *(s16 *)(value_100 + 2);
                    } else {
                        *(s16 *)text_4 = *(s16 *)(value_100 + 2);
                    }
                    value_103 = *(s16 *)text_4;
                    value_105 = value_103 * 3;
                    if (*(s16 *)(*(s32 *)(self + 163) + value_101 * 104 + 7) == 140) {
                        *(s8 *)(value_105 * 2 + value_104 + 5) = 3;
                        value_99 = entrant_2 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + value_99 + 5) = 4;
                    } else {
                        *(s8 *)(value_105 * 2 + value_104 + 5) = 1;
                        value_99 = entrant_2 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + value_99 + 5) = 2;
                    }
                    value_102 = value_103 * 2 + value_103 * 4;
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_102), *(s8 *)(*(s32 *)(self + 167) + value_102 + 5), *(s8 *)(self + 68), match, extra);
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_99), *(s8 *)(*(s32 *)(self + 167) + value_99 + 5), *(s8 *)(self + 68), match, extra);
                    ((T *)self)->report_entrant_round(*(s32 *)text_4, *(s16 *)(match + 52));
                    ((T *)self)->report_entrant_round(entrant_2, *(s16 *)(match + 52));
                    ((T *)self)->pay_round_prize_money(value_102 + *(s32 *)(self + 167), value_99 + *(s32 *)(self + 167), *(s16 *)(match + 52), match);
                    count_2 = 0;
                    value_72 = 1;
                    if (*(s16 *)(text + 8) > 0) {
                        value_98 = *(s32 *)(self + 167);
                        value_97 = *(s32 *)(text + 8);
                        while (1) {
                            if (*(s8 *)(value_98 + count_2 * 6 + 5) != 0) {
                                count_2++;
                                if (count_2 >= (s16)value_97) {
                                    *(s8 *)(self + 177) = 1;
                                    result = 1;
                                    return result;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L173_l;
                    }
                } else {
                    value_61 = *(s32 *)(self + 173);
                    value_60 = *(s32 *)(value_61 + *(s16 *)(match + 52) * 4);
                    value_59 = *(s16 *)(value_36 + value_60);
                    value_92 = (u16)value_59;
                    value_62 = value_36 + value_60;
                    if (*(s16 *)(value_62 + 8) != 0) {
                        if (*(s32 *)(*(s32 *)(self + 167) + value_59 * 6) == *(s32 *)(match + 28)) {
                            entrant = *(s16 *)(value_62 + 2);
                            *&value_7 = value_92;
                        } else {
                            value_96 = *(s16 *)(value_62 + 2);
                            *&value_7 = (u16)value_96;
                            entrant = value_59;
                            value_59 = value_96;
                        }
                        value_93 = value_35 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + value_61) + value_93) = value_59;
                        value_94 = *(s32 *)(self + 167);
                        value_95 = value_59 * 6;
                        *(s32 *)(text + 8) = value_95;
                        ((V40_3 *)self)->call(*(s32 *)(value_95 + value_94), *(s8 *)(value_95 + value_94 + 5), *(s8 *)(self + 68), match, extra);
                        if (*(s16 *)(match + 52) == *(s16 *)(self + 60) - 3 && *&value_4 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *&value_4 * 4) + value_93) = entrant;
                        } else {
                            goto L188_l;
                        }
                    } else {
                        if (*(s32 *)(*(s32 *)(self + 167) + value_59 * 6) == *(s32 *)(match + 28)) {
                            entrant = *(s16 *)(value_62 + 2);
                            *&value_7 = value_92;
                        } else {
                            value_91 = *(s16 *)(value_62 + 2);
                            *&value_7 = (u16)value_91;
                            entrant = value_59;
                            value_59 = value_91;
                        }
                        value_88 = value_35 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + value_61) + value_88 + 2) = value_59;
                        value_89 = *(s32 *)(self + 167);
                        value_90 = value_59 * 6;
                        *(s32 *)(text + 8) = value_90;
                        ((V40_3 *)self)->call(*(s32 *)(value_90 + value_89), *(s8 *)(value_90 + value_89 + 5), *(s8 *)(self + 68), match, extra);
                        if (*(s16 *)(match + 52) == *(s16 *)(self + 60) - 3 && *&value_4 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *&value_4 * 4) + value_88 + 2) = entrant;
                        } else {
                            goto L188_l;
                        }
                    }
                    value_34 = value_35 * 2 + value_35 * 4 + value_35 * 16 + value_35 * 32 - value_35;
                    value_53 = entrant * 6;
                    ((V40_4 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_53), -1, *(s8 *)(self + 68), match, extra);
                    goto L189_l;
                }
            } else {
                if (value_87 != 2) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        split_path((u32)cup_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 1932);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = -1;
                    return result;
                }
                value_86 = *(s16 *)(self + 60);
                *(s32 *)text_3 = -1;
                if (*(s16 *)(*(s32 *)(self + 163) + value_86 * 104 - 97) == 140) {
                    *(s32 *)text_3 = value_86 - 1;
                }
                if (value_35 == -1) {
                    value_80 = *(s16 *)(match + 52);
                    value_78 = *(s32 *)(self + 167);
                    value_82 = *(s32 *)(*(s32 *)(self + 173) + value_80 * 4) + value_36;
                    value_84 = *(s16 *)value_82;
                    value_83 = (u16)value_84;
                    if (*(s32 *)(value_78 + value_84 * 6) == *(s32 *)(match + 28)) {
                        value_85 = *(s16 *)(value_82 + 2);
                        *(s32 *)text_2 = value_83;
                        *(s16 *)text_3 = value_85;
                    } else {
                        value_81 = *(s16 *)(value_82 + 2);
                        *(s32 *)text_3 = value_83;
                        *(s16 *)text_2 = value_81;
                    }
                    value_77 = *(s16 *)text_3;
                    value_79 = value_77 * 3;
                    if (*(s16 *)(*(s32 *)(self + 163) + value_80 * 104 + 7) == 140) {
                        *(s8 *)(value_79 * 2 + value_78 + 5) = 3;
                        value_75 = *(s16 *)text_2 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + value_75 + 5) = 4;
                    } else {
                        *(s8 *)(value_79 * 2 + value_78 + 5) = 1;
                        value_75 = *(s16 *)text_2 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + value_75 + 5) = 2;
                    }
                    value_76 = value_77 * 2 + value_77 * 4;
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_76), *(s8 *)(*(s32 *)(self + 167) + value_76 + 5), *(s8 *)(self + 68), match, extra);
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_75), *(s8 *)(*(s32 *)(self + 167) + value_75 + 5), *(s8 *)(self + 68), match, extra);
                    ((T *)self)->report_entrant_round(*(s32 *)text_3, *(s16 *)(match + 52));
                    ((T *)self)->report_entrant_round(*(s32 *)text_2, *(s16 *)(match + 52));
                    ((T *)self)->pay_round_prize_money(value_76 + *(s32 *)(self + 167), value_75 + *(s32 *)(self + 167), *(s16 *)(match + 52), match);
                    count = 0;
                    value_72 = 1;
                    if (*(s16 *)(text + 8) > 0) {
                        value_74 = *(s32 *)(self + 167);
                        value_73 = *(s32 *)(text + 8);
                        while (1) {
                            if (*(s8 *)(value_74 + count * 6 + 5) != 0) {
                                count++;
                                if (count >= (s16)value_73) {
                                    *(s8 *)(self + 177) = 1;
                                    result = 1;
                                    return result;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L173_l;
                    }
                } else {
                    value_57 = *(s32 *)(self + 173);
                    value_56 = *(s32 *)(value_57 + *(s16 *)(match + 52) * 4);
                    entrant = *(s16 *)(value_36 + value_56);
                    value_67 = (u16)entrant;
                    value_55 = value_36 + value_56;
                    if (*(s16 *)(value_55 + 8) != 0) {
                        if (*(s32 *)(*(s32 *)(self + 167) + entrant * 6) == *(s32 *)(match + 28)) {
                            value_71 = *(s16 *)(value_55 + 2);
                            *&value_7 = (u16)value_71;
                        } else {
                            value_58 = *(s16 *)(value_55 + 2);
                            *&value_7 = value_67;
                            value_71 = entrant;
                            entrant = value_58;
                        }
                        value_68 = value_35 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + value_57) + value_68) = value_71;
                        value_69 = *(s32 *)(self + 167);
                        value_70 = value_71 * 6;
                        *(s32 *)(text + 8) = value_70;
                        ((V40_3 *)self)->call(*(s32 *)(value_70 + value_69), *(s8 *)(value_70 + value_69 + 5), *(s8 *)(self + 68), match, extra);
                        if (*(s16 *)(match + 52) == *(s16 *)(self + 60) - 3 && *(s32 *)text_3 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s32 *)text_3 * 4) + value_68) = entrant;
                        } else {
                            goto L188_l;
                        }
                    } else {
                        if (*(s32 *)(*(s32 *)(self + 167) + entrant * 6) == *(s32 *)(match + 28)) {
                            value_66 = *(s16 *)(value_55 + 2);
                            *&value_7 = (u16)value_66;
                        } else {
                            value_54 = *(s16 *)(value_55 + 2);
                            *&value_7 = value_67;
                            value_66 = entrant;
                            entrant = value_54;
                        }
                        value_63 = value_35 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)text_2 * 4 + value_57) + value_63 + 2) = value_66;
                        value_64 = *(s32 *)(self + 167);
                        value_65 = value_66 * 6;
                        *(s32 *)(text + 8) = value_65;
                        ((V40_3 *)self)->call(*(s32 *)(value_65 + value_64), *(s8 *)(value_65 + value_64 + 5), *(s8 *)(self + 68), match, extra);
                        if (*(s16 *)(match + 52) == *(s16 *)(self + 60) - 3 && *(s32 *)text_3 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s32 *)text_3 * 4) + value_63 + 2) = entrant;
                        } else {
                            goto L188_l;
                        }
                    }
                    value_34 = value_35 * 2 + value_35 * 4 + value_35 * 16 + value_35 * 32 - value_35;
                    value_53 = entrant * 6;
                    ((V40_4 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_53), -1, *(s8 *)(self + 68), match, extra);
                    goto L189_l;
                }
            }
            value_72 = 0;
        L173_l:;
            ;
            *(s8 *)(self + 177) = value_72;
            result = 1;
            return result;
        L188_l:;
            ;
            value_34 = value_35 * 2 + value_35 * 4 + value_35 * 16 + value_35 * 32 - value_35;
            value_53 = entrant * 6;
            *(s8 *)(*(s32 *)(self + 167) + value_53 + 5) = -1;
            ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + value_53), *(s8 *)(*(s32 *)(self + 167) + value_53 + 5), *(s8 *)(self + 68), match, extra);
        L189_l:;
            ;
            ((T *)self)->report_entrant_round(*&value_7, *(s16 *)(match + 52));
            ((T *)self)->report_entrant_round(entrant, *(s16 *)(match + 52));
            ((T *)self)->pay_round_prize_money(*(s32 *)(text + 8) + *(s32 *)(self + 167), value_53 + *(s32 *)(self + 167), *(s16 *)(match + 52), match);
            value_52 = *(s8 *)(self + 172);
            if (*(s16 *)(match + 52) < value_52 - 1) {
                round = *(s32 *)text_2;
                if (round < value_52) {
                    value_51 = *(s32 *)(self + 173);
                    value_40 = round * 4;
                    *&value_2 = value_40;
                    value_50 = *(s32 *)(value_40 + value_51);
                    value_49 = value_50 + value_34;
                    if (*(s8 *)(value_50 + value_34 + 52) != 3) {
                        result = 1;
                        return result;
                    }
                    if (*(s16 *)value_49 != -1 && *(s16 *)(value_49 + 2) != -1) {
                        ((T *)self)->swap_home_and_away(round, *&value_5);
                        value_48 = *(s32 *)(self + 4);
                        if (value_48 != 0) {
                            value_47 = *(s32 *)value_48;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = value_48;
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = value_47;
                        } else {
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = -1;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = 0;
                        }
                        value_12 = *(s32 *)text_2 * 104;
                        value_45 = *(s32 *)(self + 163) + value_12;
                        *&value_6 = value_12;
                        if (*(s8 *)(value_45 + 33) == 2) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(value_45 + 7) + 3;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(value_45 + 7);
                        }
                        value_46 = *(s16 *)(self + 64);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 50) = *(s16 *)(self + 58);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 44) = value_46;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 52) = *(s16 *)(value_45 + 9);
                        ((V7c_5 *)self)->call((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        value_43 = *(s32 *)(self + 163);
                        value_42 = value_12 + value_43;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 54) = *(s16 *)(value_12 + value_43 + 11);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(value_42 + 13);
                        value_44 = *(s8 *)(value_42 + 23);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 58) = value_44;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 59) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 64) = 1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 65) = 1;
                        if (*(s8 *)(value_42 + 33) < 2 && (s16)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) & 2048) != 0) {
                            value_12 = *&value_6;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(value_40 + *(s32 *)(self + 173)) + value_34) * 6 + 4) < *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(value_40 + *(s32 *)(self + 173)) + value_34 + 2) * 6 + 4) ? 2048 : 0x1000;
                            value_40 = *&value_2;
                        }
                        if (*(s8 *)(value_42 + 32) > 0 && *(s8 *)(value_42 + 33) < 2) {
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                        }
                        if (*(s32 *)text_2 < *(s16 *)(self + 60) - 1) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = *(s16 *)(value_42 + 107);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = *(s8 *)(value_42 + 109) + *(s16 *)(self + 64);
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = 0;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = 0;
                        }
                        value_41 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(value_40 + *(s32 *)(self + 173)) + value_34) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = value_41;
                        if (value_41 == 0) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                split_path((u32)cup_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 2052);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)value_41;
                        }
                        value_33 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(value_40 + *(s32 *)(self + 173)) + value_34 + 2) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = value_33;
                        if (value_33 == 0) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                split_path((u32)cup_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 2063);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = *(s32 *)value_33;
                        }
                        Date result_3 = ((T *)(u32)game_date)->add_days_to_date(2);
                        value_27 = *(s32 *)(self + 163);
                        value_29 = *(s16 *)(self + 64);
                        value_30 = *(s8 *)(value_12 + value_27 + 5);
                        value_26 = value_12 + value_27;
                        value_32 = value_30 + value_29;
                        value_31 = (u16)*(s32 *)((u8 *)&result_3 + 2);
                        if (value_32 >= value_31 && (value_32 != value_31 || *(s16 *)&result_3 < *(s16 *)(value_26 + 3))) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = value_30 + value_29;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)(value_26 + 3);
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(value_26 + 6);
                        } else {
                            value_28 = *(s16 *)game_date;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = game_year;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = value_28;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(value_26 + 6);
                        }
                        ((T *)g_00dd7ef4)->assign_match_stadium(*(s32 *)(value_26 + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), *(s32 *)(self + 36));
                        value_23 = *(s32 *)(self + 163);
                        value_22 = value_12 + value_23;
                        value_25 = *(s16 *)(self + 64) + *(s8 *)(value_12 + value_23 + 5);
                        value_24 = (u16)*(s32 *)((u8 *)&result_3 + 2);
                        if (value_25 < value_24 || value_25 == value_24 && *(s16 *)&result_3 >= *(s16 *)(value_22 + 3)) {
                            ((T *)fixture_manager)->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        }
                        value_9 = *&(*(s8 *)(whole_frame + 3));
                        value_21 = *(s32 *)game_date;
                        value_20 = g_00ae2c94;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = value_9;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                        *(s32 *)((u8 *)&frame__220 + 40) = value_21;
                        *(s32 *)((u8 *)&frame__220 + 44) = value_20;
                        value_19 = date_earlier((u32)((u8 *)&frame__220 + 40), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))));
                        if (value_19 == 0) {
                            Date result_4 = ((T *)(u32)game_date)->add_days_to_date(1);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_4;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_4 + 2);
                        }
                        ((T *)fixture_manager)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                        if (*(s32 *)(g_00adadfc + *(s32 *)text * 4) != 0) {
                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32)) != 0) {
                                Message news(20, 0);
                                ((T *)(u32)(u8 *)&news)->set_value(0, *(s32 *)*(s32 *)(self + 4));
                                ((T *)(u32)(u8 *)&news)->set_value(1, *(s16 *)(self + 58));
                                ((T *)(u32)(u8 *)&news)->set_value(2, *(s16 *)(value_12 + *(s32 *)(self + 163) + 7));
                                ((T *)(u32)(u8 *)&news)->set_value(5, *(s8 *)(value_12 + *(s32 *)(self + 163) + 33) == 2);
                                ((T *)(u32)(u8 *)&news)->set_value(6, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4));
                                ((T *)(u32)(u8 *)&news)->set_value(7, *(u16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42));
                                ((T *)(u32)(u8 *)&news)->set_value(8, *(u16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0) {
                                    ((T *)(u32)(u8 *)&news)->set_value(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                    ((T *)(u32)(u8 *)&news)->set_value(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                } else {
                                    ((T *)(u32)(u8 *)&news)->set_value(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                    ((T *)(u32)(u8 *)&news)->set_value(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                }
                                ((T *)g_00b7431c)->send_to_club((u32)(u8 *)&news, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28));
                                ((T *)g_00b7431c)->send_to_club((u32)(u8 *)&news, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32));
                            }
                            value_18 = *(s32 *)(self + 163) + value_12;
                            if (*(s8 *)(value_18 + 33) == 2) {
                                if (*(s8 *)(value_18 + 32) > 0) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                                }
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(value_18 + 7) + 4;
                                Date o_frame_6c(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                ;
                                ;
                                Date result_5 = ((T *)(u32)&(Date(*(s16 *)(value_12 + *(s32 *)(self + 163) + 3), (s16)(*(s8 *)(value_12 + *(s32 *)(self + 163) + 5) + *(s16 *)(self + 64)))))->add_days_to_date(*(u8 *)(value_12 + *(s32 *)(self + 163) + 34));
                                Date o_frame_c = ((T *)(u32)(u8 *)&o_frame_6c)->add_days_to_date(3);
                                value_15 = *(s16 *)((u8 *)&result_5 + 2);
                                value_17 = *(s16 *)((u8 *)&o_frame_c + 2);
                                o_frame_c_2 = *(s32 *)&o_frame_c;
                                if (date_earlier((u32)(u8 *)&result_5, (u32)(u8 *)&o_frame_c) != 0) {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = value_17;
                                    value_16 = fixture_manager;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = o_frame_c_2;
                                    ((T *)value_16)->reschedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)));
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = value_15;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_5;
                                }
                                weekday = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->fn_0054a3f0();
                                if (weekday != 5) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                                    if (weekday != 6) {
                                        goto L255_l;
                                    }
                                }
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                            L255_l:;
                                ;
                                value_13 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                                value_14 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                                value_11 = *(s32 *)(self + 163);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = value_14;
                                value_10 = *(s32 *)(self + 36);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = value_13;
                                ((T *)g_00dd7ef4)->assign_match_stadium(*(s32 *)(value_12 + value_11 + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), value_10);
                                o_frame_17c__own_2 = g_00ae2c94;
                                frame__170_2 = *(s32 *)game_date;
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                                o_frame_17c__own = o_frame_17c__own_2;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = value_9;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                                *(s32 *)&frame__170 = frame__170_2;
                                if (date_earlier((u32)(u8 *)&frame__170, (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                                    Date result_6 = ((T *)(u32)game_date)->add_days_to_date(1);
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&result_6;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&result_6 + 2);
                                }
                                ((T *)fixture_manager)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                                result = 1;
                                return result;
                            }
                        }
                    }
                }
            }
            result = 1;
            return result;
        L127_l:;
            ;
            result = 1;
            return result;
        }
    } else {
        ;
        result = 0;
        return result;
    }
    result = -1;
    return result;
}
