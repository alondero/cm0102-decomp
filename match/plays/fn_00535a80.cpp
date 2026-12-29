#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b5988[];
extern "C" s32 g_009b59b4;
extern "C" s8 g_009b59b8;
extern "C" s8 g_009b59b9;
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b634c[];
extern "C" u8 g_009b635c[];
extern "C" u8 g_009b6368[];
extern "C" u8 g_009b6378[];
extern "C" u8 g_009b6388[];
extern "C" u8 g_009b6398[];
extern "C" u8 g_009b63a8[];
extern "C" u8 g_009b63b4[];
extern "C" u8 g_009b63c4[];
extern "C" u8 g_009b63d0[];
extern "C" u8 g_009b63e0[];
extern "C" u8 g_009b63f0[];
extern "C" u8 g_009b6414[];
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" u8 g_00ae18bc[];
extern "C" u8 g_00ae18be[];
extern "C" u8 g_00ae2044[];
extern "C" u8 g_00ae2046[];
extern "C" u8 g_00ae2114[];
extern "C" u8 g_00ae2116[];
extern "C" u8 g_00ae2238[];
extern "C" u8 g_00ae223a[];
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 common_names;  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd6ec8[];
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
void refine_player_attributes(s32);  // fn_00538bc0
void balance_player_attributes(s32);  // fn_00538ec0
void balance_staff_attributes(s32);  // fn_00539490
s32 pick_first_name(s32);  // fn_00539c60
s32 pick_second_name(s32);  // fn_0053a1b0
void unpack_player_attributes(s32, s32, s32, s32, s32, s32);  // fn_0053a610
s32 unpack_staff_attributes(s32, s32, s32, s32);  // fn_0053a8b0
void pack_staff_attributes(s32, s32, s32);  // fn_0053a980
void pack_player_attributes(s32, s32, s32);  // fn_0053aa10
s32 is_eu_person(s32, s32);  // fn_0053d740
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 is_person_named(s32, s32);  // fn_0084b8b0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 init_year_day(s32, s32);  // fn_00549ef0
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    s32 fn_0054cab0(s32, s32);
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};

#pragma optimize("p", on)
void fn_00535a80(s32 date)
{
    u8 whole_frame[3648];




































    s32 value;
    s32 value_2;
    s32 person;
    s32 non_player;
    s32 value_3;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 player;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s16 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 index;
    s8 value_24;
    s32 person_2;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    u32 result;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s8 value_32;
    s32 value_33;
    s32 value_34;
    s16 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s32 value_39;
    s32 result_2;
    s16 value_40;
    s32 value_41;
    s32 value_42;
    s16 value_43;
    s32 value_44;
    s8 value_45;
    s16 value_46;
    s32 value_47;
    s32 value_48;
    s32 result_3;
    s32 value_49;
    s32 value_50;
    s16 value_51;
    s32 value_52;
    s8 value_53;
    s16 value_54;
    s16 value_55;
    s16 value_56;
    s32 value_57;
    s16 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s8 value_63;
    s16 value_64;
    s8 value_65;
    s32 value_66;
    s8 value_67;
    s8 value_68;
    s8 value_69;
    s8 value_70;
    s32 value_71;
    s8 value_72;
    s8 value_73;
    s32 value_74;
    s8 value_75;
    s32 value_76;
    s8 value_77;
    s16 value_78;
    s32 value_79;
    s8 result_4;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    s16 value_83;
    s16 value_84;
    s16 result_5;
    s16 value_85;
    s32 value_86;
    s32 value_87;
    s16 value_88;
    s32 value_89;
    s16 value_90;
    s32 value_91;
    s32 value_92;
    s16 value_93;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s16 value_97;
    s16 value_98;
    s32 value_99;
    s32 value_100;
    s16 value_101;
    s32 value_102;
    s16 value_103;
    s32 value_104;
    s16 value_105;
    s8 value_106;
    s16 value_107;
    s8 result_6;
    s16 value_108;
    s8 result_7;
    s8 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s8 value_115;
    s32 value_116;
    s32 value_117;
    s16 value_118;
    s32 value_119;
    s16 value_120;
    s32 value_121;
    s16 value_122;
    s16 value_123;
    s8 value_124;
    s8 value_125;
    s8 value_126;
    s32 value_127;
    s16 value_128;
    s32 unused;
    s16 value_129;
    s32 value_130;
    s32 value_131;
    s32 value_132;
    s16 value_133;
    s32 value_134;
    s32 value_135;
    s32 value_136;
    s32 value_137;
    s32 result_8;
    s32 value_138;
    s8 value_139;
    s32 value_140;
    s32 value_141;
    s8 value_142;
    s16 value_143;
    s16 value_144;
    s32 value_145;
    s32 value_146;
    s16 value_147;
    s8 result_9;
    s8 result_10;
    s16 value_148;
    s8 value_149;
    s8 value_150;
    s8 value_151;
    s8 value_152;
    s16 value_153;
    s32 value_154;
    s8 value_155;
    s8 value_156;
    s16 value_157;
    s16 value_158;
    s32 value_159;
    s16 result_11;
    s8 result_12;
    s8 result_13;
    s8 value_160;
    s32 value_161;
    s16 value_162;
    s32 value_163;
    s32 value_164;
    s16 value_165;
    s16 value_166;
    s16 value_167;
    s32 value_168;
    s16 value_169;
    s16 result_14;
    s32 value_170;
    s32 value_171;
    s8 value_172;
    s8 result_15;
    s16 value_173;
    s32 limit;
    s16 value_174;
    s8 value_175;
    s32 value_176;
    s16 result_16;
    s32 value_177;
    s32 value_178;
    s32 result_17;
    s32 result_18;
    s32 value_179;
    s8 result_19;
    s32 result_20;
    s8 result_21;
    s32 value_180;
    s32 value_181;
    double number;
    s32 value_182;
    s32 value_183;
    s32 value_184;
    s8 value_185;
    s32 value_186;
    s8 value_187;
    s32 value_188;
    s8 result_22;
    s8 result_23;
    s16 value_189;
    s8 result_24;
    s32 value_190;
    s32 value_191;
    s32 value_192;
    double number_2;
    double number_3;
    s32 limit_2;
    s8 value_193;
    s32 value_194;
    s8 value_195;
    s8 result_25;
    s32 value_196;
    s32 result_26;
    s32 value_197;
    s32 value_198;
    s32 value_199;
    double number_4;
    double number_5;
    s32 value_200;
    s32 value_201;
    s16 value_202;
    s32 value_203;
    s32 value_204;
    double number_6;
    double number_7;
    s32 value_205;
    s32 value_206;
    s32 value_207;
    s32 value_208;
    s32 value_209;
    s32 value_210;
    s32 value_211;
    s16 value_212;
    s32 result_27;
    s32 result_28;
    s32 value_213;
    s32 value_214;
    s32 value_215;
    s8 value_216;
    s32 value_217;
    s8 value_218;
    u32 value_219;
    s32 value_220;
    s8 value_221;
    s8 value_222;
    s8 value_223;
    s8 value_224;
    s8 value_225;
    s8 value_226;
    s8 value_227;
    s8 value_228;
    s8 value_229;
    s8 value_230;
    s8 value_231;
    s8 value_232;
    s8 value_233;
    s8 value_234;
    s8 value_235;
    s8 value_236;
    s8 value_237;
    s8 value_238;
    s8 value_239;
    s8 value_240;
    s8 value_241;
    s8 value_242;
    s8 value_243;
    s8 value_244;
    s8 first;
    s32 value_245;
    s32 value_246;
    s32 value_247;
    u16 value_248;
    s32 value_249;
    u16 value_250;
    s32 value_251;
    s16 value_252;
    s32 nation;
    s32 value_253;
    u16 value_254;
    s32 value_255;
    s32 value_256;
    s32 value_257;
    s32 result_29;
    s32 limit_3;
    s32 value_258;
    s32 value_259;
    value_245 = *(s32 *)person_count;
    value_41 = -0x7961;
    *(s8 *)(*(u8 (*)[11])(whole_frame + 27)) = 0;
    value_210 = 1;
    if (value_245 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x21ea);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    format_text((u32)text_buffer, (u32)g_009b6414);
    ((T *)(u32)screens)->send_message_packet((u32)text_buffer, 0, 100, -1);
    value_259 = 0;
    do {
        *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_259) = -127;
        *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_259) = -127;
        *(s8 *)((u32)((*(u8 (*)[192])(whole_frame + 68)) + 2) + value_259) = -127;
        *(s8 *)((u32)((*(u8 (*)[192])(whole_frame + 640)) + 2) + value_259) = -127;
        value_259 = value_259 + 3;
    } while (value_259 < 189);
    person_2 = *(s32 *)g_00ae23bc;
    value_246 = 0;
    for (index = 0; index < *(s32 *)person_count; index = index + 1, person_2 = person_2 + 110) {
        if (*(s32 *)(person_2 + 12) == -2) {
            result_29 = g_009b59b4;
            if (result_29 == -1) {
                limit_3 = common_name_count;
                value_256 = 0;
                if (limit_3 > 0) {
                    value_257 = common_names;
                    value_258 = value_257;
                    do {
                        if (*(s8 *)value_258 == 0) {
                            g_009b59b4 = value_256;
                            if (value_256 == -1) {
                                break;
                            }
                            value_255 = value_257 + value_256 * 60;
                            goto L15_l;
                        }
                        value_256 = value_256 + 1;
                        value_258 = value_258 + 60;
                    } while (value_256 < limit_3);
                }
                result_29 = random_below(limit_3);
            }
            value_255 = common_names + result_29 * 60;
        L15_l:;
            ;
            *(s32 *)(person_2 + 12) = value_255;
        }
        if (*(s32 *)(person_2 + 4) == -2) {
            *(s32 *)(person_2 + 4) = pick_first_name(*(s32 *)(person_2 + 26));
        }
        if (*(s32 *)(person_2 + 8) == -2) {
            *(s32 *)(person_2 + 8) = pick_second_name(*(s32 *)(person_2 + 26));
        }
        if (*(s32 *)(person_2 + 57) == 0) {
            ((T *)(person_2 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 376)), date);
        }
        value_254 = *(u16 *)(person_2 + 64);
        if (value_254 < 1970) {
            if (*(s32 *)(person_2 + 57) != 0) {
                ((T *)(person_2 + 62))->set_day_month_year(1, 0, 1996, -1);
            } else {
                *(s16 *)(person_2 + 62) = *(s16 *)date;
                *(s16 *)(person_2 + 64) = *(s16 *)(date + 2);
            }
        } else if (value_254 == 1996 && *(s16 *)(person_2 + 62) == 1) {
            value_253 = *(s32 *)(person_2 + 57);
            if (value_253 != 0) {
                nation = *(s32 *)(value_253 + 83);
                if (nation != 0 && *(s32 *)*(s32 *)(nation + 113) == EUROPE && is_eu_person(person_2, nation) == 0) {
                    value_252 = *(s16 *)(date + 2);
                    ((T *)(person_2 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 352)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 288)))->init_year_day(1, (s16)(value_252 - random_below(2) - 1)));
                }
            }
        }
        value_251 = *(s32 *)(person_2 + 57);
        if (value_251 != 0 && *(s32 *)(value_251 + 83) == 0) {
            *(s32 *)(person_2 + 57) = 0;
        }
        value_211 = person_2 + 62;
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 264)) = *(Words2 *)((T *)(u32)g_00dd6ec8)->fn_0054cab0((u32)(*(u8 (*)[8])(whole_frame + 312)), 5);
        if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 264)), value_211) != 0) {
            ((T *)value_211)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 328)), ((T *)(u32)g_00dd6ec8)->fn_0054cab0((u32)(*(u8 (*)[8])(whole_frame + 344)), 5));
        }
        value_250 = *(u16 *)(person_2 + 72);
        if (value_250 < 1999 || value_250 > 2010) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 280)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 368)))->init_year_day(31, 1900);
            value_249 = *(s32 *)(*(u8 (*)[8])(whole_frame + 280));
            value_211 = person_2 + 70;
            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 280)) + 2) != *(s16 *)(person_2 + 72) || (s16)value_249 != *(s16 *)value_211) {
                ((T *)value_211)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 304)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 296)))->init_year_day(31, 1900));
            }
        }
        value_248 = *(u16 *)(person_2 + 51);
        if (value_248 < 1999 || value_248 > 2010) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 272)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 320)))->init_year_day(31, 1900);
            value_247 = *(s32 *)(*(u8 (*)[8])(whole_frame + 272));
            value_211 = person_2 + 49;
            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 272)) + 2) != *(s16 *)(person_2 + 51) || (s16)value_247 != *(s16 *)value_211) {
                ((T *)value_211)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 360)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 336)))->init_year_day(31, 1900));
            }
        }
        if (value_246 >= value_245 / 100) {
            value_246 = 0;
            first = *(s8 *)(*(u8 (*)[11])(whole_frame + 27)) += 1;
            format_text((u32)text_buffer, (u32)g_009b6414);
            ((T *)(u32)screens)->send_message_packet((u32)text_buffer, first, 100, -1);
        } else {
            value_246 = value_246 + 1;
        }
        value_244 = *(s8 *)(person_2 + 86);
        if (value_244 < 1 || value_244 > 20) {
            if (value_244 == -1) {
                *(s8 *)(person_2 + 86) = random_below(16) + 5;
            } else {
                value_242 = random_below(20) + 1;
                value_243 = random_below(20) + 1;
                if (value_242 > value_243) {
                    *(s8 *)(person_2 + 86) = value_243;
                } else {
                    *(s8 *)(person_2 + 86) = value_242;
                }
            }
        }
        value_241 = *(s8 *)(person_2 + 87);
        if (value_241 < 1 || value_241 > 20) {
            if (value_241 == -1) {
                value_239 = random_below(16) + 5;
            } else {
                value_240 = random_below(20) + 1;
                value_239 = ((s8)(random_below(20) + 1) + value_240) / 2;
            }
            *(s8 *)(person_2 + 87) = value_239;
        }
        value_238 = *(s8 *)(person_2 + 88);
        if (value_238 < 1 || value_238 > 20) {
            if (value_238 == -1) {
                value_236 = random_below(16) + 5;
            } else {
                value_237 = random_below(20) + 1;
                value_236 = ((s8)(random_below(20) + 1) + value_237) / 2;
            }
            *(s8 *)(person_2 + 88) = value_236;
        }
        value_235 = *(s8 *)(person_2 + 89);
        if (value_235 < 1 || value_235 > 20) {
            if (value_235 == -1) {
                *(s8 *)(person_2 + 89) = random_below(16) + 5;
            } else {
                value_233 = random_below(20) + 1;
                value_234 = random_below(20) + 1;
                if (value_233 > value_234) {
                    *(s8 *)(person_2 + 89) = value_234;
                } else {
                    *(s8 *)(person_2 + 89) = value_233;
                }
            }
        }
        value_232 = *(s8 *)(person_2 + 90);
        if (value_232 < 1 || value_232 > 20) {
            if (value_232 == -1) {
                value_230 = random_below(16) + 5;
            } else {
                value_231 = random_below(20) + 1;
                value_230 = ((s8)(random_below(20) + 1) + value_231) / 2;
            }
            *(s8 *)(person_2 + 90) = value_230;
        }
        value_229 = *(s8 *)(person_2 + 91);
        if (value_229 < 1 || value_229 > 20) {
            if (value_229 == -1) {
                value_227 = random_below(16) + 5;
            } else {
                value_228 = random_below(20) + 1;
                value_227 = ((s8)(random_below(20) + 1) + value_228) / 2;
            }
            *(s8 *)(person_2 + 91) = value_227;
        }
        value_226 = *(s8 *)(person_2 + 92);
        if (value_226 < 1 || value_226 > 20) {
            if (value_226 == -1) {
                *(s8 *)(person_2 + 92) = random_below(16) + 5;
            } else {
                value_224 = random_below(20) + 1;
                value_225 = random_below(20) + 1;
                if (value_224 > value_225) {
                    *(s8 *)(person_2 + 92) = value_225;
                } else {
                    *(s8 *)(person_2 + 92) = value_224;
                }
            }
        }
        value_223 = *(s8 *)(person_2 + 93);
        if (value_223 < 1 || value_223 > 20) {
            if (value_223 == -1) {
                value_221 = random_below(11) + 10;
            } else {
                value_222 = random_below(11) + 5;
                value_221 = ((s8)(random_below(11) + 5) + value_222) / 2;
            }
            *(s8 *)(person_2 + 93) = value_221;
        }
        value_220 = *(s32 *)(person_2 + 26);
        if (value_220 != 0) {
            value_219 = *(s8 *)(value_220 + 118) - 4;
            switch ((s32)value_219) {
            case 2:
            case 4:
                *(s8 *)(person_2 + 92) -= random_below(10);
                goto L114_l;
            case 0:
            case 8:
                *(s8 *)(person_2 + 92) -= random_below(15);
                *(s8 *)(person_2 + 93) -= random_below(15);
                break;
            case 7:
                break;
            case 9:
                goto L113_l;
            default:
                goto L114_l;
            }
            *(s8 *)(person_2 + 92) += random_below(8);
            *(s8 *)(person_2 + 93) += random_below(8);
        L113_l:;
            ;
            *(s8 *)(person_2 + 92) -= random_below(5);
            *(s8 *)(person_2 + 93) -= random_below(5);
        L114_l:;
            ;
            value_218 = *(s8 *)(person_2 + 92);
            if (value_218 < 1) {
                value_217 = 1;
            } else if (value_218 > 20) {
                value_217 = 20;
            } else {
                value_217 = value_218;
            }
            *(s8 *)(person_2 + 92) = value_217;
            if (*(s8 *)(person_2 + 93) < 1) {
                value_215 = 1;
            } else {
                value_216 = *(s8 *)(person_2 + 93);
                if (value_216 > 20) {
                    value_215 = 20;
                } else {
                    value_215 = value_216;
                }
            }
            *(s8 *)(person_2 + 93) = value_215;
        }
        *(s8 *)(index * 79 + person_contract_index + 11) = *(s8 *)(index * 79 + person_contract_index + 11) & 240;
        if (*(s32 *)(person_2 + 26) == 0) {
            value_214 = *(s32 *)(person_2 + 36);
            if (value_214 != 0 && *(s32 *)(value_214 + 83) != 0) {
                *(s32 *)(person_2 + 26) = *(s32 *)(value_214 + 83);
            } else {
                value_213 = *(s32 *)(person_2 + 57);
                if (value_213 != 0 && *(s32 *)(value_213 + 83) != 0) {
                    *(s32 *)(person_2 + 26) = *(s32 *)(value_213 + 83);
                } else {
                    result_28 = random_below(*(s32 *)nation_count);
                    *(s32 *)(person_2 + 26) = g_00ae23a8 + result_28 * 290;
                }
            }
        }
        value_110 = *(s32 *)(person_2 + 97);
        if (value_110 != 0) {
            value_174 = *(s16 *)(value_110 + 5);
            value_178 = (u16)value_174;
            *(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = *(s16 *)(value_110 + 7);
            if (random_below(2000) == 0) {
                *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = -2;
            } else if (random_below(750) == 0) {
                *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = -1;
            } else {
                result_27 = random_below(100);
                if (result_27 == 0) {
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = result_27;
                }
            }
            value_212 = *(s16 *)(value_110 + 9);
            value_202 = *(s16 *)(value_110 + 11);
            *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = *(s16 *)(value_110 + 13);
            *(s8 *)(value_110 + 69) = 10;
            value_194 = *(s32 *)(person_2 + 26);
            *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = value_212;
            *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) = (u16)value_202;
            value_193 = *(s8 *)(value_194 + 142);
            if (value_193 == 0) {
                print_to_text((u32)text_buffer, (u32)g_009b63f0, *(s16 *)(value_194 + 142));
                value_193 = random_below(10) + 1;
            }
            value_196 = *(s32 *)(person_2 + 57);
            if (value_196 != 0) {
                value_195 = *(s8 *)(value_196 + 128);
                if (value_195 == 0) {
                    if (value_210 != 0) {
                        value_210 = 0;
                    }
                    result_25 = random_below(4);
                } else {
                    goto L151_l;
                }
            } else {
                result_25 = random_below(2);
            }
            value_195 = result_25 + 1;
        L151_l:;
            ;
            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_195;
            limit_2 = (value_195 * 3 + value_193 >> 2) * 10;
            if ((s16)limit_2 > 80) {
                limit_2 = 80;
            }
            if (value_202 < 1 || value_202 > 200) {
                value_209 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                if ((s16)value_209 >= 1 && (s16)value_209 <= 200) {
                    value_208 = *(s32 *)(person_2 + 57);
                    if (value_208 != 0 && *(s32 *)(person_2 + 26) == *(s32 *)(value_208 + 83)) {
                        value_205 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) - random_below(10);
                        value_204 = value_205 + random_below(10);
                        if ((s16)value_204 < 1) {
                            value_204 = 1;
                            goto L181_l;
                        }
                        if ((s16)value_204 > 200) {
                            value_204 = 200;
                        }
                        goto L181_l;
                    }
                }
                value_207 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                if ((s16)value_207 >= 1 && (s16)value_207 <= 200) {
                    if ((s16)value_207 < 180) {
                        value_204 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) - random_below(10) + 20;
                    } else {
                        value_204 = random_below(10) + 170;
                    }
                } else if (*(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) == -1 && value_174 > 100) {
                    value_204 = random_below(40) + 60;
                } else if (value_174 >= 1 && value_174 <= 200) {
                    if (value_174 > 75) {
                        value_204 = value_178 - random_below(50);
                    } else {
                        value_204 = random_below(25) + 1;
                    }
                } else {
                    value_204 = random_below((s16)limit_2) + 1;
                    if ((s16)value_204 > 25) {
                        value_204 = 25;
                    }
                }
            L181_l:;
                ;
                if (*(s32 *)(person_2 + 57) == 0) {
                    if (*(s8 *)(person_2 + 34) != 0) {
                        *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) = (s16)value_204;
                        number_7 = (double)*(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                        number_6 = number_7 * 0.25;
                    } else {
                        *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) = (s16)value_204;
                        number_7 = (double)*(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                        number_6 = number_7 * 0.6;
                    }
                    value_204 = (s32)(number_7 - number_6);
                }
                if ((s16)value_204 < 1) {
                    value_204 = 1;
                } else {
                    value_203 = 200;
                    if ((s16)value_204 > 200) {
                        goto L190_l;
                    }
                }
                value_203 = value_204;
            L190_l:;
                ;
                value_202 = value_203;
                *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) = value_203;
            }
            value_206 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
            if ((s16)value_206 >= 1) {
                if ((s16)value_206 > 200) {
                    value_202 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                } else {
                    goto L228_l;
                }
            }
            if (value_202 >= 1 && value_202 <= 200) {
                if (value_202 < 10) {
                    value_199 = random_below(5) + 1;
                } else if (value_202 > 190) {
                    value_199 = random_below(10) + 185;
                } else {
                    value_200 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) - random_below(10);
                    value_199 = value_200 + random_below(10);
                }
            } else {
                value_201 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                if ((s16)value_201 >= 1 && (s16)value_201 <= 200) {
                    if ((s16)value_201 > 180) {
                        value_199 = random_below(10) + 180;
                    } else {
                        value_199 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) - random_below(10) + 20;
                    }
                } else if (*(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) == -1) {
                    value_199 = random_below(20) + 80;
                } else if (value_174 >= 1 && value_174 <= 200) {
                    if (value_174 > 50) {
                        value_199 = value_178 - random_below(50);
                    } else {
                        value_199 = random_below(25) + 1;
                    }
                } else {
                    value_199 = random_below((s16)limit_2) + 1;
                    if ((s16)value_199 > 25) {
                        value_199 = 25;
                    }
                }
            }
            if (*(s32 *)(person_2 + 57) == 0) {
                if (*(s8 *)(person_2 + 34) != 0) {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = (s16)value_199;
                    number_5 = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                    number_4 = number_5 * 0.25;
                } else {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = (s16)value_199;
                    number_5 = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                    number_4 = number_5 * 0.6;
                }
                value_199 = (s32)(number_5 - number_4);
            }
            if ((s16)value_199 < 1) {
                value_199 = 1;
            } else {
                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = 200;
                if ((s16)value_199 > 200) {
                    goto L228_l;
                }
            }
            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = value_199;
        L228_l:;
            ;
            value_198 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
            if ((s16)value_198 >= 1 && (s16)value_198 <= 200) {
                value_190 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
            } else {
                value_197 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                if ((s16)value_197 >= 1 && (s16)value_197 <= 200) {
                    if ((s16)value_197 > 100) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s16)value_197;
                        value_192 = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.25);
                        value_190 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                    } else {
                        result_26 = random_below(3);
                        value_190 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                        value_192 = result_26 + 1;
                    }
                } else {
                    value_190 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5);
                    if ((s16)value_190 >= 1 && (s16)value_190 <= 200) {
                        if ((s16)value_190 < 175) {
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s16)value_190;
                            value_192 = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.15);
                        } else {
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s16)value_190;
                            value_192 = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.25);
                        }
                    } else if (value_174 >= 1 && value_174 <= 200) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = value_174;
                        value_192 = random_below(random_below((s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.25))) + 1;
                    } else {
                        value_192 = (s16)limit_2 / 3;
                        if ((s16)value_192 > 5) {
                            value_192 = 5;
                        }
                    }
                }
                if (*(s32 *)(person_2 + 57) == 0) {
                    if (*(s8 *)(person_2 + 34) != 0) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s16)value_192;
                        number_3 = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                        number_2 = number_3 * 0.25;
                    } else {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s16)value_192;
                        number_3 = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                        number_2 = number_3 * 0.6;
                    }
                    value_192 = (s32)(number_3 - number_2);
                }
                if ((s16)value_192 < 1) {
                    value_192 = 1;
                } else if ((s16)value_192 > 200) {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = 200;
                    goto L256_l;
                }
                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = value_192;
            }
        L256_l:;
            ;
            value_191 = *(s32 *)(person_2 + 57);
            if (value_191 == 0 || *(s32 *)(value_191 + 83) == *(s32 *)(person_2 + 26)) {
                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = value_190;
            }
            if (person_2 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)database_source, person_2, person_2, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x312e);
                    show_message((u32)error_title, (u32)message_text, person_2);
                    *(s32 *)left_button_down = person_2;
                }
            } else {
                if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
                    result_21 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18) - 1;
                    *&(*(s8 *)(whole_frame + 3)) = result_21;
                } else {
                    result_21 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18);
                    *&(*(s8 *)(whole_frame + 3)) = result_21;
                }
                if (result_21 >= 14 && result_21 <= 50) {
                    goto L281_l;
                }
            }
            value_189 = *(s16 *)(person_2 + 24);
            if (value_189 > 1900) {
                result_24 = random_below(11);
                ((T *)(person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_24, value_189, -1);
            } else {
                value_188 = person_2 + 16;
                if (*(s32 *)(person_2 + 105) != 0) {
                    result_23 = random_below(11);
                    ((T *)value_188)->set_day_month_year((s16)(random_below(27) + 1), result_23, 1967, -1);
                } else {
                    result_22 = random_below(11);
                    ((T *)value_188)->set_day_month_year((s16)(random_below(27) + 1), result_22, 1980, -1);
                }
            }
            if (person_2 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)database_source, person_2, person_2, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x312e);
                    show_message((u32)error_title, (u32)message_text, person_2);
                    *(s32 *)left_button_down = person_2;
                }
                *&(*(s8 *)(whole_frame + 3)) = -1;
            } else {
                value_187 = *(s8 *)(date + 2);
                value_186 = person_2 + 18;
                if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
                    value_185 = value_187 - *(s8 *)value_186 - 1;
                } else {
                    value_185 = value_187 - *(s8 *)value_186;
                }
                *&(*(s8 *)(whole_frame + 3)) = value_185;
            }
            result_21 = *&(*(s8 *)(whole_frame + 3));
        L281_l:;
            ;
            *(s16 *)(person_2 + 24) = result_21;
            value_184 = *(s32 *)(person_2 + 57);
            if (value_184 != 0 && value_184 == 0 && *(s8 *)(person_2 + 34) == 0) {
                value_183 = *(s32 *)(person_2 + 26);
                if (value_183 != 0) {
                    value_182 = *(s32 *)value_183;
                    if (value_182 == ENGLAND || value_182 == FRANCE || value_182 == GERMANY || value_182 == ITALY || value_182 == SPAIN || value_182 == HOLLAND) {
                        goto L301_l;
                    }
                }
                if (*(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) < 120 && value_174 < 100) {
                    if (result_21 < 21 && *(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) < 140) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = 1;
                        goto L301_l;
                    }
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                    number = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.5;
                } else if (result_21 < 24) {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                    number = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.75;
                } else {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 1);
                    number = (double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 0.85;
                }
                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) = (s32)number;
            }
        L301_l:;
            ;
            value_181 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1);
            if ((s16)value_181 == -2) {
                if (random_below(10) != 0) {
                    value_177 = random_below(81) + 120;
                } else {
                    value_177 = random_below(41) + 160;
                }
                if (random_below(20) == 0) {
                    result_18 = random_below(50);
                } else if ((s16)value_177 > 165) {
                    result_18 = random_below(30);
                } else {
                    goto L312_l;
                }
                value_177 = value_177 - result_18;
            L312_l:;
                ;
                if (value_174 > (s16)value_177) {
                    value_177 = value_178;
                }
                if ((s16)value_177 < 10) {
                    value_177 = 10;
                } else if ((s16)value_177 > 200) {
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = 200;
                    goto L362_l;
                }
            } else {
                if ((s16)value_181 != -1 && ((s16)value_181 <= 140 || result_21 >= (s32)random_below(30) || value_174 >= 170 || random_below(-*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) + 0x271a) != 0)) {
                    value_180 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1);
                    if ((s16)value_180 >= 1 && (s16)value_180 <= 200 && (result_21 >= 25 || random_below(25) != 0)) {
                        goto L363_l;
                    }
                    if (random_below(100) == 0) {
                        result_19 = random_below(21);
                    } else if (random_below(2) == 0) {
                        result_19 = random_below(6) + 6;
                    } else if (random_below(2000) == 0) {
                        result_19 = random_below(20) + 1;
                    } else {
                        result_19 = random_below(7) + 4;
                    }
                    if (result_19 < 1 || result_19 > 20) {
                        result_19 = random_below(10) + 3;
                    }
                    result_20 = random_below(60);
                    value_179 = (s32)result_20 + (u16)(*(s16 *)((u32)g_009b5988 + result_19 * 2) - 30);
                    if (value_174 > (s16)value_179) {
                        value_179 = value_178;
                    }
                    if ((s16)value_179 < 10) {
                        value_179 = 10;
                    } else if ((s16)value_179 > 200) {
                        *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = 200;
                        goto L363_l;
                    }
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = value_179;
                    goto L363_l;
                }
                if (random_below(10) != 0) {
                    value_177 = random_below(81) + 80;
                } else {
                    value_177 = random_below(81) + 120;
                }
                if (random_below(20) == 0) {
                    result_17 = random_below(50);
                } else if ((s16)value_177 > 140) {
                    result_17 = random_below(30);
                } else {
                    goto L356_l;
                }
                value_177 = value_177 - result_17;
            L356_l:;
                ;
                if (value_174 > (s16)value_177) {
                    value_177 = value_178;
                }
                if ((s16)value_177 < 10) {
                    value_177 = 10;
                } else {
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = 200;
                    if ((s16)value_177 > 200) {
                        goto L362_l;
                    }
                }
            }
            *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1) = value_177;
        L362_l:;
            ;
        L363_l:;
            ;
            if (value_174 >= 1) {
                value_169 = value_174;
                if (value_174 <= 200) {
                    goto L376_l;
                }
            }
            result_15 = random_below(10);
            limit = *(s16 *)((*(u8 (*)[11])(whole_frame + 27)) + 1);
            value_172 = result_15 + 20;
            result_16 = random_below(limit);
            if (result_16 < 5) {
                value_176 = 5;
            } else {
                value_176 = result_16;
            }
            value_173 = random_below((limit >> 2) * value_176 / 200) + (-*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) + 0x2710) / 200 * 2 + 3;
            value_171 = abs(value_172 - *&(*(s8 *)(whole_frame + 3)));
            if (value_171 < 3) {
                value_171 = 3;
            }
            value_170 = limit - (s16)(value_173 * value_171 / 5);
            if (value_170 > 200) {
                value_170 = 200;
            } else if ((s16)value_170 < 1) {
                value_170 = 1;
                goto L373_l;
            }
            value_169 = value_170;
            if ((s16)value_170 != 1) {
                goto L375_l;
            }
        L373_l:;
            ;
            value_169 = value_170;
            if (random_below(10) != 0) {
                value_169 = random_below(limit / 5) + 1;
            }
        L375_l:;
            ;
        L376_l:;
            ;
            if (*(s32 *)(person_2 + 57) == 0) {
                if (*(s8 *)(person_2 + 34) != 0) {
                    if (person_2 == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)database_source, person_2, person_2, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x312e);
                            show_message((u32)error_title, (u32)message_text, person_2);
                            *(s32 *)left_button_down = person_2;
                        }
                        goto L390_l;
                    }
                    if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
                        value_175 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18) - 1;
                    } else {
                        value_175 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18);
                    }
                    if (value_175 <= 32) {
                        goto L390_l;
                    }
                }
                result_14 = random_below(6);
                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_169;
                value_169 = value_169 + result_14 * (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * -0.1);
                if (value_169 < 1) {
                    value_169 = 1;
                } else if (value_169 > 200) {
                    value_169 = 200;
                }
            }
        L390_l:;
            ;
            value_168 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 1);
            if (value_169 > (s16)value_168) {
                value_164 = 1;
                value_169 = value_168 - random_below(40);
                value_164 = 1;
                if (value_169 < 1) {
                    value_169 = random_below(5) + 1;
                }
            } else {
                value_164 = 1;
            }
            value_167 = *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) * 5;
            *(s16 *)(value_110 + 5) = value_169;
            *(s16 *)(value_110 + 7) = value_168;
            value_166 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) * 5;
            *(s16 *)(value_110 + 11) = value_167 * 10;
            *(s16 *)(value_110 + 9) = value_166 * 10;
            *(s16 *)(value_110 + 13) = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 1) * 50;
            *(s8 *)(*(s32 *)person_2 * 79 + person_contract_index + 9) = -100;
            unpack_player_attributes(value_110, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)), (u32)&(*(s8 *)(whole_frame + 39)), (u32)&(*(s8 *)(whole_frame + 59)), (u32)&(*(s8 *)(whole_frame + 47)));
            value_165 = *(s16 *)(*(u8 (*)[192])(whole_frame + 68));
            if (value_165 > 15 && value_165 < 20) {
                *(s16 *)(*(u8 (*)[192])(whole_frame + 68)) = 20;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) = value_164;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) = value_164;
            }
            value_160 = -1;
            value_161 = 0;
            value_163 = (u32)(*(u8 (*)[192])(whole_frame + 68));
            while (value_161 <= 7) {
                value_162 = *(s16 *)value_163;
                if (value_162 == 20) {
                    goto L407_l;
                }
                if (value_162 > 5 && value_162 < 20 && (value_160 == -1 || value_162 > *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_160 * 3))) {
                    value_160 = value_161;
                }
                value_161 = value_161 + 1;
                value_163 = value_163 + 3;
            }
            if (value_160 > -1) {
                *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_160 * 3) = 20;
            } else {
                if (random_below(20) == 0) {
                    value_146 = 1;
                    *(s16 *)(*(u8 (*)[192])(whole_frame + 68)) = 20;
                    value_158 = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = 1;
                    value_157 = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) = 1;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) = 1;
                    goto L483_l;
                }
                result_11 = random_below(182);
                value_146 = 1;
                if (result_11 < 1) {
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = 20;
                    goto L408_l;
                }
                if (result_11 < 7) {
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = (s8)(random_below(6) + 15);
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                    goto L408_l;
                }
                if (result_11 < 11) {
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = (s8)(random_below(6) + 15);
                    result_13 = random_below(6);
                } else {
                    if (result_11 < 15) {
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) = (s8)(random_below(6) + 15);
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                        goto L408_l;
                    }
                    if (result_11 < 16) {
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = (s8)(random_below(6) + 15);
                    } else if (result_11 < 17) {
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) = (s8)(random_below(6) + 15);
                    } else {
                        if (result_11 >= 37) {
                            if (result_11 < 49) {
                                result_13 = random_below(6);
                                goto L419_l;
                            }
                            if (result_11 < 61) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                                goto L408_l;
                            }
                            if (result_11 < 73) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                                goto L408_l;
                            }
                            if (result_11 < 85) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                                goto L408_l;
                            }
                            if (result_11 < 86) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                                goto L408_l;
                            }
                            if (result_11 < 101) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = (s8)(random_below(6) + 15);
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                goto L408_l;
                            }
                            if (result_11 < 103) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = (s8)(random_below(6) + 15);
                                result_12 = random_below(6);
                            } else {
                                if (result_11 < 106) {
                                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) = (s8)(random_below(6) + 15);
                                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = (s8)(random_below(6) + 15);
                                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                    goto L408_l;
                                }
                                if (result_11 < 126) {
                                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                    goto L408_l;
                                }
                                if (result_11 < 140) {
                                    result_12 = random_below(6);
                                } else {
                                    if (result_11 < 142) {
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = (s8)(random_below(6) + 15);
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = (s8)(random_below(6) + 15);
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                        goto L408_l;
                                    }
                                    if (result_11 < 143) {
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = (s8)(random_below(6) + 15);
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                        goto L408_l;
                                    }
                                    if (result_11 < 149) {
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = 20;
                                        goto L408_l;
                                    }
                                    if (result_11 < 155) {
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = 20;
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = (s8)(random_below(6) + 15);
                                        goto L408_l;
                                    }
                                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) = 20;
                                    if (result_11 < 161) {
                                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = (s8)(random_below(6) + 15);
                                    }
                                    goto L408_l;
                                }
                            }
                            *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = 20;
                            *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = (s8)(result_12 + 15);
                            goto L408_l;
                        }
                        goto L425_l;
                    }
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = (s8)(random_below(6) + 15);
                L425_l:;
                    ;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                    goto L408_l;
                }
            L419_l:;
                ;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = 20;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 9) = (s8)(result_13 + 15);
                goto L408_l;
            }
        L407_l:;
            ;
            value_146 = 1;
        L408_l:;
            ;
            if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) != 20) {
                if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) >= 15) {
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) = 20;
                } else if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 21) >= 15 && *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) < 15 && *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) < 15) {
                    if ((s32)random_below(10) < 3) {
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) = 20;
                    } else {
                        goto L478_l;
                    }
                }
                if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) < 20) {
                    while (1) {
                        if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) < 20 && *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) < 20) {
                            if ((s32)random_below(11) < 4 || (s32)random_below(*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33)) > 5) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) = 20;
                            }
                            if ((s32)random_below(11) > 8 || (s32)random_below(*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30)) > 5) {
                                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) = 20;
                            }
                            if ((s32)random_below(11) >= 4 && (s32)random_below(*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27)) <= 5) {
                                if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) >= 20) {
                                    goto L479_l;
                                }
                            } else {
                                break;
                            }
                        } else {
                            goto L479_l;
                        }
                    }
                } else {
                    goto L479_l;
                }
            L478_l:;
                ;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27) = 20;
            }
        L479_l:;
            ;
            value_158 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15);
            value_157 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12);
            if (value_158 >= 15 && value_157 < 15 && *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) < 15) {
                value_157 = value_158;
            }
        L483_l:;
            ;
            value_156 = value_157;
            value_159 = value_158 / 2;
            value_155 = value_159;
            if (value_157 > value_159) {
                value_155 = value_156;
            }
            *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = value_155;
            value_153 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6);
            value_152 = value_153;
            value_154 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 3) / 2;
            value_151 = value_154;
            if (value_153 > value_154) {
                value_151 = value_152;
            }
            *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 6) = value_151;
            if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 18) >= 15 && *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 33) < 15) {
                value_149 = random_below(11) + 10;
                value_150 = random_below(7) + 14;
                if (value_150 <= *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15)) {
                    value_150 = *(s32 *)((*(u8 (*)[192])(whole_frame + 68)) + 15);
                }
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 15) = value_150;
                if (value_149 <= *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12)) {
                    value_149 = *(s32 *)((*(u8 (*)[192])(whole_frame + 68)) + 12);
                }
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 12) = value_149;
            }
            value_147 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36);
            value_148 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39);
            if (value_147 != 20 && value_148 != 20) {
                if (value_147 >= (s16)value_146 && value_147 <= 20) {
                    if (value_148 >= (s16)value_146 && value_148 <= 20) {
                        if (value_148 > value_147) {
                            value_148 = 20;
                            *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = 20;
                            goto L513_l;
                        }
                        goto L506_l;
                    }
                    if (value_147 <= 20) {
                        value_148 = 20;
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = 20;
                        goto L513_l;
                    }
                }
                if (value_148 < (s16)value_146 || value_148 > 20) {
                    if (*(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 30) > *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 27)) {
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36) = 20;
                        value_148 = (s8)(random_below(random_below(20)) + 1);
                        value_147 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36);
                        *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = value_148;
                        goto L510_l;
                    }
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = 20;
                    result_10 = random_below(random_below(20));
                    value_148 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39);
                    value_147 = (s8)(result_10 + 1);
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36) = value_147;
                    goto L510_l;
                }
            L506_l:;
                ;
                value_147 = 20;
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36) = 20;
            }
        L510_l:;
            ;
            if (value_148 < (s16)value_146 || value_148 > 20) {
                value_148 = (s8)(random_below(random_below(20)) + 1);
                value_147 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36);
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = value_148;
            }
        L513_l:;
            ;
            if (value_147 >= (s16)value_146 && value_147 <= 20) {
                if (value_147 == 20) {
                    goto L522_l;
                }
            } else {
                result_9 = random_below(random_below(20));
                value_148 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39);
                value_147 = (s8)(result_9 + 1);
                *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36) = value_147;
                if (value_147 == 20) {
                    goto L522_l;
                }
            }
            if (value_148 != 20) {
                if (random_below(4) != 0) {
                    value_147 = *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36);
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 39) = 20;
                } else {
                    value_147 = 20;
                    *(s16 *)((*(u8 (*)[192])(whole_frame + 68)) + 36) = 20;
                }
            }
        L522_l:;
            ;
            if (value_147 != -127) {
                value_144 = *(s32 *)((*(u8 (*)[192])(whole_frame + 68)) + 36);
                value_145 = (u32)((*(u8 (*)[192])(whole_frame + 68)) + 36);
                while (1) {
                    if (value_144 >= (s16)value_146 && *(s16 *)value_145 <= 20) {
                        value_144 = *(s16 *)(value_145 + 3);
                        value_145 = value_145 + 3;
                        if (value_144 == -127) {
                            break;
                        }
                    } else {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = 0;
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = 250;
                        do {
                            result_8 = random_below(*(s32 *)person_count);
                            value_138 = *(s32 *)g_00ae23bc;
                            value_137 = result_8 * 110 + value_138;
                            value_136 = *(s32 *)(value_137 + 97);
                            value_140 = value_137;
                            if (value_136 != 0) {
                                value_143 = *(s16 *)(value_136 + 5);
                                if (value_143 >= 1 && value_143 <= 200) {
                                    value_142 = g_009b59b8;
                                    *(s8 *)(*(u8 (*)[16])(whole_frame + 11)) = 0;
                                    if (value_142 != 0) {
                                        value_141 = 0;
                                        do {
                                            *(s16 *)((u32)g_00ae2044 + value_141) = -127;
                                            *(s16 *)((u32)g_00ae2114 + value_141) = -127;
                                            *(s8 *)((u32)g_00ae2046 + value_141) = -127;
                                            *(s8 *)((u32)g_00ae2116 + value_141) = -127;
                                            value_141 = value_141 + 3;
                                        } while (value_141 < 189);
                                        g_009b59b8 = 0;
                                    }
                                    unpack_player_attributes(value_110, person_2, (u32)g_00ae2044, (u32)&(*(s8 *)(whole_frame + 38)), 0, 0);
                                    unpack_player_attributes(value_136, value_140, (u32)g_00ae2114, 0, 0, 0);
                                    *(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) = abs(*(s16 *)(value_110 + 5) - *(s16 *)(value_136 + 5));
                                    value_50 = (s32)((double)*(s32 *)((*(u8 (*)[11])(whole_frame + 27)) + 5) * 2.5);
                                    value_55 = *(s16 *)g_00ae2044;
                                    if (value_55 == 20) {
                                        if (*(s16 *)g_00ae2114 == value_55) {
                                            value_50 = 0;
                                            goto L552_l;
                                        }
                                    } else if (value_55 == -127) {
                                        goto L552_l;
                                    }
                                    value_52 = 0;
                                    do {
                                        value_51 = *(s16 *)((u32)g_00ae2114 + value_52);
                                        if (value_51 >= 1 && value_51 <= 20) {
                                            value_54 = *(s16 *)((u32)g_00ae2044 + value_52);
                                            if (value_54 >= 1 && value_54 <= 20) {
                                                value_139 = *(s8 *)(*(u8 (*)[16])(whole_frame + 11));
                                                if (value_139 == 0) {
                                                    value_50 = value_50 + abs(value_55 - *(s16 *)g_00ae2114) * 1000;
                                                } else if (value_139 < *&(*(s8 *)(whole_frame + 38))) {
                                                    value_50 = value_50 + abs(value_54 - value_51) * 25;
                                                } else {
                                                    value_50 = value_50 + abs(value_54 - value_51) * 16;
                                                }
                                            }
                                        } else {
                                            value_50 = value_50 + 100;
                                        }
                                        value_53 = *(s8 *)(*(u8 (*)[16])(whole_frame + 11)) += 1;
                                        value_52 = value_53 * 3;
                                    } while (*(s16 *)((u32)g_00ae2044 + value_52) != -127);
                                L552_l:;
                                    ;
                                    if (value_50 < value_41 || *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) == 0) {
                                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = value_136;
                                        value_41 = value_50;
                                    }
                                }
                            }
                            value_135 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) -= 1;
                        } while (value_135 != 0);
                        if (*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) != 0) {
                            value_134 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                            unpack_player_attributes(value_134, person_2, (u32)(*(u8 (*)[192])(whole_frame + 640)), 0, 0, 0);
                            value_128 = *(s16 *)(value_110 + 5);
                            value_127 = (u16)value_128;
                            if (value_128 < 1 || value_128 > 200) {
                                value_127 = random_below(100) + 1;
                            }
                            value_133 = *(s16 *)(value_134 + 5);
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = (u16)value_133;
                            if (value_133 < 1 || value_133 > 200) {
                                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_127;
                            }
                            value_117 = *&(*(s8 *)(whole_frame + 39));
                            value_116 = value_117 * 3;
                            value_132 = (u32)(*(u8 (*)[192])(whole_frame + 68)) + value_116;
                            if (*(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_116) != -127) {
                                do {
                                    if (*(s16 *)value_132 >= 1) {
                                        value_120 = *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3);
                                        if (value_120 <= 20) {
                                            value_131 = (u32)((*(u8 (*)[192])(whole_frame + 68)) + 2) + value_117 * 3;
                                            if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) >= 15) {
                                                if (*(s8 *)value_131 == 2) {
                                                    value_119 = value_120 - 10;
                                                    if (value_119 < 1) {
                                                        value_119 = 1;
                                                    }
                                                    value_118 = (s8)value_119;
                                                    goto L609_l;
                                                }
                                                goto L610_l;
                                            }
                                            if (*(s8 *)value_131 == 1) {
                                                value_130 = value_120 - 10;
                                                if (value_130 < 1) {
                                                    value_130 = 1;
                                                }
                                                *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = (s8)value_130;
                                            }
                                            goto L610_l;
                                        }
                                    }
                                    value_129 = *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_117 * 3);
                                    if (value_129 > 0 && value_129 < 21) {
                                        if (value_117 < *&(*(s8 *)(whole_frame + 47))) {
                                            value_126 = ((s16)value_127 - *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 5)) / 10 + *(s8 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_117 * 3);
                                        } else {
                                            value_126 = *(s8 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_117 * 3);
                                            if (value_126 <= 5) {
                                                value_126 = value_126 + random_below(5);
                                            } else if (value_126 >= 15) {
                                                value_126 = value_126 - random_below(4);
                                            }
                                        }
                                        value_125 = value_126 + (random_below(6) - 3);
                                        if (value_125 < 1) {
                                            value_123 = (s8)(random_below(8) + 1);
                                        } else {
                                            if (value_125 > 20) {
                                                *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = 20;
                                                goto L594_l;
                                            }
                                            *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = value_125;
                                            goto L594_l;
                                        }
                                    } else {
                                        value_124 = random_below(11) + (*(s16 *)(value_110 + 5) / 10 - 5);
                                        if (value_124 < 1) {
                                            *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = (s8)(random_below(8) + 1);
                                            goto L594_l;
                                        }
                                        if (value_124 > 20) {
                                            *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = 20;
                                            goto L594_l;
                                        }
                                        value_123 = value_124;
                                    }
                                    *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = value_123;
                                L594_l:;
                                    ;
                                    if (value_117 * 3 != 156 && value_117 * 3 != 159) {
                                        if ((value_117 * 3 == 108 || value_117 * 3 == 111 || value_117 * 3 == 120) && *&(*(s8 *)(whole_frame + 3)) < 22 && *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) > 15) {
                                            *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) -= (s8)random_below(5);
                                        }
                                    } else {
                                        value_122 = *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3);
                                        if (value_122 < 12) {
                                            *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) += (s8)random_below(-value_122 + 13);
                                        }
                                    }
                                    value_121 = (u32)((*(u8 (*)[192])(whole_frame + 68)) + 2) + value_117 * 3;
                                    if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) >= 15) {
                                        if (*(s8 *)value_121 == 2) {
                                        } else {
                                            goto L610_l;
                                        }
                                    } else if (*(s8 *)value_121 != 1) {
                                        goto L610_l;
                                    }
                                    value_118 = random_below(10) + 1;
                                L609_l:;
                                    ;
                                    *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) = value_118;
                                L610_l:;
                                    ;
                                    value_117 = value_117 + 1;
                                    value_132 = (u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3;
                                } while (*(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_117 * 3) != -127);
                            }
                            pack_player_attributes(value_110, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)));
                            goto L630_l;
                        }
                        value_112 = *&(*(s8 *)(whole_frame + 39));
                        value_113 = (u32)(*(u8 (*)[192])(whole_frame + 68)) + value_112;
                        value_111 = value_113 + value_112 * 2;
                        if (*(s16 *)(value_113 + value_112 * 2) != -127) {
                            do {
                                if (*(s16 *)value_111 < 1 || *(s16 *)value_111 > 20) {
                                    value_115 = random_below(7) + (*(s16 *)(value_110 + 5) / 10 - 3);
                                    if (value_115 < 1) {
                                        *(s16 *)value_111 = (s8)(random_below(8) + 1);
                                    } else if (value_115 > 20) {
                                        *(s16 *)value_111 = 20;
                                    } else {
                                        *(s16 *)value_111 = value_115;
                                    }
                                    value_114 = value_111 + 2;
                                    if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) >= 15) {
                                        if (*(s8 *)value_114 == 2) {
                                        } else {
                                            goto L626_l;
                                        }
                                    } else if (*(s8 *)value_114 != 1) {
                                        goto L626_l;
                                    }
                                    *(s16 *)value_111 = random_below(5) + 1;
                                }
                            L626_l:;
                                ;
                                value_111 = value_111 + 3;
                            } while (*(s16 *)value_111 != -127);
                            break;
                        }
                        break;
                    }
                }
            }
            pack_player_attributes(value_110, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)));
        L630_l:;
            ;
            if (*(s8 *)(value_110 + 15) == 20 && *(s8 *)(value_110 + 46) < 8) {
                *(s8 *)(value_110 + 46) = random_below(6) + 5;
            }
        } else {
            if (person_2 == 0) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x312e);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
                    value_109 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18) - 1;
                } else {
                    value_109 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18);
                }
                if (value_109 >= 29 && value_109 <= 75) {
                    goto L646_l;
                }
            }
            value_108 = *(s16 *)(person_2 + 24);
            if (value_108 > 1900 && value_108 < 1967) {
                result_7 = random_below(11);
                ((T *)(person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_7, value_108, -1);
            } else {
                value_107 = random_below(26) + 1940;
                result_6 = random_below(11);
                ((T *)(person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_6, value_107, -1);
            }
        L646_l:;
            ;
            if (person_2 == 0) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x312e);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                value_106 = -1;
            } else if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
                value_106 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18) - 1;
            } else {
                value_106 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18);
            }
            *(s16 *)(person_2 + 24) = value_106;
        }
        value_25 = *(s32 *)(person_2 + 105);
        if (value_25 != 0) {
            value_105 = *(s16 *)(value_25 + 12) * 50;
            value_101 = *(s16 *)(value_25 + 10) * 50;
            value_98 = *(s16 *)(value_25 + 8) * 50;
            *(s16 *)(value_25 + 10) = value_101;
            *(s16 *)(value_25 + 12) = value_105;
            *(s16 *)(value_25 + 8) = value_98;
            if (value_105 <= 0 || value_105 > 0x2710) {
                value_104 = *(s32 *)(person_2 + 57);
                if (value_104 != 0) {
                    value_103 = *(s16 *)(value_104 + 128);
                    if (value_103 > 0x1676) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_103;
                        *(s16 *)(value_25 + 12) = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * 0.35);
                        goto L661_l;
                    }
                }
                value_102 = *(s32 *)(person_2 + 36);
                if (value_102 != 0) {
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = *(s16 *)(value_102 + 128);
                    *(s16 *)(value_25 + 12) = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * 0.5);
                } else {
                    *(s16 *)(value_25 + 12) = 1;
                }
            }
        L661_l:;
            ;
            value_97 = *(s16 *)(value_25 + 12);
            if (value_97 < 1) {
                value_96 = 1;
            } else {
                value_96 = 0x2710;
                if (value_97 <= 0x2710) {
                    value_96 = value_97;
                }
            }
            *(s16 *)(value_25 + 12) = value_96;
            if (value_101 <= 0 || value_101 > 0x2710) {
                if (value_98 > 0 && value_98 <= 0x2710) {
                    *(s16 *)(value_25 + 10) = value_98;
                } else if ((s16)value_96 > 0 && (s16)value_96 <= 0x2710) {
                    *(s16 *)(value_25 + 10) = value_96;
                } else {
                    value_100 = *(s32 *)(person_2 + 57);
                    if (value_100 != 0) {
                        *(s16 *)(value_25 + 10) = *(s16 *)(value_100 + 128);
                    } else {
                        value_99 = *(s32 *)(person_2 + 36);
                        if (value_99 != 0) {
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = *(s16 *)(value_99 + 128);
                            *(s16 *)(value_25 + 10) = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * 1.2);
                        } else {
                            *(s16 *)(value_25 + 10) = 1;
                        }
                    }
                }
            }
            value_90 = *(s16 *)(value_25 + 10);
            if (value_90 < 1) {
                value_89 = 1;
            } else {
                value_89 = 0x2710;
                if (value_90 <= 0x2710) {
                    value_89 = value_90;
                }
            }
            *(s16 *)(value_25 + 10) = value_89;
            if (value_98 <= 0 || value_98 > 0x2710) {
                if ((s16)value_89 > 0 && (s16)value_89 <= 0x2710) {
                    *(s16 *)(value_25 + 8) = value_89;
                } else if ((s16)value_96 > 0 && (s16)value_96 <= 0x2710) {
                    *(s16 *)(value_25 + 8) = value_96;
                } else {
                    value_95 = *(s32 *)(person_2 + 57);
                    if (value_95 != 0) {
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = *(s16 *)(value_95 + 128);
                        *(s16 *)(value_25 + 8) = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * 0.9);
                    } else {
                        value_94 = *(s32 *)(person_2 + 36);
                        if (value_94 != 0) {
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = *(s16 *)(value_94 + 128);
                            *(s16 *)(value_25 + 8) = (s32)((double)*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) * 1.2);
                        } else {
                            *(s16 *)(value_25 + 8) = 1;
                        }
                    }
                }
            }
            value_93 = *(s16 *)(value_25 + 8);
            if (value_93 < 1) {
                value_92 = 1;
            } else if (value_93 > 0x2710) {
                value_92 = 0x2710;
            } else {
                value_92 = value_93;
            }
            *(s16 *)(value_25 + 8) = value_92;
            value_91 = *(s32 *)(person_2 + 57);
            if (value_91 == 0 || *(s32 *)(value_91 + 83) == *(s32 *)(person_2 + 26)) {
                *(s16 *)(value_25 + 8) = value_89;
            }
            value_88 = *(s16 *)(value_25 + 4);
            if (value_88 <= 0 || value_88 > 200) {
                value_87 = *(s32 *)(person_2 + 57);
                if (value_87 != 0) {
                    *(s16 *)(value_25 + 4) = *(s16 *)(value_87 + 128) / 50;
                } else {
                    value_86 = *(s32 *)(person_2 + 36);
                    if (value_86 != 0) {
                        *(s16 *)(value_25 + 4) = *(s16 *)(value_86 + 128) / 50;
                    } else {
                        *(s16 *)(value_25 + 4) = random_below(100) + 1;
                    }
                }
            }
            value_85 = *(s16 *)(value_25 + 6);
            if (value_85 <= 0 || value_85 > 200) {
                result_5 = random_below(200);
                value_84 = *(s16 *)(value_25 + 4);
                value_83 = result_5 + 1;
                if (value_84 > value_83) {
                    value_83 = value_84;
                }
                *(s16 *)(value_25 + 6) = value_83;
            }
            value_82 = *(s32 *)(person_2 + 26);
            if (value_82 != 0 && *(s8 *)(value_25 + 19) == 0) {
                value_81 = *(s32 *)value_82;
                if (value_81 != REPUBLIC_OF_IRELAND && value_81 != ENGLAND && value_81 != SCOTLAND && value_81 != NORTHERN_IRELAND && value_81 != WALES && value_81 != NORWAY) {
                    value_80 = 5 - random_below(5);
                    result_4 = random_below(7);
                } else {
                    value_80 = 13 - random_below(14);
                    result_4 = random_below(8);
                }
                *(s8 *)(value_25 + 19) = value_80 + result_4;
            }
            unpack_staff_attributes(value_25, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)), 0);
            if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) != -127) {
                value_78 = *(s32 *)(*(u8 (*)[192])(whole_frame + 68));
                value_79 = (u32)(*(u8 (*)[192])(whole_frame + 68));
                while (1) {
                    if (value_78 >= 1 && *(s16 *)value_79 <= 20) {
                        value_78 = *(s16 *)(value_79 + 3);
                        value_79 = value_79 + 3;
                        if (value_78 == -127) {
                            break;
                        }
                    } else {
                        value_77 = *(s8 *)(person_2 + 61);
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = 0;
                        if (value_77 == 5) {
                            value_76 = *(s32 *)(person_2 + 57);
                            if (value_76 != 0 && *(s16 *)(value_76 + 128) > 0x186a) {
                                value_75 = *(s8 *)(value_25 + 19);
                                if (value_75 < 1 || value_75 > 20) {
                                    value_74 = *(s32 *)(person_2 + 26);
                                    if (value_74 != 0 && *(s32 *)value_74 == ITALY) {
                                        value_73 = random_below(16) + 1;
                                    } else {
                                        value_73 = random_below(14) + 7;
                                    }
                                    *(s8 *)(value_25 + 19) = value_73;
                                }
                                value_72 = *(s8 *)(value_25 + 14);
                                if (value_72 < 1 || value_72 > 20) {
                                    if (*(s16 *)(*(s32 *)(person_2 + 57) + 128) > 0x1e46) {
                                        value_71 = *(s32 *)(person_2 + 26);
                                        if (value_71 != 0 && *(s32 *)value_71 == ITALY) {
                                            value_70 = random_below(4) + 13;
                                        } else {
                                            value_70 = random_below(8) + 13;
                                        }
                                    } else {
                                        value_70 = random_below(9) + 12;
                                    }
                                    *(s8 *)(value_25 + 14) = value_70;
                                }
                                value_69 = *(s8 *)(value_25 + 27);
                                if (value_69 < 1 || value_69 > 20) {
                                    *(s8 *)(value_25 + 27) = random_below(13) + 8;
                                }
                                value_68 = *(s8 *)(value_25 + 31);
                                if (value_68 < 1 || value_68 > 20) {
                                    *(s8 *)(value_25 + 31) = random_below(13) + 8;
                                }
                                value_67 = *(s8 *)(value_25 + 33);
                                if (value_67 < 1 || value_67 > 20) {
                                    if (*(s16 *)(*(s32 *)(person_2 + 57) + 128) > 0x1e46) {
                                        value_66 = *(s32 *)(person_2 + 26);
                                        if (value_66 != 0 && *(s32 *)value_66 == ITALY) {
                                            value_65 = random_below(7) + 14;
                                        } else {
                                            value_65 = random_below(9) + 12;
                                        }
                                    } else {
                                        value_65 = random_below(11) + 10;
                                    }
                                    *(s8 *)(value_25 + 33) = value_65;
                                }
                            }
                        }
                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = 250;
                        do {
                            result_3 = random_below(*(s32 *)person_count);
                            value_49 = *(s32 *)g_00ae23bc;
                            value_48 = result_3 * 110 + value_49;
                            value_47 = *(s32 *)(value_48 + 105);
                            value_61 = value_48;
                            if (value_47 != 0) {
                                value_64 = *(s16 *)(value_47 + 4);
                                if (value_64 >= 1 && value_64 <= 200) {
                                    value_63 = g_009b59b9;
                                    *(s8 *)(*(u8 (*)[16])(whole_frame + 11)) = 0;
                                    if (value_63 != 0) {
                                        value_62 = 0;
                                        do {
                                            *(s16 *)((u32)g_00ae18bc + value_62) = -127;
                                            *(s16 *)((u32)g_00ae2238 + value_62) = -127;
                                            *(s8 *)((u32)g_00ae18be + value_62) = -127;
                                            *(s8 *)((u32)g_00ae223a + value_62) = -127;
                                            value_62 = value_62 + 3;
                                        } while (value_62 < 189);
                                        g_009b59b9 = 0;
                                    }
                                    unpack_staff_attributes(value_25, person_2, (u32)g_00ae18bc, 0);
                                    unpack_staff_attributes(value_47, value_61, (u32)g_00ae2238, 0);
                                    value_42 = (s32)((double)abs(*(s16 *)(value_25 + 4) - *(s16 *)(value_47 + 4)) * 2.5);
                                    if (*(s16 *)g_00ae18bc != -127) {
                                        value_44 = 0;
                                        do {
                                            value_43 = *(s16 *)((u32)g_00ae2238 + value_44);
                                            if (value_43 >= 1 && value_43 <= 20) {
                                                value_46 = *(s16 *)((u32)g_00ae18bc + value_44);
                                                if (value_46 >= 1 && value_46 <= 20) {
                                                    value_42 = value_42 + abs(value_46 - value_43) * 16;
                                                }
                                            } else {
                                                value_42 = value_42 + 100;
                                            }
                                            value_45 = *(s8 *)(*(u8 (*)[16])(whole_frame + 11)) += 1;
                                            value_44 = value_45 * 3;
                                        } while (*(s16 *)((u32)g_00ae18bc + value_44) != -127);
                                    }
                                    if (value_42 < value_41 || *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) == 0) {
                                        *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) = value_47;
                                        value_41 = value_42;
                                    }
                                }
                            }
                            value_60 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) -= 1;
                        } while (value_60 != 0);
                        if (*(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9) != 0) {
                            value_59 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 9);
                            result_2 = unpack_staff_attributes(value_59, person_2, (u32)(*(u8 (*)[192])(whole_frame + 640)), 0);
                            value_40 = *(s16 *)(value_25 + 4);
                            value_39 = (u16)value_40;
                            if (value_40 < 1 || value_40 > 200) {
                                result_2 = random_below(100);
                                value_39 = result_2 + 1;
                            }
                            value_58 = *(s16 *)(value_59 + 4);
                            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = (u16)value_58;
                            if (value_58 < 1 || value_58 > 200) {
                                *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_39;
                            }
                            if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) != -127) {
                                value_34 = 0;
                                value_57 = (u32)(*(u8 (*)[192])(whole_frame + 68));
                                do {
                                    if (*(s16 *)value_57 < 1 || *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) > 20) {
                                        value_56 = *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_34);
                                        if (value_56 >= 1 && value_56 <= 20) {
                                            value_38 = ((s16)value_39 - *(s16 *)((*(u8 (*)[16])(whole_frame + 11)) + 5)) / 10 + *(s8 *)((u32)(*(u8 (*)[192])(whole_frame + 640)) + value_34);
                                            value_37 = value_38 + (random_below(6) - 3);
                                            if (value_37 >= 1) {
                                                if (value_37 > 20) {
                                                    *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) = 20;
                                                    goto L812_l;
                                                }
                                                value_35 = value_37;
                                                goto L811_l;
                                            }
                                        } else {
                                            value_36 = random_below(6) + (*(s16 *)(value_25 + 4) / 10 - 3);
                                            if (value_36 >= 1) {
                                                if (value_36 > 20) {
                                                    *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) = 20;
                                                    goto L812_l;
                                                }
                                                value_35 = value_36;
                                                goto L811_l;
                                            }
                                        }
                                        *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) = (s8)(random_below(8) + 1);
                                        goto L812_l;
                                    L811_l:;
                                        ;
                                        *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) = value_35;
                                    }
                                L812_l:;
                                    ;
                                    value_34 = value_34 + 3;
                                    value_57 = (u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34;
                                } while (*(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 68)) + value_34) != -127);
                            }
                            pack_staff_attributes(value_25, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)));
                            goto L828_l;
                        }
                        if (*(s16 *)(*(u8 (*)[192])(whole_frame + 68)) != -127) {
                            value_33 = (u32)(*(u8 (*)[192])(whole_frame + 68));
                            value_31 = (u32)(*(u8 (*)[192])(whole_frame + 68));
                            do {
                                if (*(s16 *)value_33 < 1 || *(s16 *)value_31 > 20) {
                                    value_32 = random_below(7) + (*(s16 *)(value_25 + 4) / 10 - 3);
                                    if (value_32 < 1) {
                                        *(s16 *)value_31 = (s8)(random_below(8) + 1);
                                    } else if (value_32 > 20) {
                                        *(s16 *)value_31 = 20;
                                    } else {
                                        *(s16 *)value_31 = value_32;
                                    }
                                }
                                value_31 = value_31 + 3;
                                value_33 = value_31;
                            } while (*(s16 *)value_31 != -127);
                        }
                        pack_staff_attributes(value_25, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)));
                        goto L829_l;
                    }
                }
            }
            pack_staff_attributes(value_25, person_2, (u32)(*(u8 (*)[192])(whole_frame + 68)));
        L828_l:;
            ;
        L829_l:;
            ;
            if (*(s8 *)(person_2 + 61) == 9 && random_below(100) != 0) {
                value_30 = value_25 + 23;
                *(s8 *)(value_25 + 15) = 1;
                *(s8 *)(value_25 + 30) = 1;
                if (*(s8 *)value_30 < 5) {
                    *(s8 *)(value_25 + 23) = random_below(5) + 4;
                }
                if (*(s8 *)(value_25 + 24) < 4) {
                    *(s8 *)(value_25 + 24) = random_below(5) + 3;
                }
                if (*(s8 *)(value_25 + 16) > 8) {
                    *(s8 *)(value_25 + 16) = random_below(8) + 1;
                }
                if (*(s8 *)(value_25 + 17) > 8) {
                    *(s8 *)(value_25 + 17) = random_below(8) + 1;
                }
                if (*(s8 *)(value_25 + 18) > 5) {
                    *(s8 *)(value_25 + 18) = random_below(5) + 1;
                }
                if (*(s8 *)(value_25 + 19) > 5) {
                    *(s8 *)(value_25 + 19) = random_below(5) + 1;
                }
                if (*(s8 *)(value_25 + 26) > 5) {
                } else {
                    goto L866_l;
                }
            } else {
                if (*(s8 *)(person_2 + 61) == 8 && random_below(100) != 0) {
                    *(s8 *)(value_25 + 15) = 1;
                    *(s8 *)(value_25 + 30) = 1;
                    goto L866_l;
                }
                if (*(s8 *)(person_2 + 61) == 10 && random_below(100) != 0) {
                    value_29 = value_25 + 30;
                    *(s8 *)(value_25 + 15) = 1;
                    if (*(s8 *)value_29 < 5) {
                        *(s8 *)(value_25 + 30) = random_below(10) + 4;
                    }
                    if (*(s8 *)(value_25 + 16) > 5) {
                        *(s8 *)(value_25 + 16) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 17) > 5) {
                        *(s8 *)(value_25 + 17) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 18) > 5) {
                        *(s8 *)(value_25 + 18) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 19) > 5) {
                        *(s8 *)(value_25 + 19) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 23) > 5) {
                        *(s8 *)(value_25 + 23) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 24) > 5) {
                        *(s8 *)(value_25 + 24) = random_below(5) + 1;
                    }
                    if (*(s8 *)(value_25 + 26) <= 5) {
                        goto L866_l;
                    }
                } else {
                    goto L866_l;
                }
            }
            *(s8 *)(value_25 + 26) = random_below(5) + 1;
        L866_l:;
            ;
            if (is_person_named(person_2, (u32)g_009b63e0) != 0) {
                *(s8 *)(value_25 + 67) = 3;
                *(s8 *)(value_25 + 19) = 7;
                *(s8 *)(value_25 + 14) = 17;
            } else {
                if (is_person_named(person_2, (u32)g_009b63d0) == 0 && is_person_named(person_2, (u32)g_009b63c4) == 0 && is_person_named(person_2, (u32)g_009b63b4) == 0 && is_person_named(person_2, (u32)g_009b63a8) == 0) {
                    if (is_person_named(person_2, (u32)g_009b6398) == 0 && is_person_named(person_2, (u32)g_009b6388) == 0 && is_person_named(person_2, (u32)g_009b6378) == 0 && is_person_named(person_2, (u32)g_009b6368) == 0 && is_person_named(person_2, (u32)g_009b635c) == 0) {
                        if (is_person_named(person_2, (u32)g_009b634c) == 0) {
                            value_28 = *(s8 *)(value_25 + 67);
                            if (value_28 != 0 && value_28 < 10) {
                                goto L891_l;
                            }
                            result = random_below(26);
                            switch ((s32)result) {
                            case 20:
                            case 21:
                            case 22:
                                break;
                            case 0:
                                *(s8 *)(value_25 + 67) = 0;
                                goto L891_l;
                            case 1:
                            case 2:
                                *(s8 *)(value_25 + 67) = 1;
                                goto L891_l;
                            case 15:
                            case 16:
                                *(s8 *)(value_25 + 67) = 4;
                                goto L891_l;
                            case 17:
                            case 18:
                            case 19:
                                *(s8 *)(value_25 + 67) = 5;
                                goto L891_l;
                            case 23:
                            case 24:
                                *(s8 *)(value_25 + 67) = 7;
                                goto L891_l;
                            case 25:
                                *(s8 *)(value_25 + 67) = 8;
                                goto L891_l;
                            case 3:
                            case 4:
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                                goto L889_l;
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                            case 14:
                                goto L890_l;
                            default:
                                goto L891_l;
                            }
                        }
                        *(s8 *)(value_25 + 67) = 6;
                        goto L891_l;
                    }
                L889_l:;
                    ;
                    *(s8 *)(value_25 + 67) = 2;
                    goto L891_l;
                }
            L890_l:;
                ;
                *(s8 *)(value_25 + 67) = 3;
            }
        L891_l:;
            ;
            *(s32 *)(value_25 + 35) = 0;
            *(s32 *)(value_25 + 39) = 0;
            *(s32 *)(value_25 + 43) = 0;
            *(s32 *)(value_25 + 47) = 0;
            *(s32 *)(value_25 + 51) = 0;
            *(s32 *)(value_25 + 55) = 0;
            *(s32 *)(value_25 + 59) = 0;
            *(s32 *)(value_25 + 63) = 0;
            if (*(s8 *)(person_2 + 61) == 0 && *(s8 *)(person_2 + 40) == 0) {
                if (*(s32 *)(person_2 + 97) != 0) {
                    *(s8 *)(person_2 + 61) = 11;
                } else {
                    value_27 = *(s8 *)(value_25 + 33);
                    if (value_27 > 10 && *(s8 *)(value_25 + 27) > 10) {
                        *(s8 *)(person_2 + 61) = 5;
                    } else {
                        value_26 = *(s8 *)(value_25 + 16);
                        if ((value_26 > 6 || *(s8 *)(value_25 + 17) > 6) && *(s8 *)(value_25 + 27) > 10 && value_27 > 10) {
                            *(s8 *)(person_2 + 61) = 6;
                        } else if (value_26 <= 6 && *(s8 *)(value_25 + 17) <= 6) {
                            *(s8 *)(person_2 + 61) = *(s8 *)(value_25 + 30) > 10 ? 10 : 9;
                        } else {
                            *(s8 *)(person_2 + 61) = 8;
                        }
                    }
                }
            }
        }
        if (person_2 == 0) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((u32)database_source, person_2, person_2, (s32)file_name_11, (s32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x312e);
                show_message((u32)error_title, (u32)message_text, person_2);
                *(s32 *)left_button_down = person_2;
            }
            value_24 = -1;
        } else if (*(s16 *)(person_2 + 16) - *(s16 *)date > 0) {
            value_24 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18) - 1;
        } else {
            value_24 = *(s8 *)(date + 2) - *(s8 *)(person_2 + 18);
        }
        *(s16 *)(person_2 + 24) = value_24;
    }
    value_23 = *(s32 *)person_count;
    person = *(s32 *)g_00ae23bc;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = 0;
    if (value_23 > 0) {
        value_12 = -127;
        do {
            player = *(s32 *)(person + 97);
            non_player = *(s32 *)(person + 105);
            if (player != 0) {
                value_21 = 63;
                value_22 = (u32)((*(u8 (*)[256])(whole_frame + 384)) + 2);
                do {
                    *(s16 *)(value_22 - 2) = value_12;
                    *(s8 *)value_22 = -127;
                    value_22 = value_22 + 3;
                    value_21 = value_21 - 1;
                } while (value_21 != 0);
                unpack_player_attributes(player, person, (u32)(*(u8 (*)[256])(whole_frame + 384)), (u32)&(*(s8 *)(whole_frame + 38)), (u32)&(*(s8 *)(whole_frame + 3)), (u32)(*(u8 (*)[11])(whole_frame + 27)));
                value_16 = *(s8 *)(*(u8 (*)[11])(whole_frame + 27));
                value_15 = *&(*(s8 *)(whole_frame + 38)) + 2;
                if (value_15 < value_16) {
                    value_14 = value_15;
                    value_13 = value_16 - value_14;
                    value_17 = (u32)(*(u8 (*)[256])(whole_frame + 384)) + value_14 * 3;
                    do {
                        value_20 = *(s16 *)value_17 * 10;
                        *(s16 *)value_17 = value_20;
                        value_19 = value_20 - *(s16 *)(player + 5);
                        *(s16 *)value_17 = value_19;
                        if (value_19 > 200) {
                            *(s16 *)value_17 = 200;
                        } else if (value_19 < -200) {
                            *(s16 *)value_17 = -200;
                        }
                        value_18 = value_17 + 3;
                        *(s16 *)value_17 = *(s16 *)value_17 / 2;
                        value_13 = value_13 - 1;
                        value_17 = value_18;
                    } while (value_13 != 0);
                    value_12 = -127;
                }
                pack_player_attributes(player, person, (u32)(*(u8 (*)[256])(whole_frame + 384)));
                balance_player_attributes(person);
                refine_player_attributes(person);
            }
            if (non_player != 0) {
                value_10 = 63;
                value_11 = (u32)((*(u8 (*)[256])(whole_frame + 384)) + 2);
                do {
                    *(s16 *)(value_11 - 2) = value_12;
                    *(s8 *)value_11 = -127;
                    value_11 = value_11 + 3;
                    value_10 = value_10 - 1;
                } while (value_10 != 0);
                unpack_staff_attributes(non_player, person, (u32)(*(u8 (*)[256])(whole_frame + 384)), (u32)(*(u8 (*)[16])(whole_frame + 11)));
                value_4 = *(s8 *)(*(u8 (*)[16])(whole_frame + 11));
                value_7 = (u32)(*(u8 (*)[256])(whole_frame + 384)) + value_4;
                value_6 = value_7 + value_4 * 2;
                if (*(s16 *)(value_7 + value_4 * 2) != -127) {
                    do {
                        value_9 = *(s16 *)value_6 * 10;
                        *(s16 *)value_6 = value_9;
                        value_8 = value_9 - *(s16 *)(non_player + 4);
                        *(s16 *)value_6 = value_8;
                        if (value_8 > 200) {
                            *(s16 *)value_6 = 200;
                        } else if (value_8 < -200) {
                            *(s16 *)value_6 = -200;
                        }
                        value_4 = value_4 + 1;
                        *(s16 *)value_6 = *(s16 *)value_6 / 2;
                        value_3 = value_4;
                        value_5 = (u32)(*(u8 (*)[256])(whole_frame + 384)) + value_3;
                        value_6 = value_5 + value_3 * 2;
                    } while (*(s16 *)(value_5 + value_3 * 2) != -127);
                }
                pack_staff_attributes(non_player, person, (u32)(*(u8 (*)[256])(whole_frame + 384)));
                balance_staff_attributes(person);
                value_12 = -127;
            }
            value = *(s32 *)person_count;
            value_2 = *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) + 1;
            person = person + 110;
            *(s32 *)((*(u8 (*)[16])(whole_frame + 11)) + 5) = value_2;
        } while (value_2 < value);
    }
}
