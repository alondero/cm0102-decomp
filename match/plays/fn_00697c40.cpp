#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00989680

struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" s32 g_00adadfc;
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b6b7c8;
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00de1f54;
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s8 is_in_running_competition(s32);  // fn_00544820
s32 does_club_favour_person(s32, s32);  // fn_00547790
s32 fn_005477d0(s32, s32);  // does_club_dislike_person
s32 is_favourite_person_of(s32, s32);  // fn_00547810
s32 is_disliked_person_of(s32, s32);  // fn_00547840
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" double pow(double, double);
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 get_first_match_date(s32);  // fn_0048f340
    s32 find_club_record(s32);  // fn_004a4850
    void get_club_status_values(s32, s32, s32, s32);  // fn_004ae300
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 month_index();  // fn_0054cfb0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    void update_board_confidence();  // fn_00697c40
    s32 pick_random_pundit(s32, s32);  // fn_0072b810
    s32 pick_rival_manager(s32);  // fn_0072b940
    s32 ask_manager_for_comment(s32, s32, s32, s32, s32, s32);  // fn_0074b060
    s32 fn_0076d940(s32);
    s32 get_nation_competition(s32);  // fn_007751e0
    void get_past_transfers(s32, s32, s32, s32, s32, s32);  // fn_008cc030
};
struct V9c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s64 call(); };

#pragma optimize("p", on)
void T::update_board_confidence()
{
    u8 whole_frame[680];
    s32 self = (s32)this;










    s32 index;
    s32 value;
    s32 value_2;
    s32 value_3;
    s16 value_4;
    s32 value_5;
    s32 club;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    u32 value_11;
    s32 club_finances;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s32 value_15;
    s32 value_16;
    double number;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s16 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    double number_2;
    s32 value_28;
    s16 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s16 value_33;
    s32 club_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s16 value_37;
    double number_3;
    float number_4;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    float number_5;
    float number_6;
    s32 value_48;
    s16 value_49;
    s16 value_50;
    s16 value_51;
    double number_7;
    float number_8;
    float number_9;
    float number_10;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s16 value_55;
    double number_11;
    float number_12;
    s32 value_56;
    s32 value_57;
    s8 value_58;
    s16 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    float number_13;
    float number_14;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s16 value_70;
    s16 value_71;
    s32 value_72;
    s32 value_73;
    s16 value_74;
    s32 value_75;
    s16 value_76;
    s32 value_77;
    s16 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s16 value_83;
    s16 value_84;
    double number_15;
    s8 value_85;
    double number_16;
    s32 value_86;
    s32 value_87;
    u8 value_88;
    s32 club_record;
    u8 value_89;
    s32 value_90;
    s32 value_91;
    u8 value_92;
    s32 value_93;
    s32 value_94;
    u8 value_95;
    s32 value_96;
    s32 result;
    s32 result_2;
    s32 does_club_dislike_person;
    s32 value_97;
    s8 value_98;
    s32 value_99;
    s32 value_100;
    u8 value_101;
    u8 value_102;
    s32 result_3;
    s8 value_103;
    s32 value_104;
    s8 value_105;
    s32 value_106;
    u8 value_107;
    s8 value_108;
    s32 value_109;
    s32 value_110;
    s64 value_111;
    s32 result_4;
    s64 value_112;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s8 value_113;
    s32 value_114;
    s32 result_9;
    s32 value_115;
    s32 value_116;
    s8 value_117;
    s32 value_118;
    s32 result_10;
    s32 result_11;
    s8 value_119;
    s32 value_120;
    s32 result_12;
    s32 result_13;
    s8 value_121;
    s32 value_122;
    s32 result_14;
    s32 result_15;
    s8 value_123;
    s32 value_124;
    s32 random_pundit;
    s32 result_16;
    s64 value_125;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 value_126;
    s32 result_21;
    s32 rival_manager;
    s32 value_127;
    s32 rival_manager_2;
    s32 rival_manager_3;
    s32 rival_manager_4;
    s32 rival_manager_5;
    s32 rival_manager_6;
    s32 rival_manager_7;
    s32 rival_manager_8;
    s32 rival_manager_9;
    double number_17;
    double number_18;
    double number_19;
    s32 value_128;
    s32 value_129;
    s16 value_130;
    s32 value_131;
    s32 value_132;
    s32 value_133;
    s32 value_134;
    s8 value_135;
    double number_20;
    double number_21;
    s16 value_136;
    s32 result_22;
    s32 value_137;
    s32 value_138;
    s16 value_139;
    s32 value_140;
    s32 value_141;
    s32 value_142;
    s32 value_143;
    s32 value_144;
    s32 value_145;
    s16 value_146;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    s32 value_150;
    s32 value_151;
    s32 value_152;
    s16 value_153;
    s32 value_154;
    s32 value_155;
    s32 value_156;
    s32 value_157;
    s16 value_158;
    s32 value_159;
    s32 value_160;
    s16 value_161;
    s32 value_162;
    s32 value_163;
    s8 value_164;
    s32 value_165;
    s32 value_166;
    s16 value_167;
    s8 value_168;
    s32 value_169;
    s32 value_170;
    s32 value_171;
    s32 value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s32 value_176;
    s32 value_177;
    s32 value_178;
    s32 result_23;
    s32 result_24;
    s32 value_179;
    s32 value_180;
    s32 value_181;
    u8 value_182;
    s32 result_25;
    s8 value_183;
    s32 value_184;
    u8 value_185;
    s32 result_26;
    u8 value_186;
    s32 value_187;
    u8 value_188;
    s32 result_27;
    s32 value_189;
    u8 value_190;
    u8 value_191;
    s32 result_28;
    s32 value_192;
    s32 result_29;
    s32 value_193;
    s32 result_30;
    s32 value_194;
    s32 result_31;
    s32 result_32;
    s32 value_195;
    s32 value_196;
    s32 value_197;
    s32 value_198;
    s32 result_33;
    s32 result_34;
    s32 value_199;
    s16 value_200;
    s32 value_201;
    s32 value_202;
    s8 value_203;
    s16 value_204;
    u8 value_205;
    s32 value_206;
    s32 value_207;
    s16 value_208;
    s16 value_209;
    float number_22;
    double number_23;
    double number_24;
    s16 value_210;
    s16 value_211;
    s16 value_212;
    s32 value_213;
    double number_25;
    double number_26;
    s32 value_214;
    double number_27;
    s16 value_215;
    s16 value_216;
    s32 value_217;
    double number_28;
    double number_29;
    s8 value_218;
    s32 value_219;
    s32 value_220;
    s32 value_221;
    s32 random_pundit_2;
    s32 rival_manager_10;
    s32 detail;
    s32 person;
    s32 rival_manager_11;
    s32 nation_competition;
    u8 value_222;
    s32 value_223;
    s32 value_224;
    s32 value_225;
    s32 value_226;
    s32 detail_2;
    s32 value_227;
    s32 person_2;
    s32 value_228;
    s32 count;
    s32 value_229;
    s32 value_230;
    s32 value_231;
    s16 last_year;
    s32 result_35;
    s32 first_year;
    s32 value_232;
    s32 unused;
    s32 value_233;
    u8 value_234;
    u8 value_235;
    s32 value_236;
    s32 value_237;
    s32 value_238;
    s32 random_pundit_3;
    s32 rival_manager_12;
    s32 value_239;
    s32 club_record_2;
    s32 value_240;
    s32 random_pundit_4;
    s32 rival_manager_13;
    s32 value_241;
    s32 value_242;
    s32 value_243;
    s32 value_244;
    s32 value_245;
    s32 value_246;
    s32 value_247;
    s32 value_248;
    s16 value_249;
    s32 value_250;
    s16 value_251;
    s32 value_252;
    s32 value_253;
    s32 value_254;
    s32 value_255;
    s16 value_256;
    s16 value_257;
    s32 value_258;
    s32 value_259;
    s32 value_260;
    s32 value_261;
    NEVER_SET(value_108, 0x41);
    club = *(s32 *)clubs;
    if (*(s32 *)club_count > 0) {
        index = 0;
        value_240 = 0;
        value_241 = 0;
        do {
            if (is_human_club(club) != 0) {
                value_261 = *(s32 *)(club + 83);
                if (value_261 == 0 || *(s32 *)(value_261 + 113) == 0) {
                    goto L711_l;
                }
            }
            value_260 = *(s32 *)(club + 207);
            if (value_260 != 0 && *(s32 *)(value_260 + 105) != 0 && is_in_running_competition(club) != 0) {
                value_16 = *(s32 *)(club + 207);
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = value_16;
                value_15 = *(s32 *)(value_16 + 105);
                value_26 = *(s32 *)(value_16 + 105);
                value_255 = *(s32 *)self;
                value_3 = index * 73;
                value_253 = *(s16 *)(value_3 + value_255 + 6);
                value_258 = value_3 + value_255;
                value_257 = *(s16 *)(value_258 + 8);
                value_259 = value_253 / 2;
                value_256 = value_259;
                if (value_259 <= value_257) {
                    value_254 = value_253 * 2;
                    value_256 = value_254;
                    value_253 = value_254;
                    if (value_254 >= value_257) {
                        value_256 = value_257;
                        value_253 = value_254;
                    }
                }
                *(s16 *)(value_258 + 8) = value_256;
                value_250 = *(s32 *)self;
                value_251 = *(s16 *)(value_3 + value_250 + 8);
                value_249 = *(s16 *)(value_3 + value_250 + 6);
                value_252 = value_3 + value_250;
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = (u16)value_249;
                *(s16 *)(value_252 + 6) = value_249 - (s32)(((double)value_251 - (double)value_249) * -0.1);
                *(s16 *)(value_3 + *(s32 *)self + 22) += *(s16 *)(value_3 + *(s32 *)self + 6) - *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (club == get_national_team(*(s32 *)(club + 83)) && random_below(10) == 0) {
                    nation_competition = ((T *)competition_manager)->get_nation_competition(*(s32 *)(club + 83));
                    if (((T *)competition_manager)->fn_0076d940(nation_competition) != 0 && *(s32 *)(g_00adadfc + *(s32 *)nation_competition * 4) != 0) {
                        {
                        Date result_36 = ((T *)(u32)game_date)->add_days_to_date(10);
                        value_248 = (u32)&result_36;
                        value_247 = *(s32 *)(g_00adadfc + *(s32 *)nation_competition * 4);
                        value_246 = ((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 100)) = *(Words2 *)value_248))))))))), date_earlier((u32)(*(u8 (*)[8])(whole_frame + 100)), ((T *)value_247)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 124)))));

                        }
                        if (value_246 != 0) {
                            {
                            Date result_37 = ((T *)(u32)game_date)->add_days_to_date(100);
                            value_245 = (u32)&result_37;
                            value_244 = *(s32 *)(g_00adadfc + *(s32 *)nation_competition * 4);
                            value_243 = ((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)value_245))))))))), date_later((u32)(*(u8 (*)[8])(whole_frame + 92)), ((T *)value_244)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 140)))));

                            }
                            if (value_243 != 0) {
                                value_242 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)nation_competition * 4) + 8);
                                club_2 = club;
                                if (value_242 != 0) {
                                    club_record_2 = ((T *)value_242)->find_club_record(club);
                                    club_2 = club;
                                    if (club_record_2 != 0) {
                                        club_2 = club;
                                        if (*(s8 *)(club_record_2 + 4) == 0) {
                                            value_108 = *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)nation_competition * 4) + 54);
                                            if (value_241 == 0 && *(s8 *)(club_record_2 + 116) == 1 && *(u8 *)(club_record_2 + 114) < value_108 / 5 - random_below(3) + 2) {
                                                if (random_below(4) != 0) {
                                                    random_pundit_4 = ((T *)g_00b6b7c8)->pick_random_pundit(club, 0);
                                                } else {
                                                    random_pundit_4 = 0;
                                                    rival_manager_13 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                    if (rival_manager_13 > -1) {
                                                        random_pundit_4 = *(s32 *)g_00ae23bc + rival_manager_13 * 110;
                                                    }
                                                }
                                                ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 90, random_pundit_4, 0, 0, -1);
                                                value_241 = 1;
                                                club_2 = club;
                                                goto L553_l;
                                            }
                                            club_2 = club;
                                            if (value_240 == 0) {
                                                value_239 = *(u8 *)(club_record_2 + 114);
                                                club_2 = club;
                                                if (value_239 > random_below(value_108 * value_108 / 200 + 1) + 1) {
                                                    club_2 = club;
                                                    if (value_239 < value_108 / 5 + value_108 / 10 + 2) {
                                                        club_2 = club;
                                                        if (*(s16 *)(club + 128) > *(s16 *)(nation_competition + 105) * 350) {
                                                            if (random_below(4) != 0) {
                                                                random_pundit_3 = ((T *)g_00b6b7c8)->pick_random_pundit(club, 0);
                                                            } else {
                                                                random_pundit_3 = 0;
                                                                rival_manager_12 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                                if (rival_manager_12 > -1) {
                                                                    random_pundit_3 = *(s32 *)g_00ae23bc + rival_manager_12 * 110;
                                                                }
                                                            }
                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 68, random_pundit_3, 0, 0, -1);
                                                            value_240 = 1;
                                                            club_2 = club;
                                                            goto L553_l;
                                                        }
                                                        goto L553_l;
                                                    }
                                                    goto L553_l;
                                                }
                                                goto L553_l;
                                            }
                                            goto L553_l;
                                        }
                                        goto L553_l;
                                    }
                                    goto L553_l;
                                }
                                goto L553_l;
                            }
                        }
                    }
                }
                value_238 = *(s32 *)(club + 87);
                club_2 = club;
                if (value_238 != 0) {
                    value_237 = *(s32 *)(g_00adadfc + *(s32 *)value_238 * 4);
                    club_2 = club;
                    if (value_237 != 0) {
                        value_236 = *(s32 *)(value_237 + 8);
                        club_2 = club;
                        if (value_236 != 0) {
                            club_record = ((T *)value_236)->find_club_record(club);
                            club_2 = club;
                            if (club_record != 0) {
                                ((T *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club + 87) * 4) + 8))->get_club_status_values(club, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[8])(whole_frame + 76)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                                if (*(s32 *)(club_record + 25) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 37), *(s32 *)(club_record + 41)) < 7) {
                                    value_210 = *(s16 *)(club_record + 25);
                                    value_213 = 25;
                                } else if (*(s32 *)(club_record + 45) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 57), *(s32 *)(club_record + 61)) < 7) {
                                    value_210 = *(s16 *)(club_record + 45);
                                    value_213 = -30;
                                } else if (*(s32 *)(club_record + 85) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 97), *(s32 *)(club_record + 101)) < 7) {
                                    value_210 = *(s16 *)(club_record + 85);
                                    value_213 = -5;
                                } else if (*(s32 *)(club_record + 65) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 77), *(s32 *)(club_record + 81)) < 7) {
                                    value_210 = *(s16 *)(club_record + 65);
                                    value_213 = 5;
                                } else {
                                    value_211 = 0;
                                    value_210 = 0;
                                    goto L55_l;
                                }
                                value_212 = value_213;
                                value_211 = value_213;
                                if (value_210 >= 4) {
                                    if (value_210 > 5) {
                                        value_210 = 5;
                                    }
                                    number_24 = (double)(value_210 * value_210) * 0.2 + 9.0;
                                    value_211 = value_212;
                                    goto L69_l;
                                }
                            L55_l:;
                                ;
                                number_24 = (double)(value_210 * value_210);
                            L69_l:;
                                ;
                                number_22 = (double)value_211 * number_24;
                                if (number_22 < 0.0) {
                                    number_25 = (double)*(s16 *)(*(s32 *)(club + 87) + 105) * 0.1;
                                    if (number_25 > 2.0) {
                                        number_25 = 2.0;
                                    } else if (number_25 < 0.25) {
                                        number_25 = 0.25;
                                    }
                                    number_22 = number_25 * number_22;
                                    if (is_human_club(club) == 0) {
                                        value_214 = *(s32 *)self + value_3;
                                        if (*(double *)(value_214 + 56) > *(double *)(value_214 + 48)) {
                                            number_26 = *(double *)(value_214 + 56) / *(double *)(value_214 + 48);
                                            if (number_26 > 2.5) {
                                                number_26 = 2.5;
                                            }
                                            *(s16 *)(value_214 + 20) -= 150;
                                            number_22 = number_26 * number_22;
                                        }
                                    }
                                }
                                value_217 = *(s32 *)(club + 87);
                                value_216 = *(s16 *)(value_217 + 105);
                                if (value_216 != 0) {
                                    value_215 = *(s16 *)(club + 128);
                                    if (value_215 != 0) {
                                        if (value_216 > 7) {
                                            number_27 = (double)(value_216 * 500 + 500) / (double)value_215;
                                            if (number_27 > 1.25) {
                                                number_27 = 1.25;
                                            } else if (number_27 < 0.25) {
                                                number_27 = 0.25;
                                            }
                                            if (number_22 < 0.0) {
                                                if (number_27 < 1.0) {
                                                    number_22 = number_22 / number_27;
                                                    goto L92_l;
                                                }
                                                if (number_27 > 1.0) {
                                                    number_22 = number_22 / number_27;
                                                    goto L92_l;
                                                }
                                            }
                                            number_22 = number_27 * number_22;
                                        }
                                    L92_l:;
                                        ;
                                        if (number_22 < 0.0 && *(s8 *)(club + 100) != 1) {
                                            number_22 = number_22 * 0.75;
                                        }
                                        if (*(s8 *)(club_record + 116) != *(s8 *)(club_record + 117)) {
                                            value_235 = *(u8 *)(club_record + 115);
                                            value_234 = *(u8 *)(club_record + 114);
                                            if (value_235 < value_234) {
                                                if (number_22 < 0.0) {
                                                    number_28 = number_22 * 0.05;
                                                    goto L103_l;
                                                }
                                            }
                                            if (*(s8 *)(club_record + 115) == *(s8 *)(club_record + 114)) {
                                                if (number_22 < 0.0) {
                                                    number_28 = number_22 * 0.1;
                                                } else {
                                                    goto L104_l;
                                                }
                                            } else {
                                                if (*(u8 *)(club_record + 115) > *(u8 *)(club_record + 114)) {
                                                    goto L107_l;
                                                }
                                                goto L166_l;
                                            }
                                        L103_l:;
                                            ;
                                            number_22 = number_28;
                                        L104_l:;
                                            ;
                                            if (value_235 <= value_234) {
                                                goto L166_l;
                                            }
                                        L107_l:;
                                            ;
                                            if (number_22 > 0.0) {
                                                number_22 = number_22 * 0.25;
                                            }
                                        } else if (*(s8 *)(club_record + 4) == 0) {
                                            if (value_217 != 0) {
                                                value_233 = *(s32 *)(club + 83);
                                                if (value_233 != 0 && *(s8 *)(value_233 + 284) != 0 && *(s32 *)(club + 207) != 0) {
                                                    detail = -1;
                                                    detail = -1;
                                                    if (*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)value_217 * 4) + 28) == -1 && (*(u8 *)(club_record + 114) < value_108 / 4 || *(s16 *)(club + 128) > random_below(2000) + 0x1964)) {
                                                        ;
                                                        ;
                                                        {
                                                        Date date = *(Date *)(s32 *)(u32)&(((T *)(u32)game_date)->fn_0054c8e0(100));
                                                        first_year = *(s32 *)((u8 *)&date + 2);
                                                        value_232 = *(s32 *)(club + 207) + 62;
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)value_232;
                                                        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 84)), (u32)(u8 *)&date) != 0) {
                                                            ((T *)(u32)(u8 *)&date)->copy_date(value_232);
                                                            first_year = *(s32 *)((u8 *)&date + 2);
                                                        }
                                                        *(s16 *)((*(u8 (*)[8])(whole_frame + 76)) + 4) = game_year;
                                                        last_year = *(s16 *)(s32 *)((*(u8 (*)[8])(whole_frame + 76)) + 4);
                                                        detail_2 = 0;
                                                        *&(*(s32 *)(whole_frame + 52)) = 0;
                                                        result_35 = ((T *)(u32)game_date)->month_index();
                                                        ((T *)g_00de1f54)->get_past_transfers(((T *)(u32)(u8 *)&date)->month_index(), first_year, result_35, last_year, (u32)&(*(s32 *)(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 56)));
                                                        person_2 = 0;
                                                        count = 0;
                                                        value_228 = 0;
                                                        *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = 0;
                                                        detail_2 = 0;
                                                        person_2 = 0;
                                                        if (*&(*(s32 *)(whole_frame + 56)) > 0) {
                                                            value_227 = *&(*(s32 *)(whole_frame + 52)) + 24;
                                                            do {
                                                                value_231 = *(s32 *)club;
                                                                if (*(s32 *)(value_227 - 8) == value_231) {
                                                                    detail_2 += *(s32 *)value_227;
                                                                    if (*(s32 *)value_227 > random_below(0x4c4b40) + 0x2625a0) {
                                                                        count++;
                                                                    }
                                                                    if (*(s32 *)value_227 > random_below(0x4c4b40) + 0x7270e0) {
                                                                        person_2 = *(s32 *)g_00ae23bc + *(s32 *)(value_227 - 24) * 110;
                                                                    }
                                                                } else if (*(s32 *)(value_227 - 4) == value_231) {
                                                                    detail_2 -= *(s32 *)value_227;
                                                                }
                                                                value_230 = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) + 1;
                                                                value_227 += 37;
                                                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_230;
                                                                value_228 = count;
                                                            } while (value_230 < *&(*(s32 *)(whole_frame + 56)));
                                                        }
                                                        value_229 = *&(*(s32 *)(whole_frame + 52));
                                                        if (value_229 != 0) {
                                                            free_memory(value_229);
                                                        }
                                                        if (value_228 > random_below(2) + 1 && detail_2 > random_below(10000000) + 0xe4e1c0) {
                                                            if (value_228 < random_below(2) + 2) {
                                                                person_2 = 0;
                                                            }
                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 91, person_2, 0, 0, detail_2);
                                                        }
                                                        }
                                                        goto L166_l;
                                                    }
                                                    goto L140_l;
                                                }
                                            }
                                            detail = -1;
                                        L140_l:;
                                            ;
                                            value_225 = *(s32 *)(club + 87);
                                            if (value_225 != 0) {
                                                value_226 = *(s32 *)(club + 83);
                                                if (value_226 != 0 && *(s8 *)(value_226 + 284) != 0 && *(s32 *)(club + 207) != 0 && *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)value_225 * 4) + 28) == detail && *(u8 *)(club_record + 114) < value_108 / 5 - random_below(3) + 1) {
                                                    if (random_below(2) != 0) {
                                                        ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 93, ((T *)g_00b6b7c8)->pick_random_pundit(club, 0), 0, 0, detail);
                                                        goto L166_l;
                                                    }
                                                    person = 0;
                                                    rival_manager_11 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                    if (rival_manager_11 > detail) {
                                                        person = *(s32 *)g_00ae23bc + rival_manager_11 * 110;
                                                    }
                                                    ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 93, person, 0, 0, detail);
                                                    goto L166_l;
                                                }
                                            }
                                            value_223 = *(s32 *)(club + 87);
                                            if (value_223 != 0) {
                                                value_224 = *(s32 *)(club + 83);
                                                if (value_224 != 0 && *(s8 *)(value_224 + 284) != 0 && *(s32 *)(club + 207) != 0 && *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)value_223 * 4) + 28) == detail) {
                                                    value_222 = *(u8 *)(club_record + 114);
                                                    if (value_222 > 1 && value_222 < value_108 / 5 + value_108 / 10) {
                                                        if (random_below(2) != 0) {
                                                            random_pundit_2 = ((T *)g_00b6b7c8)->pick_random_pundit(club, 0);
                                                        } else {
                                                            random_pundit_2 = 0;
                                                            rival_manager_10 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                            if (rival_manager_10 > -1) {
                                                                random_pundit_2 = *(s32 *)g_00ae23bc + rival_manager_10 * 110;
                                                            }
                                                        }
                                                        ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 66, random_pundit_2, 0, 0, -1);
                                                    }
                                                }
                                            }
                                        }
                                    L166_l:;
                                        ;
                                        value_221 = *(s32 *)(club + 191);
                                        if (value_221 != 0) {
                                            value_220 = *(s32 *)(value_221 + 105);
                                            if (value_220 != 0) {
                                                if (number_22 < 0.0) {
                                                    if (*(s8 *)(value_220 + 29) < 1) {
                                                        *(s8 *)(value_220 + 29) = 10;
                                                    }
                                                    value_218 = *(s8 *)(*(s32 *)(*(s32 *)(club + 191) + 105) + 29);
                                                    if (value_218 == 1) {
                                                        number_29 = 4.0;
                                                    } else if (value_218 == 20) {
                                                        number_29 = 0.25;
                                                    } else {
                                                        number_29 = (double)(-value_218 + 21) * 0.1;
                                                        if (number_29 > 2.0) {
                                                            number_29 = 2.0;
                                                        } else if (number_29 < 0.5) {
                                                            number_29 = 0.5;
                                                        }
                                                    }
                                                    number_22 = number_29 * number_22;
                                                } else {
                                                    goto L187_l;
                                                }
                                            }
                                        }
                                        if (number_22 < 0.0) {
                                            value_219 = *(s32 *)(club + 207);
                                            if (value_219 != 0 && ((Bits0_1 *)(value_3 + *(s32 *)self + 2))->field != 0) {
                                                if (((T *)(u32)game_date)->get_days_since(*(s32 *)(value_219 + 62), *(s32 *)(value_219 + 66)) < 180) {
                                                    number_23 = number_22 * 0.2;
                                                } else {
                                                    number_23 = number_22 * 0.75;
                                                }
                                                number_22 = number_23;
                                            }
                                        }
                                    }
                                }
                            L187_l:;
                                ;
                                value_209 = (s32)number_22;
                                *(s16 *)(value_3 + *(s32 *)self + 6) += value_209;
                                *(s16 *)(value_3 + *(s32 *)self + 8) += value_209;
                                *(s16 *)(value_3 + *(s32 *)self + 22) += (s32)(number_22 * 1.25);
                                *(s16 *)(value_3 + *(s32 *)self + 18) += value_209;
                                value_110 = *(s32 *)(club + 87);
                                value_109 = *(s32 *)(g_00adadfc + *(s32 *)value_110 * 4);
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_109;
                                value_108 = *(s8 *)(value_109 + 62);
                                if (value_108 > 0) {
                                    *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 22.0 / (double)value_108;
                                } else {
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 0;
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 28) = 0x3ff00000;
                                }
                                value_208 = *(s16 *)(value_110 + 105);
                                if (value_208 >= 10) {
                                    value_206 = *(s16 *)(club + 128);
                                    value_207 = value_208 * 500;
                                    if (value_206 > value_207) {
                                        *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = (((double)(value_206 - value_207) + (double)(value_206 - 0x1388)) * 0.0002 + 1.0) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                    }
                                }
                                *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = pow(*(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24), 1.5);
                                value_205 = *(u8 *)(club_record + 117);
                                club_2 = club;
                                if (*(s8 *)(club_record + 116) != (s8)value_205) {
                                    value_202 = *(s32 *)self;
                                    value_201 = value_3 + value_202;
                                    value_203 = *(s8 *)(value_3 + value_202 + 2);
                                    club_2 = club;
                                    if ((s8)(value_203 & 1) == 0) {
                                        random_pundit = 0;
                                        value_88 = *(u8 *)(club_record + 114);
                                        if (value_205 < value_88) {
                                            if ((s8)(value_203 & 4) == 0) {
                                                value_87 = 750;
                                                *(s8 *)(value_201 + 2) = value_203 | 4;
                                                club_2 = club;
                                            } else {
                                                value_204 = *(s16 *)(value_201 + 6);
                                                value_87 = 0;
                                                club_2 = club;
                                                if (value_204 < 4000) {
                                                    *(s16 *)(value_201 + 6) = value_204 + 750;
                                                    value_87 = 0;
                                                    club_2 = club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 116) > value_88) {
                                            if ((s8)(value_203 & 8) == 0) {
                                                value_87 = -750;
                                                *(s8 *)(value_201 + 2) = value_203 | 8;
                                                club_2 = club;
                                            } else {
                                                value_200 = *(s16 *)(value_201 + 6);
                                                value_87 = 0;
                                                club_2 = club;
                                                if (value_200 > 0x1964) {
                                                    *(s16 *)(value_201 + 6) = value_200 - 750;
                                                    value_87 = 0;
                                                    club_2 = club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 4) > 4) {
                                            value_96 = club_record;
                                            if (value_110 != 0) {
                                                value_199 = *(s32 *)(club + 83);
                                                value_96 = club_record;
                                                if (value_199 != 0) {
                                                    value_96 = club_record;
                                                    if (*(s8 *)(value_199 + 284) != 0) {
                                                        value_96 = club_record;
                                                        if (*(s32 *)(club + 207) != 0) {
                                                            value_96 = club_record;
                                                            if (*(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) + 28) != -1) {
                                                                result_21 = random_below(10);
                                                                if (*(u8 *)(club_record + 4) >= (s32)result_21 + 10) {
                                                                    result_34 = random_below(5);
                                                                    value_96 = *(u8 *)(club_record + 4);
                                                                    if (value_96 < result_34 + 25 && *(u8 *)(club_record + 115) < 4) {
                                                                        result_33 = random_below(3);
                                                                        value_96 = *(u8 *)(club_record + 114);
                                                                        if (value_96 < -result_33 + 6) {
                                                                            value_126 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club + 87) * 4);
                                                                            value_96 = *(s8 *)(value_126 + 190);
                                                                            if ((u8)*&(*(s32 *)(whole_frame + 0)) <= *(s8 *)(value_126 + 191) + value_96 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                                if (*(s32 *)(club_record + 25) <= random_below(5) + 2) {
                                                                                    result_20 = random_below(5);
                                                                                    if (*(s32 *)(club_record + 65) <= (s32)result_20 + 4) {
                                                                                        goto L225_l;
                                                                                    }
                                                                                }
                                                                                result_19 = random_below(3);
                                                                                if ((s32)result_19 == 0) {
                                                                                    if (random_below(2) != 0) {
                                                                                        random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club, 0);
                                                                                    } else {
                                                                                        random_pundit = 0;
                                                                                        rival_manager_9 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                                                        if (rival_manager_9 > -1) {
                                                                                            random_pundit = *(s32 *)g_00ae23bc + rival_manager_9 * 110;
                                                                                        }
                                                                                    }
                                                                                    ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 95, random_pundit, 0, 0, -1);
                                                                                    club_2 = club;
                                                                                    goto L410_l;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L225_l:;
                                            ;
                                            club_2 = club;
                                            value_100 = club_record;
                                            if (*(s32 *)(club + 87) != 0) {
                                                value_198 = *(s32 *)(club + 83);
                                                club_2 = club;
                                                value_100 = club_record;
                                                if (value_198 != 0) {
                                                    club_2 = club;
                                                    value_100 = club_record;
                                                    if (*(s8 *)(value_198 + 284) != 0) {
                                                        club_2 = club;
                                                        value_100 = club_record;
                                                        if (*(s32 *)(club + 207) != 0) {
                                                            result_18 = random_below(10);
                                                            club_2 = club;
                                                            if (*(u8 *)(club_record + 4) > (s32)result_18 + 20) {
                                                                if (*(s32 *)(club_record + 25) <= 1) {
                                                                    result_17 = random_below(3);
                                                                    club_2 = club;
                                                                    if (*(s32 *)(club_record + 65) <= (s32)result_17 + 2) {
                                                                        goto L242_l;
                                                                    }
                                                                }
                                                                value_125 = ((V9c_0 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club + 87) * 4))->call();
                                                                club_2 = club;
                                                                if ((s32)value_125 != 0) {
                                                                    random_pundit = value_108;
                                                                    value_127 = *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club + 87) * 4) + 193);
                                                                    value_196 = random_pundit - value_127;
                                                                    value_197 = *(u8 *)(club_record + 115) - random_below(3);
                                                                    result_16 = random_below(3);
                                                                    if (value_197 + (s32)result_16 > value_196) {
                                                                        value_96 = random_pundit >> 31;
                                                                        random_pundit = random_pundit - random_pundit / 2 - value_127;
                                                                        if ((u8)*&(*(s32 *)(whole_frame + 0)) < random_pundit && (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) >= value_196) {
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_8 = ((T *)g_00b6b7c8)->pick_rival_manager(club);
                                                                                if (rival_manager_8 > -1) {
                                                                                    random_pundit = *(s32 *)g_00ae23bc + rival_manager_8 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club, 96, random_pundit, 0, 0, -1);
                                                                            club_2 = club;
                                                                            goto L410_l;
                                                                        }
                                                                    }
                                                                    club_2 = club;
                                                                }
                                                            }
                                                        L242_l:;
                                                            ;
                                                            value_100 = club_record;
                                                        }
                                                    }
                                                }
                                                if (*(s32 *)(club_2 + 87) != 0) {
                                                    value_195 = *(s32 *)(club_2 + 83);
                                                    if (value_195 != 0 && *(s8 *)(value_195 + 284) != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        result_32 = random_below(200);
                                                        value_96 = *(u8 *)(value_100 + 4);
                                                        if (value_96 > result_32 + 10 && *(s32 *)(value_100 + 65) < 3 && *(s32 *)(value_100 + 85) < 3) {
                                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = (double)(*(u8 *)(value_100 + 106) + *(u8 *)(value_100 + 105));
                                                            result_31 = random_below(6);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (((double)result_31 * 0.1 + 1.6) * (double)value_96 > *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8)) {
                                                                random_pundit = value_108;
                                                                value_194 = *(u8 *)(value_100 + 115) - random_below(4);
                                                                result_30 = random_below(4);
                                                                value_96 = random_pundit >> 31;
                                                                if (value_194 + result_30 == random_pundit / 2) {
                                                                    value_96 = random_pundit / 5;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) > value_96) {
                                                                        value_193 = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) - random_below(2);
                                                                        result_29 = random_below(2);
                                                                        value_96 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4);
                                                                        random_pundit -= *(s8 *)(value_96 + 193);
                                                                        if (value_193 + result_29 < random_pundit) {
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_7 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                                if (rival_manager_7 > -1) {
                                                                                    random_pundit = *(s32 *)g_00ae23bc + rival_manager_7 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 67, random_pundit, 0, 0, -1);
                                                                            goto L410_l;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            value_192 = *(s32 *)(club_2 + 87);
                                            if (value_192 != 0) {
                                                value_124 = *(s32 *)(club_2 + 83);
                                                if (value_124 != 0) {
                                                    value_123 = *(s8 *)(value_124 + 284);
                                                    value_96 = (u8)value_123;
                                                    if (value_123 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        value_96 = g_00adadfc;
                                                        if (*(s32 *)(*(s32 *)(value_96 + *(s32 *)value_192 * 4) + 28) == -1) {
                                                            result_15 = random_below(10);
                                                            if (*(u8 *)(value_100 + 4) >= (s32)result_15 + 10) {
                                                                result_28 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                if (value_96 < result_28 + 25) {
                                                                    value_191 = *(u8 *)(value_100 + 115);
                                                                    if (value_191 < 4 && value_191 > 1) {
                                                                        value_190 = *(u8 *)(value_100 + 114);
                                                                        if (value_190 > 3 && value_190 < 6 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                            if (*(s32 *)(value_100 + 25) <= random_below(5) + 2) {
                                                                                result_14 = random_below(5);
                                                                                if (*(s32 *)(value_100 + 65) <= (s32)result_14 + 4) {
                                                                                    goto L279_l;
                                                                                }
                                                                            }
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_6 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                                if (rival_manager_6 > -1) {
                                                                                    random_pundit = *(s32 *)g_00ae23bc + rival_manager_6 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 99, random_pundit, 0, 0, -1);
                                                                            goto L410_l;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L279_l:;
                                            ;
                                            value_189 = *(s32 *)(club_2 + 87);
                                            if (value_189 != 0) {
                                                value_122 = *(s32 *)(club_2 + 83);
                                                if (value_122 != 0) {
                                                    value_121 = *(s8 *)(value_122 + 284);
                                                    value_96 = (u8)value_121;
                                                    if (value_121 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        value_96 = g_00adadfc;
                                                        if (*(s32 *)(*(s32 *)(value_96 + *(s32 *)value_189 * 4) + 28) == -1) {
                                                            result_13 = random_below(10);
                                                            if (*(u8 *)(value_100 + 4) >= (s32)result_13 + 10) {
                                                                result_27 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                if (value_96 < result_27 + 25) {
                                                                    value_188 = *(u8 *)(value_100 + 115);
                                                                    if (value_188 < 4 && value_188 > 1 && *(u8 *)(value_100 + 114) > 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        if (*(s32 *)(value_100 + 25) <= random_below(5) + 2) {
                                                                            result_12 = random_below(5);
                                                                            if (*(s32 *)(value_100 + 65) <= (s32)result_12 + 4) {
                                                                                goto L298_l;
                                                                            }
                                                                        }
                                                                        if (random_below(2) != 0) {
                                                                            random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                        } else {
                                                                            random_pundit = 0;
                                                                            rival_manager_5 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                            if (rival_manager_5 > -1) {
                                                                                random_pundit = *(s32 *)g_00ae23bc + rival_manager_5 * 110;
                                                                            }
                                                                        }
                                                                        ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 97, random_pundit, 0, 0, -1);
                                                                        goto L410_l;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L298_l:;
                                            ;
                                            value_187 = *(s32 *)(club_2 + 87);
                                            if (value_187 != 0) {
                                                value_120 = *(s32 *)(club_2 + 83);
                                                if (value_120 != 0) {
                                                    value_119 = *(s8 *)(value_120 + 284);
                                                    value_96 = (u8)value_119;
                                                    if (value_119 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        value_96 = g_00adadfc;
                                                        if (*(s32 *)(*(s32 *)(value_96 + *(s32 *)value_187 * 4) + 28) == -1) {
                                                            value_186 = *(u8 *)(value_100 + 4);
                                                            result_11 = random_below(10);
                                                            if (value_186 >= (s32)result_11 + 10 && value_186 < 30 && *(s8 *)(value_100 + 115) == 1 && *(s8 *)(value_100 + 114) == 1 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                if (*(s32 *)(value_100 + 25) <= random_below(3) + 2) {
                                                                    result_10 = random_below(4);
                                                                    if (*(s32 *)(value_100 + 65) <= (s32)result_10 + 4) {
                                                                        goto L316_l;
                                                                    }
                                                                }
                                                                if (random_below(2) != 0) {
                                                                    random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                } else {
                                                                    random_pundit = 0;
                                                                    rival_manager_4 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                    if (rival_manager_4 > -1) {
                                                                        random_pundit = *(s32 *)g_00ae23bc + rival_manager_4 * 110;
                                                                    }
                                                                }
                                                                ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 98, random_pundit, 0, 0, -1);
                                                                goto L410_l;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L316_l:;
                                            ;
                                            value_116 = *(s32 *)(club_2 + 87);
                                            if (value_116 != 0) {
                                                value_118 = *(s32 *)(club_2 + 83);
                                                if (value_118 != 0) {
                                                    value_117 = *(s8 *)(value_118 + 284);
                                                    value_96 = (u8)value_117;
                                                    if (value_117 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        value_96 = *(s32 *)value_116;
                                                        if (*(s32 *)(*(s32 *)(g_00adadfc + value_96 * 4) + 28) != -1) {
                                                            result_26 = random_below(10);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (value_96 >= result_26 + 25) {
                                                                value_185 = *(u8 *)(value_100 + 115);
                                                                if (value_185 < 9 && value_185 > 1 && *(u8 *)(value_100 + 114) < 7) {
                                                                    value_115 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4);
                                                                    value_96 = *(s8 *)(value_115 + 190);
                                                                    value_184 = *(s8 *)(value_115 + 191) + value_96;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) <= value_184) {
                                                                        value_96 = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16));
                                                                        if (value_96 > value_184) {
                                                                            if (*(s32 *)(value_100 + 45) <= random_below(3) + 2) {
                                                                                result_9 = random_below(4);
                                                                                if (*(s32 *)(value_100 + 85) <= (s32)result_9 + 4) {
                                                                                    goto L334_l;
                                                                                }
                                                                            }
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_3 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                                if (rival_manager_3 > -1) {
                                                                                    random_pundit = *(s32 *)g_00ae23bc + rival_manager_3 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 64, random_pundit, 0, 0, -1);
                                                                            goto L410_l;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L334_l:;
                                            ;
                                            value_97 = *(s32 *)(club_2 + 87);
                                            if (value_97 != 0) {
                                                value_114 = *(s32 *)(club_2 + 83);
                                                if (value_114 != 0) {
                                                    value_113 = *(s8 *)(value_114 + 284);
                                                    value_96 = (u8)value_113;
                                                    if (value_113 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        value_97 = *(s32 *)value_97;
                                                        value_96 = g_00adadfc;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_97 * 4) + 28) == -1) {
                                                            result_8 = random_below(10);
                                                            value_97 = *(u8 *)(value_100 + 4);
                                                            if (value_97 >= (s32)result_8 + 25 && *(u8 *)(value_100 + 115) < 6 && *(u8 *)(value_100 + 114) < 5) {
                                                                value_183 = *(s8 *)(*(u8 (*)[8])(whole_frame + 76));
                                                                if ((value_183 == 2 || value_183 == 3) && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                    if (*(s32 *)(value_100 + 45) <= random_below(3) + 2) {
                                                                        result_7 = random_below(4);
                                                                        value_97 = *(s32 *)(value_100 + 85);
                                                                        if (value_97 <= (s32)result_7 + 4) {
                                                                            goto L353_l;
                                                                        }
                                                                    }
                                                                    if (random_below(2) != 0) {
                                                                        random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                    } else {
                                                                        random_pundit = 0;
                                                                        rival_manager_2 = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                        if (rival_manager_2 > -1) {
                                                                            random_pundit = *(s32 *)g_00ae23bc + rival_manager_2 * 110;
                                                                        }
                                                                    }
                                                                    ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 65, random_pundit, 0, 0, -1);
                                                                    goto L410_l;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L353_l:;
                                            ;
                                            if (*(s32 *)(club_2 + 87) != 0) {
                                                value_104 = *(s32 *)(club_2 + 83);
                                                if (value_104 != 0) {
                                                    value_103 = *(s8 *)(value_104 + 284);
                                                    value_97 = (u8)value_103;
                                                    if (value_103 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                        result_6 = random_below(2000);
                                                        if (*(s16 *)(club_2 + 128) < (s16)((s16)result_6 + 0x1c52)) {
                                                            result_25 = random_below(10);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (value_96 > result_25 + 5) {
                                                                result_3 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                value_97 = -result_3 + 25;
                                                                if (value_96 < value_97) {
                                                                    value_182 = *(u8 *)(value_100 + 115);
                                                                    value_102 = *(u8 *)(value_100 + 114);
                                                                    value_97 = value_102;
                                                                    if (value_182 < value_102 && value_182 < 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        value_181 = *(s32 *)(value_100 + 25);
                                                                        if (value_181 != 0 && (value_181 > 4 || *(s32 *)(value_100 + 65) > 7)) {
                                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 94, 0, 0, 0, -1);
                                                                            goto L410_l;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (*(s32 *)(club_2 + 87) != 0) {
                                                    value_106 = *(s32 *)(club_2 + 83);
                                                    if (value_106 != 0) {
                                                        value_105 = *(s8 *)(value_106 + 284);
                                                        value_97 = (u8)value_105;
                                                        if (value_105 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                            value_101 = *(u8 *)(value_100 + 114);
                                                            value_97 = value_101;
                                                            if (*(u8 *)(value_100 + 115) > value_101) {
                                                                result_5 = random_below(10);
                                                                value_97 = *(u8 *)(value_100 + 4);
                                                                if (value_97 > (s32)result_5 + 5) {
                                                                    value_96 = -random_below(5) + 25;
                                                                    if (*(u8 *)(value_100 + 4) < value_96) {
                                                                        value_180 = *(s32 *)(value_100 + 45);
                                                                        if (value_180 != 0 && (value_180 > 4 || *(s32 *)(value_100 + 85) > 7)) {
                                                                            value_112 = ((V9c_0 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4))->call();
                                                                            if ((s32)value_112 != 0) {
                                                                                value_96 = *(u8 *)(value_100 + 115);
                                                                                value_97 = *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4) + 193);
                                                                                value_179 = value_108 - value_97;
                                                                                if (value_96 >= value_179) {
                                                                                    value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                    if (value_97 < value_179) {
                                                                                        ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 62, 0, 0, 0, -1);
                                                                                        goto L410_l;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (*(s32 *)(club_2 + 87) != 0) {
                                                        value_99 = *(s32 *)(club_2 + 83);
                                                        if (value_99 != 0) {
                                                            value_98 = *(s8 *)(value_99 + 284);
                                                            value_97 = (u8)value_98;
                                                            if (value_98 != 0 && *(s32 *)(club_2 + 207) != 0) {
                                                                result_24 = random_below(15);
                                                                value_96 = *(u8 *)(club_record + 4);
                                                                value_97 = club_record;
                                                                if (value_96 > result_24 + 15) {
                                                                    if (*(s32 *)(club_record + 45) <= 1) {
                                                                        result_4 = random_below(3);
                                                                        value_97 = *(s32 *)(club_record + 85);
                                                                        if (value_97 <= (s32)result_4 + 2) {
                                                                            goto L399_l;
                                                                        }
                                                                    }
                                                                    value_111 = ((V9c_0 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4))->call();
                                                                    if ((s32)value_111 != 0) {
                                                                        value_177 = *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(club_2 + 87) * 4) + 193);
                                                                        value_178 = value_108 - value_177;
                                                                        result_23 = random_below(2);
                                                                        value_97 = *(u8 *)(club_record + 115);
                                                                        value_96 = club_record;
                                                                        if (result_23 + value_97 > value_178) {
                                                                            value_96 = club_record;
                                                                            if ((u8)*(s32 *)(*(u8 (*)[8])(whole_frame + 76)) >= value_178) {
                                                                                value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                value_96 = club_record;
                                                                                if (value_97 < value_178) {
                                                                                    value_96 = value_108 >> 31;
                                                                                    if (value_97 > value_108 / 2 + value_108 - value_177) {
                                                                                        if (random_below(2) != 0) {
                                                                                            random_pundit = ((T *)g_00b6b7c8)->pick_random_pundit(club_2, 0);
                                                                                        } else {
                                                                                            random_pundit = 0;
                                                                                            rival_manager = ((T *)g_00b6b7c8)->pick_rival_manager(club_2);
                                                                                            if (rival_manager > -1) {
                                                                                                random_pundit = *(s32 *)g_00ae23bc + rival_manager * 110;
                                                                                            }
                                                                                        }
                                                                                        ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 63, random_pundit, 0, 0, -1);
                                                                                        goto L410_l;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L399_l:;
                                            ;
                                            random_pundit = club_record;
                                            if (*(u8 *)(club_record + 4) > 20) {
                                                value_107 = *(u8 *)(club_record + 114);
                                                value_96 = value_107 - *(u8 *)(club_record + 115);
                                                random_pundit = club_record;
                                                if ((s16)value_96 < -5) {
                                                    random_pundit = club_record;
                                                    if (*(u8 *)&(*(s32 *)(whole_frame + 0)) > value_107) {
                                                        does_club_dislike_person = fn_005477d0(*(s32 *)(club_2 + 207), club_2);
                                                        if ((s32)does_club_dislike_person == 0) {
                                                            result_2 = random_below(4);
                                                            random_pundit = club_record;
                                                            if ((s32)result_2 != 0) {
                                                                goto L410_l;
                                                            }
                                                        }
                                                        if (club_2 != 0) {
                                                            value_96 = *(s32 *)club_2 * 73;
                                                            random_pundit = club_record;
                                                            if (*(s16 *)(value_96 + *(s32 *)self + 8) >= 0x10b3) {
                                                                goto L410_l;
                                                            }
                                                        }
                                                        random_pundit = club_record;
                                                        if (*(s32 *)(club_2 + 475) == -1) {
                                                            if (*(s32 *)(club_record + 45) <= random_below(4) + 2) {
                                                                result = random_below(7);
                                                                random_pundit = club_record;
                                                                if (*(s32 *)(club_record + 85) <= (s32)result + 3) {
                                                                    goto L410_l;
                                                                }
                                                            }
                                                            ((T *)g_00b6b7c8)->ask_manager_for_comment(club_2, 60, 0, 0, 0, -1);
                                                            *(s16 *)(value_3 + *(s32 *)self + 22) -= 250;
                                                            value_96 = self;
                                                            random_pundit = club_record;
                                                        }
                                                    }
                                                }
                                            }
                                        L410_l:;
                                            ;
                                            value_95 = *(u8 *)(club_record + 115);
                                            value_92 = *(u8 *)(club_record + 114);
                                            if (value_95 < value_92) {
                                                value_94 = value_92 - value_95;
                                                if ((s16)value_94 > 4) {
                                                    value_176 = *(s32 *)self;
                                                    value_87 = value_94 * 15 + 40;
                                                    value_175 = value_3 + value_176 + 6;
                                                    if (*(s16 *)(value_3 + value_176 + 6) < 0x1964) {
                                                        *(s16 *)value_175 = 0x1964;
                                                        value_87 = 0;
                                                    }
                                                } else {
                                                    value_174 = *(s32 *)self;
                                                    value_87 = value_94 * 10;
                                                    value_173 = value_3 + value_174 + 6;
                                                    if (*(s16 *)(value_3 + value_174 + 6) < 0x10b3) {
                                                        *(s16 *)value_173 = 0x10b3;
                                                        value_87 = 0;
                                                    }
                                                }
                                            } else if (value_95 == value_92) {
                                                value_87 = 5;
                                                if (*(s16 *)(value_3 + *(s32 *)self + 6) < 0x10b3) {
                                                    value_172 = *(s32 *)(club_2 + 191);
                                                    if (value_172 != 0) {
                                                        value_171 = *(s32 *)(value_172 + 105);
                                                        if (value_171 != 0) {
                                                            value_87 = 5;
                                                            if (random_below(*(s8 *)(value_171 + 29)) != 0) {
                                                                value_87 = 0;
                                                                *(s16 *)(value_3 + *(s32 *)self + 6) = 0x10b3;
                                                            }
                                                            goto L501_l;
                                                        }
                                                    }
                                                    value_87 = 5;
                                                    if (random_below(10) != 0) {
                                                        value_87 = 0;
                                                        *(s16 *)(value_3 + *(s32 *)self + 6) = 0x10b3;
                                                    }
                                                }
                                            } else {
                                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_95;
                                                value_93 = *(u8 *)(club_record + 4);
                                                value_91 = (s16)(s32)((double)value_92 * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24));
                                                value_90 = -(value_93 * 2) + 4;
                                                if (value_90 <= value_91) {
                                                    value_90 = value_91;
                                                }
                                                value_161 = value_90;
                                                value_141 = *(s32 *)self;
                                                value_140 = value_3 + value_141;
                                                value_167 = *(s16 *)(value_3 + value_141 + 14);
                                                if ((s8)(value_167 & 6) != 0 && (s16)value_90 < 0) {
                                                    value_170 = *(s32 *)(club_2 + 87);
                                                    if (value_170 != 0) {
                                                        value_169 = *(s32 *)(g_00adadfc + *(s32 *)value_170 * 4);
                                                        if (value_169 != 0) {
                                                            value_168 = *(s8 *)(value_169 + 191);
                                                            if (value_168 != 0 && value_95 <= value_168) {
                                                                value_161 = 0;
                                                                goto L442_l;
                                                            }
                                                        }
                                                        goto L441_l;
                                                    }
                                                }
                                                if ((s8)(value_167 & 8) != 0 && (s16)value_90 < 0) {
                                                    value_166 = *(s32 *)(club_2 + 87);
                                                    if (value_166 != 0) {
                                                        value_165 = *(s32 *)(g_00adadfc + *(s32 *)value_166 * 4);
                                                        if (value_165 != 0) {
                                                            value_164 = *(s8 *)(value_165 + 191);
                                                            if (value_164 != 0 && value_95 <= value_164) {
                                                                value_161 = 0;
                                                                value_161 = 0;
                                                                if (*(s16 *)(value_140 + 6) < 0x1964) {
                                                                    *(s16 *)(value_140 + 6) = 0x1964;
                                                                }
                                                                goto L442_l;
                                                            }
                                                        }
                                                    }
                                                }
                                            L441_l:;
                                                ;
                                                if ((s16)value_90 <= -3) {
                                                    if ((s16)value_90 > -5) {
                                                        value_87 = value_90 * 10 - 25;
                                                        value_153 = *(s16 *)(value_140 + 6);
                                                        if (value_153 > 0x1964) {
                                                            value_155 = *(s32 *)(club_2 + 191);
                                                            if (value_155 != 0) {
                                                                value_154 = *(s32 *)(value_155 + 105);
                                                                if (value_154 != 0 && value_93 >= *(s8 *)(value_154 + 29) / 2 + (s16)value_90 + 12) {
                                                                    *(s16 *)(value_140 + 6) = 0x1964;
                                                                    value_87 = 0;
                                                                }
                                                            }
                                                            goto L501_l;
                                                        }
                                                        if (value_153 < 3500) {
                                                            value_152 = *(s32 *)(club_2 + 191);
                                                            if (value_152 != 0) {
                                                                value_151 = *(s32 *)(value_152 + 105);
                                                                if (value_151 != 0) {
                                                                    if (random_below(*(s8 *)(value_151 + 29)) != 0) {
                                                                        value_87 = 0;
                                                                        *(s16 *)(value_3 + *(s32 *)self + 6) = 3500;
                                                                    }
                                                                    goto L501_l;
                                                                }
                                                            }
                                                            if (random_below(10) != 0) {
                                                                value_87 = 0;
                                                                *(s16 *)(value_3 + *(s32 *)self + 6) = 3500;
                                                            }
                                                        }
                                                        goto L501_l;
                                                    }
                                                    if ((s16)value_90 > -10) {
                                                        value_87 = value_90 * 25 + 60;
                                                        value_146 = *(s16 *)(value_140 + 6);
                                                        if (value_146 > 0x1964) {
                                                            value_150 = *(s32 *)(club_2 + 191);
                                                            if (value_150 != 0) {
                                                                value_149 = *(s32 *)(value_150 + 105);
                                                                if (value_149 != 0 && value_93 >= *(s8 *)(value_149 + 29) / 2 + 10) {
                                                                    *(s16 *)(value_140 + 6) = 0x1964;
                                                                    value_87 = 0;
                                                                    goto L501_l;
                                                                }
                                                            }
                                                        }
                                                        if (value_146 <= 0x10b3) {
                                                            if (value_146 < 3000) {
                                                                value_145 = *(s32 *)(club_2 + 191);
                                                                if (value_145 != 0) {
                                                                    value_144 = *(s32 *)(value_145 + 105);
                                                                    if (value_144 != 0) {
                                                                        if (random_below(*(s8 *)(value_144 + 29)) != 0) {
                                                                            value_87 = 0;
                                                                            *(s16 *)(value_3 + *(s32 *)self + 6) = 3000;
                                                                        }
                                                                        goto L501_l;
                                                                    }
                                                                }
                                                                if (random_below(10) != 0) {
                                                                    value_87 = 0;
                                                                    *(s16 *)(value_3 + *(s32 *)self + 6) = 3000;
                                                                }
                                                            }
                                                            goto L501_l;
                                                        }
                                                    } else {
                                                        value_87 = value_90 * 30 + 105;
                                                        value_139 = *(s16 *)(value_140 + 6);
                                                        if (value_139 > 0x1964) {
                                                            value_143 = *(s32 *)(club_2 + 191);
                                                            if (value_143 != 0) {
                                                                value_142 = *(s32 *)(value_143 + 105);
                                                                if (value_142 != 0 && value_93 >= *(s8 *)(value_142 + 29) / 2 + 10) {
                                                                    *(s16 *)(value_140 + 6) = 0x1964;
                                                                    value_87 = 0;
                                                                    goto L501_l;
                                                                }
                                                            }
                                                        }
                                                        if (value_139 <= 0x10b3) {
                                                            if (value_139 < 3500) {
                                                                value_138 = *(s32 *)(club_2 + 191);
                                                                if (value_138 != 0) {
                                                                    value_137 = *(s32 *)(value_138 + 105);
                                                                    if (value_137 != 0) {
                                                                        result_22 = random_below(*(s8 *)(value_137 + 29));
                                                                        if (result_22 > random_below(30) + 1) {
                                                                            goto L497_l;
                                                                        }
                                                                        goto L501_l;
                                                                    }
                                                                }
                                                                if (random_below(5) != 0) {
                                                                    goto L501_l;
                                                                }
                                                            L497_l:;
                                                                ;
                                                                value_87 = 0;
                                                                *(s16 *)(value_3 + *(s32 *)self + 6) = 3500;
                                                            }
                                                            goto L501_l;
                                                        }
                                                    }
                                                    value_148 = *(s32 *)(club_2 + 191);
                                                    if (value_148 != 0) {
                                                        value_147 = *(s32 *)(value_148 + 105);
                                                        if (value_147 != 0 && value_93 >= *(s8 *)(value_147 + 29) / 2 + 15) {
                                                            *(s16 *)(value_140 + 6) = 0x10b3;
                                                            value_87 = 0;
                                                        }
                                                    }
                                                    goto L501_l;
                                                }
                                            L442_l:;
                                                ;
                                                value_159 = *(s32 *)self;
                                                value_160 = value_3 + value_159 + 6;
                                                value_158 = *(s16 *)(value_3 + value_159 + 6);
                                                if (value_158 > 0x251c) {
                                                    value_163 = *(s32 *)(club_2 + 191);
                                                    value_87 = -5;
                                                    if (value_163 != 0) {
                                                        value_162 = *(s32 *)(value_163 + 105);
                                                        value_87 = -5;
                                                        if (value_162 != 0) {
                                                            value_87 = -5;
                                                            if (*(u8 *)(club_record + 4) >= *(s8 *)(value_162 + 29) / 2 + value_161 * 2 + 10) {
                                                                *(s16 *)value_160 = 0x251c;
                                                                value_87 = 0;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    value_87 = -5;
                                                    if (value_158 < 0x10b3) {
                                                        value_157 = *(s32 *)(club_2 + 191);
                                                        if (value_157 != 0) {
                                                            value_156 = *(s32 *)(value_157 + 105);
                                                            if (value_156 != 0) {
                                                                value_87 = -5;
                                                                if (random_below(*(s8 *)(value_156 + 29)) != 0) {
                                                                    value_87 = 0;
                                                                    *(s16 *)(value_3 + *(s32 *)self + 6) = 0x10b3;
                                                                }
                                                                goto L501_l;
                                                            }
                                                        }
                                                        value_87 = -5;
                                                        if (random_below(10) != 0) {
                                                            value_87 = 0;
                                                            *(s16 *)(value_3 + *(s32 *)self + 6) = 0x10b3;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            value_89 = *(u8 *)(club_record + 115);
                                            if (value_89 < value_88) {
                                                value_87 = 5;
                                                club_2 = club;
                                            } else {
                                                value_87 = (s8)(value_89 - value_88) != 0 ? -5 : 1;
                                                club_2 = club;
                                            }
                                        }
                                    L501_l:;
                                        ;
                                        value_86 = *(s16 *)(*(s32 *)(club_2 + 87) + 105);
                                        number_16 = (double)value_86 * 0.1;
                                        if (number_16 > 2.0) {
                                            number_16 = 2.0;
                                        } else if (number_16 < 0.5) {
                                            number_16 = 0.5;
                                        }
                                        value_84 = (s32)((double)(s16)value_87 * number_16);
                                        value_136 = *(s16 *)(club_2 + 128);
                                        if (value_136 > 0x1388 && value_136 > value_86 * 400) {
                                            number_20 = (double)*(u8 *)(club_record + 114);
                                            number_21 = number_20 * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(u8 *)(club_record + 115) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = number_21;
                                            if (number_21 < -4.0) {
                                                if (number_20 < 5.0 / *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) && value_84 < 0) {
                                                    number_17 = (double)(value_84 * 2);
                                                    number_18 = (double)*(u8 *)(club_record + 4) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * 1.5;
                                                    if (number_17 >= number_18) {
                                                        number_17 = number_18;
                                                    }
                                                    value_84 = (s32)number_17;
                                                }
                                            }
                                        }
                                        value_134 = *(s32 *)(club_2 + 191);
                                        if (value_134 != 0) {
                                            value_133 = *(s32 *)(value_134 + 105);
                                            if (value_133 != 0 && value_84 < 0) {
                                                value_135 = *(s8 *)(value_133 + 29);
                                                if (value_135 < 1 || value_135 > 20) {
                                                    *(s8 *)(value_133 + 29) = 10;
                                                }
                                                value_85 = *(s8 *)(*(s32 *)(*(s32 *)(club_2 + 191) + 105) + 29);
                                                if (value_85 == 1) {
                                                    number_15 = 3.0;
                                                } else if (value_85 == 20) {
                                                    number_15 = 0.25;
                                                } else {
                                                    number_15 = (double)(-value_85 + 21) * 0.1;
                                                    if (number_15 > 2.0) {
                                                        number_15 = 2.0;
                                                    } else if (number_15 < 0.5) {
                                                        number_15 = 0.5;
                                                    }
                                                }
                                                value_84 = (s32)((double)value_84 * number_15);
                                            }
                                        }
                                        if (is_human_club(club_2) == 0) {
                                            value_129 = *(s32 *)self;
                                            value_128 = value_3 + value_129;
                                            if (*(double *)(value_3 + value_129 + 56) > *(double *)(value_3 + value_129 + 48)) {
                                                if (value_84 < 0) {
                                                    number_19 = *(double *)(value_128 + 56) / *(double *)(value_128 + 48);
                                                    if (number_19 > 3.0) {
                                                        number_19 = 3.0;
                                                    }
                                                    value_84 = (s32)((double)value_84 * number_19);
                                                }
                                                *(s16 *)(value_128 + 20) -= 75;
                                            } else if (value_84 > 0) {
                                                value_84 = (s32)((double)value_84 * 1.05);
                                                *(s16 *)(value_128 + 20) += 5;
                                            }
                                        }
                                        if (value_84 < 0) {
                                            if (*(s8 *)(club_2 + 100) != 1) {
                                                value_84 = (s32)((double)value_84 * 0.75);
                                            }
                                            if (value_84 < 0) {
                                                value_132 = *(s32 *)(club_2 + 83);
                                                if (value_132 != 0) {
                                                    value_131 = *(s32 *)value_132;
                                                    if (value_131 == WALES || value_131 == REPUBLIC_OF_IRELAND || value_131 == NORTHERN_IRELAND) {
                                                        value_84 = (s32)((double)value_84 * 0.75);
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s32 *)(club_2 + 475) != -1 && value_84 < 0) {
                                            value_130 = (s32)((double)value_84 * -0.25);
                                            *(s16 *)(value_3 + *(s32 *)self + 6) -= value_130;
                                            *(s16 *)(value_3 + *(s32 *)self + 8) -= value_130;
                                        } else {
                                            *(s16 *)(value_3 + *(s32 *)self + 6) += value_84;
                                            *(s16 *)(value_3 + *(s32 *)self + 8) += (s32)((double)value_84 * 1.05);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L553_l:;
                ;
                value_82 = *(s32 *)clubs;
                value_31 = *(s32 *)self + value_3;
                value_83 = *(s16 *)(value_31 + 14) & 1024;
                if (value_83 == 0) {
                    if (*(s32 *)(value_82 + index * 581 + 475) != -1 && *(s32 *)(club_2 + 475) != INTER_TOTO_CUP) {
                        if (*(s16 *)(value_31 + 6) < 0x1964) {
                            *(s16 *)(value_31 + 6) = 0x1964;
                        }
                    } else {
                        goto L562_l;
                    }
                } else {
                    goto L562_l;
                }
            L559_l:;
                ;
                value_30 = *(s32 *)self;
                value_29 = *(s16 *)(value_3 + value_30 + 6);
                value_81 = value_3 + value_30 + 6;
                value_28 = (u16)value_29 - *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (value_29 > 0x2710) {
                    *(s16 *)value_81 = 0x2710;
                } else if (value_29 < 0) {
                    *(s16 *)value_81 = 0;
                }
                if (is_disliked_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), *(s32 *)(club_2 + 191)) != 0) {
                    value_79 = *(s32 *)self;
                    value_78 = *(s16 *)(value_3 + value_79 + 6);
                    value_80 = value_3 + value_79 + 6;
                    value_75 = value_78;
                    if (value_78 >= 0x1482) {
                        value_75 = 0x1482;
                    }
                } else if (is_favourite_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), *(s32 *)(club_2 + 191)) != 0) {
                    value_77 = *(s32 *)self;
                    value_76 = *(s16 *)(value_3 + value_77 + 6);
                    value_80 = value_3 + value_77 + 6;
                    value_75 = value_76;
                    if (value_76 <= 0x109a) {
                        value_75 = 0x109a;
                    }
                } else {
                    goto L579_l;
                }
                *(s16 *)value_80 = value_75;
            L579_l:;
                ;
                value_73 = *(s32 *)self;
                value_74 = *(s16 *)(value_3 + value_73 + 8);
                value_72 = value_3 + value_73 + 8;
                if (value_74 > 0x2710) {
                    *(s16 *)value_72 = 0x2710;
                } else if (value_74 < 0) {
                    *(s16 *)value_72 = 0;
                }
                if (fn_005477d0(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), club_2) != 0) {
                    value_64 = *(s32 *)self;
                    value_71 = *(s16 *)(value_3 + value_64 + 8);
                    value_32 = value_3 + value_64 + 8;
                    value_69 = value_71;
                    if (value_71 >= 3000) {
                        value_69 = 3000;
                    }
                } else if (does_club_favour_person(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), club_2) != 0) {
                    value_63 = *(s32 *)self;
                    value_70 = *(s16 *)(value_3 + value_63 + 8);
                    value_32 = value_3 + value_63 + 8;
                    value_69 = value_70;
                    if (value_70 <= 0x1b58) {
                        value_69 = 0x1b58;
                    }
                } else {
                    goto L590_l;
                }
                *(s16 *)value_32 = value_69;
            L590_l:;
                ;
                value_27 = *(s32 *)self;
                if ((s8)(*(s8 *)(value_3 + value_27 + 2) & 13) == 0) {
                    if ((s16)value_28 < 0) {
                        value_33 = *(s16 *)(club_2 + 128);
                        if (value_33 > 0x1388) {
                            value_32 = (s16)value_28;
                            number_2 = 2500.0 / (double)value_33 * (double)value_32;
                        } else {
                            number_2 = (double)(s16)value_28 * 0.5;
                        }
                        value_28 = (s32)(s64)number_2;
                        value_27 = (s32)((s64)number_2 >> 32);
                    }
                    value_25 = (u16)*(s16 *)(value_26 + 8);
                    value_59 = *(s16 *)(value_26 + 10);
                    value_46 = (u16)*(s16 *)(value_26 + 12);
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_25;
                    value_24 = value_28 + value_25;
                    value_36 = *(s16 *)(club_2 + 128);
                    value_61 = (u16)value_59 + value_28;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = value_46;
                    value_45 = value_28 + value_46;
                    value_68 = (s16)value_61;
                    value_35 = value_36 + 3000;
                    if (value_68 > value_35) {
                        if (value_35 > 0x2710) {
                            value_61 = 0x2710;
                        } else {
                            value_61 = value_35;
                        }
                    } else {
                        value_62 = value_36 - 3000;
                        if (value_68 < value_62) {
                            value_61 = 1;
                            if (value_62 >= 1) {
                                value_61 = value_62;
                            }
                        }
                    }
                    value_67 = (s16)value_24;
                    if (value_67 > value_35) {
                        if (value_35 > 0x2710) {
                            value_24 = 0x2710;
                            goto L609_l;
                        }
                    } else {
                        value_35 = value_36 - 3000;
                        if (value_67 < value_35) {
                            value_24 = 1;
                            if (value_35 < 1) {
                                goto L609_l;
                            }
                        } else {
                            goto L609_l;
                        }
                    }
                    value_24 = value_35;
                L609_l:;
                    ;
                    value_66 = (s16)value_45;
                    value_43 = value_36 + 1000;
                    if (value_66 > value_43) {
                        if (value_43 > 0x2710) {
                            value_43 = 0x2710;
                        }
                    } else {
                        value_44 = value_36 - 0x1388;
                        value_43 = value_45;
                        if (value_66 < value_44) {
                            value_43 = 1;
                            if (value_44 >= 1) {
                                value_43 = value_44;
                            }
                        }
                    }
                    value_58 = value_59 / 1000 + 16;
                    if (value_58 < 22) {
                        value_58 = 22;
                    }
                    value_23 = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 1000 + 16;
                    if (value_23 < 22) {
                        value_23 = 22;
                    }
                    value_41 = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 1000 + 16;
                    value_40 = (u8)value_41;
                    if (value_41 < 22) {
                        value_40 = 22;
                    }
                    value_57 = (u16)value_58 - 19;
                    if ((s16)value_57 == 0) {
                        value_57 = 1;
                    }
                    if (is_human_club(club) == 0 && *(s32 *)(club + 83) != *(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) + 26)) {
                        value_22 = -(*(s16 *)(club + 128) / 500) + 23;
                    } else {
                        value_22 = (u16)value_23 - 19;
                    }
                    if ((s16)value_22 == 0) {
                        value_22 = 1;
                    }
                    if (is_human_club(club) != 0) {
                        value_39 = (u16)(s8)value_40 - 19;
                    } else {
                        value_39 = -(*(s16 *)(club + 128) / 500) + 23;
                    }
                    if ((s16)value_39 == 0) {
                        value_39 = 1;
                    }
                    value_56 = (s16)value_57;
                    value_65 = *(s16 *)(value_15 + 10);
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = value_65;
                    number_14 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) * 0.0001;
                    value_60 = (value_56 - 1) * value_65 + (s16)value_61;
                    value_21 = (s16)value_22;
                    value_37 = *(s16 *)(value_15 + 8);
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = value_37;
                    number_10 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) * 0.0001;
                    value_34 = (value_21 - 1) * value_37 + (s16)value_24;
                    value_47 = *(s16 *)(value_15 + 12);
                    value_38 = (s16)value_39;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_47;
                    value_48 = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_13 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4);
                    number_11 = number_13 - number_14 * 250.0;
                    value_42 = (value_38 - 1) * value_47 + (s16)value_43;
                    number_12 = (double)(s16)(value_60 / value_56);
                    if (number_11 <= number_12) {
                        number_11 = number_14 * 300.0 + number_13;
                        if (number_11 >= number_12) {
                            number_11 = number_12;
                        }
                    }
                    value_52 = (s32)number_11;
                    number_9 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                    number_7 = number_9 - number_10 * 250.0;
                    number_8 = (double)(s16)(value_34 / value_21);
                    if (number_7 <= number_8) {
                        number_7 = number_10 * 375.0 + number_9;
                        if (number_7 >= number_8) {
                            number_7 = number_8;
                        }
                    }
                    value_49 = (s32)number_7;
                    number_5 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_6 = (2.0 - (double)value_48 * 0.0001) * 500.0;
                    number_3 = (double)number_5 - number_6;
                    number_4 = (double)(s16)(value_42 / value_38);
                    if (number_3 <= number_4) {
                        number_3 = (double)number_6 + number_5;
                        if (number_3 >= number_4) {
                            number_3 = number_4;
                        }
                    }
                    value_12 = (s32)(s64)number_3;
                    value_20 = *(s16 *)(club + 128);
                    value_17 = (u16)value_20;
                    value_19 = *(s32 *)(club + 87);
                    if (value_19 != 0) {
                        value_17 = value_20;
                        value_18 = *(s16 *)(value_19 + 105) * 50;
                        if (value_18 > value_17) {
                            value_17 = value_18;
                        }
                    }
                    value_51 = value_17;
                    if ((s16)value_17 < 0x1388) {
                        value_50 = 0x1388;
                    } else {
                        value_50 = 0x2710;
                        if ((s16)value_17 <= 0x2710) {
                            value_50 = value_51;
                        }
                    }
                    if (value_50 <= value_37) {
                        value_50 = value_37;
                    }
                    if (value_49 > value_50) {
                        value_49 = value_50;
                    }
                    if (value_49 < 1) {
                        value_49 = 1;
                    }
                    if ((s16)value_17 < 0x1388) {
                        value_53 = 0x1388;
                    } else {
                        value_53 = 0x2710;
                        if ((s16)value_17 <= 0x2710) {
                            value_53 = value_17;
                        }
                    }
                    value_55 = *(s16 *)(value_15 + 10);
                    value_54 = (u16)value_55;
                    if ((s16)value_53 <= value_55) {
                        value_53 = value_54;
                    }
                    if ((s16)value_52 > (s16)value_53) {
                        value_52 = value_53;
                    }
                    if ((s16)value_52 < 1) {
                        value_52 = 1;
                    }
                    number = (double)(s16)value_17 * 0.6666666666666666;
                    if (number < 3000.0) {
                        number = 3000.0;
                    } else if (number > 10000.0) {
                        number = 10000.0;
                    }
                    value_13 = (s32)number;
                    value_14 = *(s16 *)(value_15 + 12);
                    if (value_13 <= value_14) {
                        value_13 = value_14;
                    }
                    if (value_12 > value_13) {
                        value_12 = value_13;
                    }
                    if (value_12 < 1) {
                        value_12 = 1;
                    }
                    *(s16 *)(value_15 + 10) = (s16)value_52 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) / 2;
                    *(s16 *)(value_15 + 8) = value_49 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 2;
                    *(s16 *)(value_15 + 12) = value_12 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 2;
                    if (is_human_club(club) == 0) {
                        club_finances = ((T *)g_00ae2a38)->get_club_finances(club);
                        if (club_finances != 0) {
                            value_11 = ((T *)club_finances)->get_wealth_rating() + 2;
                            switch ((s32)value_11) {
                            case 4:
                                value_10 = *(s32 *)self;
                                if (*(s8 *)(*(s32 *)club * 73 + value_10 + 1) < 2) {
                                    if (*(s16 *)(club + 128) < 3500) {
                                        *(s16 *)(value_10 + value_3 + 6) += 35;
                                        *(s16 *)(value_3 + *(s32 *)self + 16) += 35;
                                        goto L707_l;
                                    }
                                    *(s16 *)(value_10 + value_3 + 6) += 15;
                                    *(s16 *)(value_3 + *(s32 *)self + 16) += 15;
                                    goto L707_l;
                                }
                                goto L706_l;
                            case 3:
                                value_9 = *(s32 *)self;
                                if (*(s8 *)(*(s32 *)club * 73 + value_9 + 1) < 1) {
                                    if (*(s16 *)(club + 128) < 3500) {
                                        *(s16 *)(value_9 + value_3 + 6) += 30;
                                        *(s16 *)(value_3 + *(s32 *)self + 16) += 30;
                                        goto L707_l;
                                    }
                                    *(s16 *)(value_9 + value_3 + 6) += 10;
                                    *(s16 *)(value_3 + *(s32 *)self + 16) += 10;
                                    goto L707_l;
                                }
                                goto L706_l;
                            case 2:
                                value_7 = *(s32 *)self;
                                value_8 = *(s8 *)(*(s32 *)club * 73 + value_7 + 1);
                                if (value_8 < 0) {
                                    if (*(s16 *)(club + 128) < 3500) {
                                        *(s16 *)(value_7 + value_3 + 6) += 25;
                                        *(s16 *)(value_3 + *(s32 *)self + 16) += 25;
                                        goto L707_l;
                                    }
                                    goto L696_l;
                                }
                                if (value_8 > 0) {
                                    *(s16 *)(value_7 + value_3 + 6) -= 5;
                                    *(s16 *)(value_3 + *(s32 *)self + 16) -= 5;
                                    goto L707_l;
                                }
                                goto L706_l;
                            case 1:
                                value_6 = *(s32 *)self;
                                if (*(s8 *)(*(s32 *)club * 73 + value_6 + 1) >= 0) {
                                    if (*(s8 *)(club + 130) != 0) {
                                        *(s16 *)(value_6 + value_3 + 6) -= 50;
                                        *(s16 *)(value_3 + *(s32 *)self + 16) -= 125;
                                        goto L707_l;
                                    }
                                    *(s16 *)(value_6 + value_3 + 6) -= 25;
                                    *(s16 *)(value_3 + *(s32 *)self + 16) -= 50;
                                    goto L707_l;
                                }
                                break;
                            case 0:
                                value_5 = *(s32 *)self;
                                if (*(s8 *)(*(s32 *)club * 73 + value_5 + 1) != -2) {
                                    if (*(s8 *)(club + 130) != 0) {
                                        *(s16 *)(value_5 + value_3 + 6) -= 75;
                                        *(s16 *)(value_3 + *(s32 *)self + 16) -= 175;
                                        goto L707_l;
                                    }
                                    *(s16 *)(value_5 + value_3 + 6) -= 50;
                                    *(s16 *)(value_3 + *(s32 *)self + 16) -= 75;
                                    goto L707_l;
                                }
                                break;
                            default:
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x28aa);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                goto L705_l;
                            }
                            value_7 = *(s32 *)self;
                        L696_l:;
                            ;
                            *(s16 *)(value_7 + value_3 + 6) += 5;
                            *(s16 *)(value_3 + *(s32 *)self + 16) += 5;
                        L706_l:;
                            ;
                        }
                    L705_l:;
                        ;
                    L707_l:;
                        ;
                        value_2 = *(s32 *)self;
                        value = value_3 + value_2 + 6;
                        value_4 = *(s16 *)(value_3 + value_2 + 6);
                        if (value_4 > 0x2710) {
                            *(s16 *)value = 0x2710;
                            goto L711_l;
                        }
                        if (value_4 < 0) {
                            *(s16 *)value = 0;
                            goto L711_l;
                        }
                        goto L711_l;
                    }
                    goto L711_l;
                }
                goto L711_l;
            L562_l:;
                ;
                if (value_83 != 0 && *(s32 *)(value_82 + index * 581 + 475) != -1 && *(s32 *)(club_2 + 475) != INTER_TOTO_CUP) {
                    if ((s8)(*(s8 *)(value_31 + 2) & 8) == 0) {
                        if (*(s16 *)(value_31 + 6) < 0x1964) {
                            *(s16 *)(value_31 + 6) = 0x1964;
                        }
                    } else if (*(s16 *)(value_31 + 6) < 0x10b3) {
                        *(s16 *)(value_31 + 6) = 0x10b3;
                    }
                }
                goto L559_l;
            }
        L711_l:;
            ;
            index++;
            club += 581;
        } while (index < *(s32 *)club_count);
    }
}
