#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b5a60[];
extern "C" u8 g_009b5a7c[];
extern "C" u8 g_009b5aa4[];
extern "C" u8 g_009b5ab0[];
extern "C" u8 g_009b5ab8[];
extern "C" u8 g_009b5ac0[];
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" s32 AUSTRIA;  // g_009cf228
extern "C" s32 CHINA;  // g_009cf298
extern "C" s32 CZECH_REPUBLIC;  // g_009cf2b8
extern "C" s32 MEXICO;  // g_009cf3d0
extern "C" s32 SOUTH_AFRICA;  // g_009cf480
extern "C" s32 SOUTH_KOREA;  // g_009cf484
extern "C" s32 SWITZERLAND;  // g_009cf4ac
extern "C" s32 YUGOSLAVIA;  // g_009cf51c
extern "C" s32 A_LOWER_DIVISION;  // g_009cf764
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 non_player_count;  // g_00ae2368
extern "C" s32 player_count;  // g_00ae236c
extern "C" s32 preference_count;  // g_00ae2370
extern "C" s32 g_00ae2374;
extern "C" s32 g_00ae238c;
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 non_players;  // g_00ae23c0
extern "C" s32 players;  // g_00ae23c4
extern "C" s32 preferences;  // g_00ae23c8
extern "C" s32 g_00ae23cc;
extern "C" s32 g_00ae23e4;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void generate_extra_staff();  // fn_00527240
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946a04();
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    Date copy_date(s32);  // fn_00417c10
};

#pragma optimize("p", on)
void fn_00524d70(s32 database_size)
{
    u8 frame__8[8];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 count;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 result;
    s32 left;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 result_2;
    s32 count_2;
    s32 value_23;
    s32 value_24;
    s32 i;
    s32 value_25;
    s32 value_26;
    s32 j;
    s32 value_27;
    s32 value_28;
    s32 object;
    s32 value_29;
    s32 value_30;
    s32 result_3;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 count_3;
    s32 count_4;
    s32 count_5;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 unused;
    s32 value_49;
    s32 k;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 m;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 n;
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
    s32 index;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s32 value_97;
    s32 value_98;
    s32 value_99;
    s32 value_100;
    s32 value_101;
    s32 value_102;
    s32 value_103;
    s32 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 index_2;
    s32 left_2;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 left_3;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s32 left_4;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    s32 left_5;
    s32 value_124;
    s32 value_125;
    s32 value_126;
    s32 value_127;
    s32 left_6;
    s32 value_128;
    s32 value_129;
    s32 value_130;
    s32 value_131;
    s32 value_132;
    s32 value_133;
    s32 value_134;
    s32 value_135;
    s32 value_136;
    s32 value_137;
    s32 value_138;
    s32 value_139;
    s32 value_140;
    s32 value_141;
    s32 value_142;
    s32 value_143;
    s32 value_144;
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
    s32 value_156;
    s32 value_157;
    s32 value_158;
    u32 staff;
    u32 value_159;
    s32 result_4;
    s32 value_160;
    s32 value_161;
    s32 value_162;
    s32 value_163;
    s32 value_164;
    s32 value_165;
    s8 is_reduced;
    s32 value_166;
    s32 value_167;
    s8 value_168;
    s32 value_169;
    s32 value_170;
    s16 value_171;
    s32 value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s8 value_176;
    s32 value_177;
    s16 value_178;
    s32 value_179;
    s32 value_180;
    s32 value_181;
    s32 value_182;
    s32 value_183;
    s32 value_184;
    s8 value_185;
    s32 value_186;
    s32 value_187;
    s32 value_188;
    s32 value_189;
    s32 value_190;
    s32 value_191;
    s32 value_192;
    s32 value_193;
    s32 value_194;
    s32 value_195;
    s32 value_196;
    s32 value_197;
    s32 value_198;
    s32 value_199;
    s32 value_200;
    s32 nation_best_lists;
    s32 index_3;
    s32 value_201;
    s32 count_6;
    s32 value_202;
    s32 value_203;
    s32 unused_2;
    s32 count_7;
    s32 value_204;
    s32 value_205;
    u32 person;
    s32 value_206;
    s32 value_207;
    s32 value_208;
    s32 value_209;
    s32 count_8;
    s32 value_210;
    s32 value_211;
    s32 value_212;
    s32 value_213;
    s32 value_214;
    s32 value_215;
    s32 value_216;
    s16 value_217;
    s8 value_218;
    s32 value_219;
    s32 count_9;
    s32 value_220;
    s32 value_221;
    s32 value_222;
    s32 value_223;
    s32 value_224;
    s32 value_225;
    s32 value_226;
    s16 value_227;
    s8 value_228;
    s32 value_229;
    s32 value_230;
    value_230 = non_players;
    value_229 = preferences;
    *&value_3 = players;
    *&value_8 = value_230;
    *&value_4 = value_229;
    *&value = 0;
    *&value_9 = 0;
    *&value_5 = 0;
    *&value_2 = 0;
    if (database_size != 2 && database_size != 1) {
        *(s32 *)&frame__8 = 0x47ae147b;
        *(s32 *)((u8 *)&frame__8 + 4) = 0x3f847ae1;
    } else {
        *(s32 *)&frame__8 = 0x47ae147b;
        *(s32 *)((u8 *)&frame__8 + 4) = 0x3f947ae1;
    }
    object = allocate_object(*(s32 *)person_count * 4);
    if (object != 0) {
        if (g_00ae23a8 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 642);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            delete_object(object);
        } else {
            if ((s8)database_size != 2 && (s8)database_size != 1) {
                is_reduced = 0;
            } else {
                is_reduced = 1;
            }
            generate_extra_staff();
            *&value_7 = allocate_zeroed(*(s32 *)person_count, 4);
            if (*&value_7 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 674);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            value_200 = *(s32 *)person_count;
            staff = *(s32 *)g_00ae23bc;
            *&value_6 = staff + value_200 * 110 - 110;
            if (is_reduced == 0) {
                nation_best_lists = allocate_zeroed(*(s32 *)nation_count, 456);
                if (nation_best_lists == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        split_path((u32)database_source, nation_best_lists, nation_best_lists, (s32)file_name_3, (s32)file_type_4);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 685);
                        show_message((u32)error_title, (u32)message_text, nation_best_lists);
                        *(s32 *)left_button_down = nation_best_lists;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                person = *(s32 *)g_00ae23bc;
                if (person <= *(u32 *)&value_6) {
                    do {
                        value_209 = *(s32 *)(person + 26);
                        if (value_209 != 0) {
                            value_208 = nation_best_lists + *(s32 *)value_209 * 456;
                            value_228 = *(s8 *)(person + 95);
                            if (value_228 != 1) {
                                value_206 = person;
                                if (value_228 != 3) {
                                    goto L40_l;
                                }
                            }
                            value_223 = *(s32 *)(person + 105);
                            value_206 = person;
                            if (value_223 != 0) {
                                value_227 = *(s16 *)(value_209 + 142);
                                if (value_227 > 5) {
                                    if (value_227 < 15) {
                                        if (value_227 > 5) {
                                            value_226 = value_227;
                                            goto L27_l;
                                        }
                                    } else {
                                        value_226 = 15;
                                        goto L27_l;
                                    }
                                }
                                value_226 = 5;
                            L27_l:;
                                ;
                                value_225 = *(s32 *)(value_208 + 40);
                                if (value_225 < value_226 * 10 / 15) {
                                    *(s32 *)(value_208 + value_225 * 4) = *(s32 *)person;
                                    value_224 = *(s32 *)(value_208 + 40);
                                    if (value_224 == 0 || *(s16 *)(*(s32 *)(person + 105) + 4) < *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + *(s32 *)(value_208 + 44) * 4) * 110 + 105) + 4)) {
                                        *(s32 *)(value_208 + 44) = value_224;
                                    }
                                    *(s32 *)(value_208 + 40) = value_224 + 1;
                                    value_206 = person;
                                } else {
                                    value_222 = *(s32 *)(value_208 + 44);
                                    value_221 = value_208 + value_222 * 4;
                                    value_206 = person;
                                    if (*(s16 *)(value_223 + 4) > *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + value_222 * 4) * 110 + 105) + 4)) {
                                        *(s32 *)value_221 = *(s32 *)person;
                                        value_219 = *(s32 *)(value_208 + 40);
                                        count_9 = 0;
                                        value_206 = person;
                                        if (value_219 > 0) {
                                            value_220 = value_208;
                                            value_206 = person;
                                            do {
                                                if (count_9 != 0) {
                                                    if (*(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)value_220 * 110 + 105) + 4) >= *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + *(s32 *)(value_208 + 44) * 4) * 110 + 105) + 4)) {
                                                        value_206 = person;
                                                        goto L38_l;
                                                    }
                                                    value_206 = person;
                                                }
                                                *(s32 *)(value_208 + 44) = count_9;
                                            L38_l:;
                                                ;
                                                count_9++;
                                                value_220 += 4;
                                            } while (count_9 < value_219);
                                        }
                                    }
                                }
                            }
                        L40_l:;
                            ;
                            value_218 = *(s8 *)(value_206 + 95);
                            if (value_218 != 2 && value_218 != 3) {
                                person = value_206;
                            } else {
                                value_213 = *(s32 *)(value_206 + 97);
                                if (value_213 != 0) {
                                    value_217 = *(s16 *)(*(s32 *)(value_206 + 26) + 142);
                                    if (value_217 > 5) {
                                        if (value_217 < 15) {
                                            if (value_217 > 5) {
                                                value_216 = value_217;
                                                goto L49_l;
                                            }
                                        } else {
                                            value_216 = 15;
                                            goto L49_l;
                                        }
                                    }
                                    value_216 = 5;
                                L49_l:;
                                    ;
                                    value_215 = *(s32 *)(value_208 + 448);
                                    if (value_215 < value_216 * 100 / 15) {
                                        *(s32 *)(value_208 + value_215 * 4 + 48) = *(s32 *)value_206;
                                        value_214 = *(s32 *)(value_208 + 448);
                                        if (value_214 == 0 || *(s16 *)(*(s32 *)(value_206 + 97) + 5) < *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + *(s32 *)(value_208 + 452) * 4 + 48) * 110 + 97) + 5)) {
                                            *(s32 *)(value_208 + 452) = value_214;
                                        }
                                        *(s32 *)(value_208 + 448) = value_214 + 1;
                                        person = value_206;
                                    } else {
                                        value_212 = *(s32 *)(value_208 + 452);
                                        value_211 = value_208 + value_212 * 4 + 48;
                                        if (*(s16 *)(value_213 + 5) > *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + value_212 * 4 + 48) * 110 + 97) + 5)) {
                                            *(s32 *)value_211 = *(s32 *)value_206;
                                            value_207 = *(s32 *)(value_208 + 448);
                                            count_8 = 0;
                                            if (value_207 > 0) {
                                                value_210 = value_208 + 48;
                                                do {
                                                    if (count_8 != 0) {
                                                        if (*(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)value_210 * 110 + 97) + 5) >= *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_208 + *(s32 *)(value_208 + 452) * 4 + 48) * 110 + 97) + 5)) {
                                                            value_206 = person;
                                                            goto L60_l;
                                                        }
                                                        value_206 = person;
                                                    }
                                                    *(s32 *)(value_208 + 452) = count_8;
                                                L60_l:;
                                                    ;
                                                    count_8++;
                                                    value_210 += 4;
                                                } while (count_8 < value_207);
                                                person = value_206;
                                            } else {
                                                person = value_206;
                                            }
                                        } else {
                                            person = value_206;
                                        }
                                    }
                                } else {
                                    person = value_206;
                                }
                            }
                        }
                        person += 110;
                    } while (person <= *(u32 *)&value_6);
                }
                value_201 = nation_best_lists;
                for (index_3 = 0; index_3 < *(s32 *)nation_count; index_3++) {
                    count_7 = 0;
                    if (*(s32 *)(value_201 + 40) > 0) {
                        value_204 = value_201;
                        do {
                            count_7++;
                            value_205 = value_204 + 4;
                            *(s32 *)(*&value_7 + *(s32 *)value_204 * 4) = 1;
                            value_204 = value_205;
                        } while (count_7 < *(s32 *)(value_201 + 40));
                    }
                    count_6 = 0;
                    if (*(s32 *)(value_201 + 448) > 0) {
                        value_202 = value_201 + 48;
                        do {
                            count_6++;
                            value_203 = value_202 + 4;
                            *(s32 *)(*&value_7 + *(s32 *)value_202 * 4) = 1;
                            value_202 = value_203;
                        } while (count_6 < *(s32 *)(value_201 + 448));
                    }
                    value_201 += 456;
                }
                free_memory(nation_best_lists);
                value_200 = *(s32 *)person_count;
                staff = *(s32 *)g_00ae23bc;
            }
            if (staff <= *(u32 *)&value_6) {
                value_166 = 150;
                value_159 = staff;
                while (1) {
                    if (*(s8 *)(value_159 + 95) == 6) {
                        *(s32 *)(object + *(s32 *)value_159 * 4) = 0;
                    } else {
                        value_189 = *(s32 *)value_159;
                        if (*(s32 *)(*&value_7 + value_189 * 4) != 0) {
                            *(s32 *)(object + value_189 * 4) = staff;
                            staff += 110;
                        } else if (value_189 >= value_200 - 16) {
                            *(s32 *)(object + value_189 * 4) = staff;
                            staff += 110;
                        } else {
                            value_199 = *(s32 *)(value_159 + 4);
                            if (value_199 != 0 && *(s32 *)(value_159 + 8) != 0) {
                                if (strcmp((s8 *)value_199, (s8 *)g_009b5ac0) == 0) {
                                    if (strcmp((s8 *)*(s32 *)(value_159 + 8), (s8 *)g_009b5ab8) == 0) {
                                        goto L96_l;
                                    }
                                }
                                if (strcmp((s8 *)value_199, (s8 *)g_009b5ab0) == 0) {
                                    if (strcmp((s8 *)*(s32 *)(value_159 + 8), (s8 *)g_009b5aa4) == 0) {
                                        goto L96_l;
                                    }
                                }
                                value_166 = 150;
                                goto L98_l;
                            L96_l:;
                                ;
                                value_166 = 150;
                                *(s32 *)(object + value_189 * 4) = staff;
                                staff += 110;
                                goto L234_l;
                            }
                        L98_l:;
                            ;
                            value_198 = *(s32 *)(value_159 + 26);
                            if (is_reduced == 0) {
                                if (value_198 != 0 && *(s8 *)(value_198 + 284) != 0) {
                                    *(s32 *)(object + value_189 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                                value_195 = *(s32 *)(value_159 + 30);
                                if (value_195 != 0 && *(s8 *)(value_195 + 284) != 0) {
                                    *(s32 *)(object + value_189 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                                value_191 = *(s32 *)(value_159 + 57);
                                if (value_191 != 0) {
                                    value_190 = *(s32 *)(value_191 + 83);
                                    if (value_190 != 0 && *(s8 *)(value_190 + 284) != 0) {
                                        *(s32 *)(object + value_189 * 4) = staff;
                                        staff += 110;
                                        goto L234_l;
                                    }
                                }
                            } else {
                                if (value_198 != 0 && *(s8 *)(value_198 + 284) != 0) {
                                    value_197 = *(s32 *)(value_159 + 57);
                                    if (value_197 != 0) {
                                        value_196 = *(s32 *)(value_197 + 87);
                                        if (value_196 != 0 && *(s32 *)value_196 != A_LOWER_DIVISION) {
                                            goto L108_l;
                                        }
                                    }
                                    if (random_below(20) != 0) {
                                        goto L112_l;
                                    }
                                L108_l:;
                                    ;
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            L112_l:;
                                ;
                                value_194 = *(s32 *)(value_159 + 30);
                                if (value_194 != 0 && *(s8 *)(value_194 + 284) != 0) {
                                    value_193 = *(s32 *)(value_159 + 57);
                                    if (value_193 != 0) {
                                        value_192 = *(s32 *)(value_193 + 87);
                                        if (value_192 != 0 && *(s32 *)value_192 != A_LOWER_DIVISION && random_below(50) == 0) {
                                            *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                            staff += 110;
                                            goto L234_l;
                                        }
                                    }
                                }
                                value_187 = *(s32 *)(value_159 + 57);
                                if (value_187 != 0) {
                                    value_188 = *(s32 *)(value_187 + 83);
                                    if (value_188 != 0 && *(s8 *)(value_188 + 284) != 0) {
                                        value_186 = *(s32 *)(value_187 + 87);
                                        if (value_186 != 0 && *(s32 *)value_186 != A_LOWER_DIVISION || random_below(35) == 0) {
                                            *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                            staff += 110;
                                            goto L234_l;
                                        }
                                    }
                                }
                            }
                            if (*(s32 *)(value_159 + 36) != 0) {
                                value_185 = *(s8 *)(value_159 + 40);
                                if (value_185 == 5 || value_185 == 12) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            value_183 = *(s32 *)(value_159 + 57);
                            if (value_183 != 0 && *(s16 *)(value_183 + 128) >= 0x1d4c) {
                                if (is_reduced == 0) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            } else if (is_reduced == 0) {
                                goto L145_l;
                            }
                            if (value_183 != 0) {
                                value_184 = *(s32 *)(value_183 + 83);
                                if (value_184 != 0 && *(s8 *)(value_184 + 133) > 10 && *(s16 *)(value_183 + 128) >= 0x1d4c && random_below(3) == 0) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                        L145_l:;
                            ;
                            if (*(u8 *)(value_159 + 34) > 0) {
                                if (is_reduced == 0) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            } else if (is_reduced == 0) {
                                goto L155_l;
                            }
                            value_182 = *(s32 *)(value_159 + 57);
                            if (value_182 != 0) {
                                value_181 = *(s32 *)(value_182 + 83);
                                if (value_181 != 0 && *(s8 *)(value_181 + 284) != 0 && *(s8 *)(value_159 + 95) == 1) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if (is_reduced != 0) {
                                goto L177_l;
                            }
                        L155_l:;
                            ;
                            value_176 = *(s8 *)(value_159 + 95);
                            if (value_176 == 1 || value_176 == 3) {
                                value_180 = *(s32 *)(value_159 + 105);
                                if (value_180 != 0 && *(s16 *)(value_180 + 4) >= (s16)value_166) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_179 = *(s32 *)(value_159 + 105);
                                if (value_179 != 0) {
                                    value_178 = *(s16 *)(value_179 + 6);
                                    if (value_178 >= (s16)value_166 || value_178 == -1 || value_178 == -2) {
                                        *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                        staff += 110;
                                        goto L234_l;
                                    }
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_177 = *(s32 *)(value_159 + 105);
                                if (value_177 != 0 && *(s16 *)(value_177 + 8) >= 160) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_175 = *(s32 *)(value_159 + 105);
                                if (value_175 != 0 && *(s16 *)(value_175 + 10) >= 155) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                        L177_l:;
                            ;
                            value_168 = *(s8 *)(value_159 + 95);
                            if (value_168 == 1 || value_168 == 3) {
                                value_174 = *(s32 *)(value_159 + 105);
                                if (value_174 != 0 && *(s16 *)(value_174 + 12) >= (s16)value_166) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if (value_168 == 2 || value_168 == 3) {
                                value_173 = *(s32 *)(value_159 + 97);
                                if (value_173 != 0 && *(s16 *)(value_173 + 5) >= (s16)value_166) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if ((s8)database_size != 2) {
                                if (value_168 == 2 || value_168 == 3) {
                                    value_172 = *(s32 *)(value_159 + 97);
                                    if (value_172 != 0) {
                                        value_171 = *(s16 *)(value_172 + 7);
                                        if (value_171 >= (s16)value_166 || value_171 == -1 || value_171 == -2) {
                                            *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                            staff += 110;
                                            goto L234_l;
                                        }
                                    }
                                }
                                if (value_168 == 2 || value_168 == 3) {
                                    value_170 = *(s32 *)(value_159 + 97);
                                    if (value_170 != 0 && *(s16 *)(value_170 + 9) >= 160) {
                                        *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                        staff += 110;
                                        goto L234_l;
                                    }
                                }
                                if (value_168 == 2 || value_168 == 3) {
                                    value_169 = *(s32 *)(value_159 + 97);
                                    if (value_169 != 0 && *(s16 *)(value_169 + 11) >= 155) {
                                        *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                        staff += 110;
                                        goto L234_l;
                                    }
                                }
                            }
                            if (value_168 == 2 || value_168 == 3) {
                                value_167 = *(s32 *)(value_159 + 97);
                                if (value_167 != 0 && *(s16 *)(value_167 + 13) >= (s16)value_166) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                                    staff += 110;
                                    goto L234_l;
                                }
                            }
                            if (is_reduced != 0) {
                                value_165 = *(s32 *)(staff + 26);
                                if (value_165 != 0 && *(s8 *)(value_165 + 133) < 6) {
                                    *(s32 *)(object + *(s32 *)value_159 * 4) = 0;
                                    goto L234_l;
                                }
                            }
                            if ((s8)database_size == 2 || (s8)database_size == 1) {
                                value_164 = *(s32 *)(value_159 + 26);
                                if (value_164 != 0) {
                                    value_163 = *(s32 *)value_164;
                                    if ((value_163 == CHINA || value_163 == MEXICO || value_163 == CZECH_REPUBLIC || value_163 == SOUTH_AFRICA || value_163 == SOUTH_KOREA || value_163 == YUGOSLAVIA || value_163 == AUSTRIA || value_163 == SWITZERLAND) && random_below(20) != 0) {
                                        *(s32 *)(object + *(s32 *)value_159 * 4) = 0;
                                        goto L234_l;
                                    }
                                }
                            }
                            if ((s8)database_size == 2) {
                                value_162 = *(s32 *)(staff + 26);
                                if (value_162 != 0 && *(s8 *)(value_162 + 133) < 10) {
                                    value_161 = *(s32 *)(value_159 + 97);
                                    if (value_161 == 0 || *(s16 *)(value_161 + 7) >= 40 && random_below(15) == 0) {
                                        goto L237_l;
                                    }
                                } else {
                                    goto L237_l;
                                }
                            } else {
                                if ((s8)database_size == 1) {
                                    goto L237_l;
                                }
                                goto L241_l;
                            }
                        L233_l:;
                            ;
                            *(s32 *)(object + *(s32 *)value_159 * 4) = 0;
                            goto L234_l;
                        L237_l:;
                            ;
                            value_160 = *(s32 *)(staff + 97);
                            if (value_160 != 0 && *(s16 *)(value_160 + 7) < 80 && random_below(12) != 0) {
                                *(s32 *)(object + *(s32 *)value_159 * 4) = 0;
                                goto L234_l;
                            }
                        L241_l:;
                            ;
                            if ((s8)database_size == 4) {
                                result_4 = random_below(30);
                            } else if ((s8)database_size == 1) {
                                result_4 = random_below(75);
                            } else {
                                if ((s8)database_size == 2 && random_below(100) == 0) {
                                    goto L251_l;
                                }
                                goto L233_l;
                            }
                            if (result_4 != 0) {
                                goto L233_l;
                            }
                        L251_l:;
                            ;
                            *(s32 *)(object + *(s32 *)value_159 * 4) = staff;
                            staff += 110;
                        }
                    }
                L234_l:;
                    ;
                    value_159 += 110;
                    if (value_159 > *(u32 *)&value_6) {
                        break;
                    }
                    value_200 = *(s32 *)person_count;
                }
            }
            free_memory(*&value_7);
            value_115 = 0;
            for (index_2 = 0; index_2 < *(s32 *)club_count; index_2 = index_2 + 1, value_115 = value_115 + 581) {
                value_158 = *(s32 *)clubs;
                value_157 = *(s32 *)(value_115 + value_158 + 155);
                if (value_157 != 0) {
                    value_156 = *(s32 *)(object + *(s32 *)value_157 * 4);
                } else {
                    value_156 = 0;
                }
                *(s32 *)(value_115 + value_158 + 155) = value_156;
                value_155 = *(s32 *)clubs;
                value_154 = *(s32 *)(value_115 + value_155 + 159);
                if (value_154 != 0) {
                    value_153 = *(s32 *)(object + *(s32 *)value_154 * 4);
                } else {
                    value_153 = 0;
                }
                *(s32 *)(value_115 + value_155 + 159) = value_153;
                value_152 = *(s32 *)clubs;
                value_151 = *(s32 *)(value_115 + value_152 + 163);
                if (value_151 != 0) {
                    value_150 = *(s32 *)(object + *(s32 *)value_151 * 4);
                } else {
                    value_150 = 0;
                }
                *(s32 *)(value_115 + value_152 + 163) = value_150;
                value_149 = *(s32 *)clubs;
                value_148 = *(s32 *)(value_115 + value_149 + 167);
                if (value_148 != 0) {
                    value_147 = *(s32 *)(object + *(s32 *)value_148 * 4);
                } else {
                    value_147 = 0;
                }
                *(s32 *)(value_115 + value_149 + 167) = value_147;
                value_146 = *(s32 *)clubs;
                value_145 = *(s32 *)(value_115 + value_146 + 171);
                if (value_145 != 0) {
                    value_144 = *(s32 *)(object + *(s32 *)value_145 * 4);
                } else {
                    value_144 = 0;
                }
                *(s32 *)(value_115 + value_146 + 171) = value_144;
                value_143 = *(s32 *)clubs;
                value_142 = *(s32 *)(value_115 + value_143 + 175);
                if (value_142 != 0) {
                    value_141 = *(s32 *)(object + *(s32 *)value_142 * 4);
                } else {
                    value_141 = 0;
                }
                *(s32 *)(value_115 + value_143 + 175) = value_141;
                value_140 = *(s32 *)clubs;
                value_139 = *(s32 *)(value_115 + value_140 + 191);
                if (value_139 != 0) {
                    value_138 = *(s32 *)(object + *(s32 *)value_139 * 4);
                } else {
                    value_138 = 0;
                }
                *(s32 *)(value_115 + value_140 + 191) = value_138;
                value_137 = *(s32 *)clubs;
                value_136 = *(s32 *)(value_115 + value_137 + 207);
                if (value_136 != 0) {
                    value_135 = *(s32 *)(object + *(s32 *)value_136 * 4);
                } else {
                    value_135 = 0;
                }
                *(s32 *)(value_115 + value_137 + 207) = value_135;
                value_134 = *(s32 *)clubs;
                value_133 = *(s32 *)(value_115 + value_134 + 211);
                if (value_133 != 0) {
                    value_132 = *(s32 *)(object + *(s32 *)value_133 * 4);
                } else {
                    value_132 = 0;
                }
                *(s32 *)(value_115 + value_134 + 211) = value_132;
                value_131 = value_115;
                for (left_6 = 3; left_6 != 0; left_6--) {
                    value_130 = *(s32 *)clubs;
                    value_129 = *(s32 *)(value_131 + value_130 + 195);
                    if (value_129 != 0) {
                        value_128 = *(s32 *)(object + *(s32 *)value_129 * 4);
                    } else {
                        value_128 = 0;
                    }
                    *(s32 *)(value_131 + value_130 + 195) = value_128;
                    value_131 += 4;
                }
                value_127 = value_115;
                for (left_5 = 50; left_5 != 0; left_5--) {
                    value_126 = *(s32 *)clubs;
                    value_125 = *(s32 *)(value_127 + value_126 + 215);
                    if (value_125 != 0) {
                        value_124 = *(s32 *)(object + *(s32 *)value_125 * 4);
                    } else {
                        value_124 = 0;
                    }
                    *(s32 *)(value_127 + value_126 + 215) = value_124;
                    value_127 += 4;
                }
                value_123 = value_115;
                for (left_4 = 5; left_4 != 0; left_4--) {
                    value_122 = *(s32 *)clubs;
                    value_121 = *(s32 *)(value_123 + value_122 + 415);
                    if (value_121 != 0) {
                        value_120 = *(s32 *)(object + *(s32 *)value_121 * 4);
                    } else {
                        value_120 = 0;
                    }
                    *(s32 *)(value_123 + value_122 + 415) = value_120;
                    value_123 += 4;
                }
                value_119 = value_115;
                for (left_3 = 7; left_3 != 0; left_3--) {
                    value_118 = *(s32 *)clubs;
                    value_117 = *(s32 *)(value_119 + value_118 + 435);
                    if (value_117 != 0) {
                        value_116 = *(s32 *)(object + *(s32 *)value_117 * 4);
                    } else {
                        value_116 = 0;
                    }
                    *(s32 *)(value_119 + value_118 + 435) = value_116;
                    value_119 += 4;
                }
                value_114 = value_115;
                for (left_2 = 3; left_2 != 0; left_2--) {
                    value_113 = *(s32 *)clubs;
                    value_112 = *(s32 *)(value_114 + value_113 + 463);
                    if (value_112 != 0) {
                        value_111 = *(s32 *)(object + *(s32 *)value_112 * 4);
                    } else {
                        value_111 = 0;
                    }
                    *(s32 *)(value_114 + value_113 + 463) = value_111;
                    value_114 += 4;
                }
            }
            value_89 = 0;
            for (index = 0; index < non_player_count; index = index + 1, value_89 = value_89 + 68) {
                value_110 = non_players;
                value_109 = *(s32 *)(value_89 + value_110 + 35);
                if (value_109 != 0) {
                    value_108 = *(s32 *)(object + *(s32 *)value_109 * 4);
                } else {
                    value_108 = 0;
                }
                *(s32 *)(value_89 + value_110 + 35) = value_108;
                value_107 = non_players;
                value_106 = *(s32 *)(value_89 + value_107 + 39);
                if (value_106 != 0) {
                    value_105 = *(s32 *)(object + *(s32 *)value_106 * 4);
                } else {
                    value_105 = 0;
                }
                *(s32 *)(value_89 + value_107 + 39) = value_105;
                value_104 = non_players;
                value_103 = *(s32 *)(value_89 + value_104 + 43);
                if (value_103 != 0) {
                    value_102 = *(s32 *)(object + *(s32 *)value_103 * 4);
                } else {
                    value_102 = 0;
                }
                *(s32 *)(value_89 + value_104 + 43) = value_102;
                value_101 = non_players;
                value_100 = *(s32 *)(value_89 + value_101 + 47);
                if (value_100 != 0) {
                    value_99 = *(s32 *)(object + *(s32 *)value_100 * 4);
                } else {
                    value_99 = 0;
                }
                *(s32 *)(value_89 + value_101 + 47) = value_99;
                value_98 = non_players;
                value_97 = *(s32 *)(value_89 + value_98 + 51);
                if (value_97 != 0) {
                    value_96 = *(s32 *)(object + *(s32 *)value_97 * 4);
                } else {
                    value_96 = 0;
                }
                *(s32 *)(value_89 + value_98 + 51) = value_96;
                value_95 = non_players;
                value_94 = *(s32 *)(value_89 + value_95 + 55);
                if (value_94 != 0) {
                    value_93 = *(s32 *)(object + *(s32 *)value_94 * 4);
                } else {
                    value_93 = 0;
                }
                *(s32 *)(value_89 + value_95 + 55) = value_93;
                value_92 = non_players;
                value_91 = *(s32 *)(value_89 + value_92 + 59);
                if (value_91 != 0) {
                    value_90 = *(s32 *)(object + *(s32 *)value_91 * 4);
                } else {
                    value_90 = 0;
                }
                *(s32 *)(value_89 + value_92 + 59) = value_90;
                value_88 = non_players;
                value_87 = *(s32 *)(value_89 + value_88 + 63);
                if (value_87 != 0) {
                    value_86 = *(s32 *)(object + *(s32 *)value_87 * 4);
                } else {
                    value_86 = 0;
                }
                *(s32 *)(value_89 + value_88 + 63) = value_86;
            }
            value_70 = 0;
            for (n = 0; n < preference_count; n = n + 1, value_70 = value_70 + 52) {
                value_85 = preferences;
                value_84 = *(s32 *)(value_70 + value_85 + 28);
                if (value_84 != 0) {
                    value_83 = *(s32 *)(object + *(s32 *)value_84 * 4);
                } else {
                    value_83 = 0;
                }
                *(s32 *)(value_70 + value_85 + 28) = value_83;
                value_82 = preferences;
                value_81 = *(s32 *)(value_70 + value_82 + 32);
                if (value_81 != 0) {
                    value_80 = *(s32 *)(object + *(s32 *)value_81 * 4);
                } else {
                    value_80 = 0;
                }
                *(s32 *)(value_70 + value_82 + 32) = value_80;
                value_79 = preferences;
                value_78 = *(s32 *)(value_70 + value_79 + 36);
                if (value_78 != 0) {
                    value_77 = *(s32 *)(object + *(s32 *)value_78 * 4);
                } else {
                    value_77 = 0;
                }
                *(s32 *)(value_70 + value_79 + 36) = value_77;
                value_76 = preferences;
                value_75 = *(s32 *)(value_70 + value_76 + 40);
                if (value_75 != 0) {
                    value_74 = *(s32 *)(object + *(s32 *)value_75 * 4);
                } else {
                    value_74 = 0;
                }
                *(s32 *)(value_70 + value_76 + 40) = value_74;
                value_73 = preferences;
                value_72 = *(s32 *)(value_70 + value_73 + 44);
                if (value_72 != 0) {
                    value_71 = *(s32 *)(object + *(s32 *)value_72 * 4);
                } else {
                    value_71 = 0;
                }
                *(s32 *)(value_70 + value_73 + 44) = value_71;
                value_69 = preferences;
                value_68 = *(s32 *)(value_70 + value_69 + 48);
                if (value_68 != 0) {
                    value_67 = *(s32 *)(object + *(s32 *)value_68 * 4);
                } else {
                    value_67 = 0;
                }
                *(s32 *)(value_70 + value_69 + 48) = value_67;
            }
            value_65 = 0;
            for (m = 0; m < g_00ae2374; m = m + 1, value_65 = value_65 + 17) {
                value_66 = g_00ae23cc;
                value_64 = *(s32 *)(value_66 + value_65 + 4);
                if (value_64 != 0) {
                    value_63 = *(s32 *)(object + *(s32 *)value_64 * 4);
                } else {
                    value_63 = 0;
                }
                *(s32 *)(value_66 + value_65 + 4) = value_63;
            }
            value_54 = 0;
            for (k = 0; k < g_00ae238c; k = k + 1, value_54 = value_54 + 58) {
                value_62 = g_00ae23e4;
                value_61 = *(s32 *)(value_54 + value_62 + 18);
                if (value_61 >= 0) {
                    value_60 = *(s32 *)(object + value_61 * 4);
                    if (value_60 != 0) {
                        value_59 = *(s32 *)value_60;
                        goto L369_l;
                    }
                }
                value_59 = -1;
            L369_l:;
                ;
                *(s32 *)(value_54 + value_62 + 18) = value_59;
                value_58 = g_00ae23e4;
                value_57 = *(s32 *)(value_54 + value_58 + 34);
                if (value_57 >= 0) {
                    value_56 = *(s32 *)(object + value_57 * 4);
                    if (value_56 != 0) {
                        value_55 = *(s32 *)value_56;
                        goto L373_l;
                    }
                }
                value_55 = -1;
            L373_l:;
                ;
                *(s32 *)(value_54 + value_58 + 34) = value_55;
                value_53 = g_00ae23e4;
                value_52 = *(s32 *)(value_54 + value_53 + 50);
                if (value_52 >= 0) {
                    value_51 = *(s32 *)(object + value_52 * 4);
                    if (value_51 != 0) {
                        value_50 = *(s32 *)value_51;
                        goto L377_l;
                    }
                }
                value_50 = -1;
            L377_l:;
                ;
                *(s32 *)(value_54 + value_53 + 50) = value_50;
            }
            value_12 = *(s32 *)person_count;
            count_5 = 0;
            if (value_12 > 0) {
                count_3 = *&value_2;
                count_4 = *&value_5;
                value_41 = object;
                do {
                    value_49 = *(s32 *)value_41;
                    if (value_49 != 0) {
                        memcpy((s32 *)value_49, (s32 *)(count_5 * 110 + *(s32 *)g_00ae23bc), 110);
                        value_48 = *&value;
                        *(s32 *)*(s32 *)value_41 = value_48;
                        *&value = value_48 + 1;
                        value_47 = *(s32 *)(*(s32 *)value_41 + 97);
                        if (value_47 != 0) {
                            memcpy((s32 *)*&value_3, (s32 *)value_47, 70);
                            value_45 = *&value_3;
                            value_46 = *&value_9;
                            *(s32 *)value_45 = value_46;
                            *&value_9 = value_46 + 1;
                            *(s32 *)(*(s32 *)value_41 + 97) = value_45;
                            *&value_3 = value_45 + 70;
                        }
                        value_44 = *(s32 *)(*(s32 *)value_41 + 105);
                        if (value_44 != 0) {
                            memcpy((s32 *)*&value_8, (s32 *)value_44, 68);
                            value_43 = *&value_8;
                            *(s32 *)value_43 = count_3;
                            count_3++;
                            *(s32 *)(*(s32 *)value_41 + 105) = value_43;
                            *&value_8 = value_43 + 68;
                        }
                        value_42 = *(s32 *)(*(s32 *)value_41 + 101);
                        if (value_42 != 0) {
                            memcpy((s32 *)*&value_4, (s32 *)value_42, 52);
                            value_40 = *&value_4;
                            *(s32 *)value_40 = count_4;
                            count_4++;
                            *(s32 *)(*(s32 *)value_41 + 101) = value_40;
                            *&value_4 = value_40 + 52;
                        }
                    }
                    value_12 = *(s32 *)person_count;
                    count_5++;
                    value_41 += 4;
                } while (count_5 < value_12);
                *&value_5 = count_4;
                *&value_2 = count_3;
            }
            value_38 = *&value_2;
            value_10 = (s32)((double)*&value * *(double *)&frame__8);
            value_11 = *&value;
            if (value_10 + value_11 + 1325 > value_12) {
                value_10 = value_12 + value_11 + 1325;
                if (value_10 < 0) {
                    value_10 = 0;
                }
            }
            value_36 = *&value + value_10;
            value_37 = value_38 + 10;
            value_39 = *&value_5;
            player_count = value_10 + *&value_9;
            *(s32 *)person_count = value_36;
            value_35 = value_36 * 5 + 0x19e1;
            preference_count = value_10 + value_39;
            non_player_count = value_37;
            value_34 = fn_00945667(*(s32 *)g_00ae23bc, value_36 * 10 + value_35 * 20 + 0x33c2);
            value_33 = fn_00945667(players, player_count * 70 + 0x16a4e);
            value_32 = fn_00945667(non_players, non_player_count * 68);
            value_31 = fn_00945667(preferences, preference_count * 52);
            if (value_34 != *(s32 *)g_00ae23bc) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 398);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (value_33 != players) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 399);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (value_32 != non_players) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 400);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (value_31 != preferences) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    split_path((u32)database_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 401);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            value_30 = 0;
            do {
                result_3 = random_below(*&value_2);
                value_29 = value_30 + 1;
                memcpy((s32 *)(non_players + non_player_count * 68 - value_30 * 68 - 68), (s32 *)(non_players + result_3 * 68), 68);
                value_30 = value_29;
            } while (value_29 < 10);
            delete_object(object);
            value_28 = g_00ae23a8;
            value_27 = value_28;
            for (j = 0; j < *(s32 *)nation_count; j = j + 1, value_27 = value_27 + 290) {
                *(s32 *)(value_27 + 136) = 0;
            }
            value_26 = *(s32 *)g_00ae23bc;
            for (i = 0; i < *(s32 *)person_count - value_10; i = i + 1, value_26 = value_26 + 110) {
                if (*(s32 *)(value_26 + 26 + 71) != 0) {
                    value_25 = *(s32 *)(value_26 + 26);
                    if (value_25 != 0) {
                        *(s32 *)(value_25 + 136) += 1;
                    }
                }
            }
            count_2 = *(s32 *)person_count - 16;
            if (count_2 < *(s32 *)person_count) {
                value_24 = count_2 * 110;
                do {
                    value_23 = value_24 + 110;
                    memcpy((s32 *)(value_24 + *(s32 *)g_00ae23bc), (s32 *)(value_24 + *(s32 *)g_00ae23bc - value_10 * 110), 110);
                    *(s32 *)(value_23 + *(s32 *)g_00ae23bc - 110) = count_2;
                    count_2++;
                    value_24 = value_23;
                } while (count_2 < *(s32 *)person_count);
            }
            count = 0;
            if (value_10 > 0) {
                value_16 = -1;
                do {
                    value_15 = *(s32 *)person_count - count - 17;
                    value_14 = *(s32 *)g_00ae23bc + value_15 * 110;
                    *(s32 *)value_14 = value_15;
                    *(s32 *)(value_14 + 4) = -2;
                    *(s32 *)(value_14 + 8) = -2;
                    *(s32 *)(value_14 + 12) = -2;
                    *(s16 *)(value_14 + 24) = 1982;
                    ((T *)(value_14 + 16))->copy_date((u32)&(Date((s16)((s64)fn_00946a04() * 365 / 0x8000), 1982)));
                    do {
                        result_2 = random_below(*(s32 *)person_count - value_10 - 16);
                        value_22 = *(s32 *)(*(s32 *)g_00ae23bc + result_2 * 110 + 26);
                        *(s32 *)(value_14 + 26) = value_22;
                    } while (value_22 == 0);
                    *(s32 *)(value_22 + 136) += 1;
                    *(s32 *)(value_14 + 30) = 0;
                    *(s8 *)(value_14 + 34) = 0;
                    *(s8 *)(value_14 + 35) = 0;
                    *(s32 *)(value_14 + 36) = 0;
                    *(s8 *)(value_14 + 40) = 0;
                    ((T *)(value_14 + 41))->copy_date((u32)&(Date()));
                    ((T *)(value_14 + 49))->copy_date((u32)&(Date()));
                    *(s32 *)(value_14 + 57) = 0;
                    *(s8 *)(value_14 + 61) = 11;
                    ((T *)(value_14 + 62))->copy_date((u32)&(Date()));
                    ((T *)(value_14 + 70))->copy_date((u32)&(Date()));
                    *(s32 *)(value_14 + 78) = 0;
                    *(s32 *)(value_14 + 82) = 0;
                    *(s8 *)(value_14 + 86) = 0;
                    *(s8 *)(value_14 + 87) = 0;
                    *(s8 *)(value_14 + 88) = 0;
                    *(s8 *)(value_14 + 89) = 0;
                    *(s8 *)(value_14 + 90) = 0;
                    *(s8 *)(value_14 + 91) = 0;
                    *(s8 *)(value_14 + 92) = 0;
                    *(s8 *)(value_14 + 93) = 0;
                    *(s8 *)(value_14 + 94) = 2;
                    *(s8 *)(value_14 + 95) = 2;
                    *(s8 *)(value_14 + 96) = 0;
                    *(s32 *)(value_14 + 97) = players + player_count * 70 - count * 70 - 70;
                    value_21 = preferences;
                    value_20 = preference_count - count - 1;
                    *(s32 *)(value_14 + 105) = 0;
                    value_19 = value_21 + value_20 * 52;
                    *(s32 *)(value_14 + 101) = value_19;
                    *(s8 *)(value_14 + 109) = 0;
                    *(s32 *)value_19 = preference_count - count - 1;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 4) = 0;
                    if (random_below(10) == 0) {
                        value_17 = 0;
                        for (left = 50; left != 0; left--) {
                            result = random_below(*(s32 *)club_count);
                            value_18 = *(s32 *)clubs + result * 581;
                            if (*(s32 *)(value_18 + 83) == *(s32 *)(value_14 + 26) && (value_17 == 0 || *(s16 *)(value_18 + 128) + *(s32 *)(value_18 + 115) > *(s16 *)(value_17 + 128) + *(s32 *)(value_17 + 115))) {
                                value_17 = value_18;
                            }
                        }
                        *(s32 *)(*(s32 *)(value_14 + 101) + 4) = value_17;
                        value_16 = -1;
                    }
                    *(s32 *)(*(s32 *)(value_14 + 101) + 8) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 12) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 16) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 20) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 24) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 28) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 32) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 36) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 40) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 44) = 0;
                    *(s32 *)(*(s32 *)(value_14 + 101) + 48) = 0;
                    value_13 = *(s32 *)(value_14 + 97);
                    *(s32 *)value_13 = player_count - count - 1;
                    *(s8 *)(value_13 + 4) = 0;
                    *(s16 *)(value_13 + 5) = 0;
                    if (random_below(100) == 0) {
                        *(s16 *)(value_13 + 7) = -2;
                    } else if (random_below(50) == 0) {
                        *(s16 *)(value_13 + 7) = value_16;
                    } else {
                        *(s16 *)(value_13 + 7) = 0;
                    }
                    *(s16 *)(value_13 + 9) = 0;
                    *(s16 *)(value_13 + 11) = 0;
                    *(s16 *)(value_13 + 13) = 0;
                    *(s8 *)(value_13 + 15) = 0;
                    *(s8 *)(value_13 + 16) = 0;
                    *(s8 *)(value_13 + 17) = 0;
                    *(s8 *)(value_13 + 18) = 0;
                    *(s8 *)(value_13 + 19) = 0;
                    *(s8 *)(value_13 + 20) = 0;
                    *(s8 *)(value_13 + 21) = 0;
                    *(s8 *)(value_13 + 22) = 0;
                    *(s8 *)(value_13 + 23) = 0;
                    *(s8 *)(value_13 + 24) = 0;
                    *(s8 *)(value_13 + 25) = 0;
                    *(s8 *)(value_13 + 26) = 0;
                    *(s8 *)(value_13 + 27) = 0;
                    *(s8 *)(value_13 + 28) = 0;
                    *(s8 *)(value_13 + 29) = 0;
                    *(s8 *)(value_13 + 30) = 0;
                    *(s8 *)(value_13 + 31) = 0;
                    *(s8 *)(value_13 + 32) = 0;
                    *(s8 *)(value_13 + 33) = 0;
                    *(s8 *)(value_13 + 34) = 0;
                    *(s8 *)(value_13 + 35) = 0;
                    count++;
                    *(s8 *)(value_13 + 36) = 0;
                    *(s8 *)(value_13 + 37) = 0;
                    *(s8 *)(value_13 + 38) = 0;
                    *(s8 *)(value_13 + 39) = 0;
                    *(s8 *)(value_13 + 40) = 0;
                    *(s8 *)(value_13 + 41) = 0;
                    *(s8 *)(value_13 + 42) = 0;
                    *(s8 *)(value_13 + 43) = 0;
                    *(s8 *)(value_13 + 44) = 0;
                    *(s8 *)(value_13 + 45) = 0;
                    *(s8 *)(value_13 + 46) = 0;
                    *(s8 *)(value_13 + 47) = 0;
                    *(s8 *)(value_13 + 48) = 0;
                    *(s8 *)(value_13 + 49) = 0;
                    *(s8 *)(value_13 + 50) = 0;
                    *(s8 *)(value_13 + 51) = 0;
                    *(s8 *)(value_13 + 52) = 0;
                    *(s8 *)(value_13 + 53) = 0;
                    *(s8 *)(value_13 + 54) = 0;
                    *(s8 *)(value_13 + 55) = 0;
                    *(s8 *)(value_13 + 56) = 0;
                    *(s8 *)(value_13 + 57) = 0;
                    *(s8 *)(value_13 + 58) = 0;
                    *(s8 *)(value_13 + 59) = 0;
                    *(s8 *)(value_13 + 60) = 0;
                    *(s8 *)(value_13 + 61) = 0;
                    *(s8 *)(value_13 + 62) = 0;
                    *(s8 *)(value_13 + 63) = 0;
                    *(s8 *)(value_13 + 64) = 0;
                    *(s8 *)(value_13 + 65) = 0;
                    *(s8 *)(value_13 + 66) = 0;
                    *(s8 *)(value_13 + 67) = 0;
                    *(s8 *)(value_13 + 68) = 0;
                } while (count < value_10);
            }
            print_to_text((u32)text_buffer, (u32)g_009b5a7c, *(s32 *)person_count, 1325);
            print_to_text((u32)text_buffer, (u32)g_009b5a60, player_count);
        }
    }
}
