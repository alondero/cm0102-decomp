// database.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00524cd0 exact
void init_database_date()
{
    current_date.set_date(31, 7, 2001, -1);
    at_exit((u32)do_nothing_at_exit_database);
}

// fn_00524d00 exact
void do_nothing_at_exit_database()
{
}

// fn_00524d10 exact
void load_database_flagged(char *path, s32 mode)
{
    load_database(path, mode, 1);
}

// fn_00524d30 exact
u32 write_database(char *path, u32 extra_a, u32 size)
{
    return save_database(path, 1, extra_a, size);
}

// fn_00524d50 exact
s32 load_database_unflagged(char *path, s32 mode)
{
    return load_database(path, mode, 0);
}

// fn_00524d70 plays alone
#include "match.h"
#include "records.h"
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
extern "C" s32 staff_history_count;  // g_00ae2374
extern "C" s32 award_history_count;  // g_00ae238c
extern "C" s32 nations;  // g_00ae23a8
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" s32 non_players;  // g_00ae23c0
extern "C" s32 players;  // g_00ae23c4
extern "C" s32 preferences;  // g_00ae23c8
extern "C" s32 staff_histories;  // g_00ae23cc
extern "C" s32 award_history;  // g_00ae23e4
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
    Club *value_17;
    Club *value_18;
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
    Nation *value_25;
    Person *value_26;
    s32 j;
    Nation *value_27;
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
    Person *value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    Person *value_91;
    s32 value_92;
    s32 value_93;
    Person *value_94;
    s32 value_95;
    s32 value_96;
    Person *value_97;
    s32 value_98;
    s32 value_99;
    Person *value_100;
    s32 value_101;
    s32 value_102;
    Person *value_103;
    s32 value_104;
    s32 value_105;
    Person *value_106;
    s32 value_107;
    s32 value_108;
    Person *value_109;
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
    Person *value_133;
    s32 value_134;
    s32 value_135;
    Person *value_136;
    s32 value_137;
    s32 value_138;
    Person *value_139;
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
    Person *value_159;
    s32 result_4;
    Player *value_160;
    Player *value_161;
    Nation *value_162;
    s32 value_163;
    Nation *value_164;
    Nation *value_165;
    s8 is_reduced;
    s32 value_166;
    Player *value_167;
    s8 value_168;
    Player *value_169;
    Player *value_170;
    s16 value_171;
    Player *value_172;
    Player *value_173;
    NonPlayer *value_174;
    NonPlayer *value_175;
    s8 value_176;
    NonPlayer *value_177;
    s16 value_178;
    NonPlayer *value_179;
    NonPlayer *value_180;
    Nation *value_181;
    Club *value_182;
    Club *value_183;
    Nation *value_184;
    s8 value_185;
    Competition *value_186;
    Club *value_187;
    Nation *value_188;
    s32 value_189;
    Nation *value_190;
    Club *value_191;
    Competition *value_192;
    Club *value_193;
    Nation *value_194;
    Nation *value_195;
    Competition *value_196;
    Club *value_197;
    Nation *value_198;
    s32 value_199;
    s32 value_200;
    s32 nation_best_lists;
    s32 index_3;
    s32 value_201;
    s32 count_6;
    s32 value_202;
    s32 value_203;
    s32 count_7;
    s32 value_204;
    s32 value_205;
    u32 person;
    Person *value_206;
    s32 value_207;
    s32 value_208;
    Nation *value_209;
    s32 count_8;
    s32 value_210;
    s32 value_211;
    s32 value_212;
    Player *value_213;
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
    NonPlayer *value_223;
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
        if (nations == 0) {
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
            staff = *(s32 *)persons;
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
                person = *(s32 *)persons;
                if (person <= *(u32 *)&value_6) {
                    do {
                        value_209 = (Nation *)((s32)((Person *)person)->nation);
                        if (value_209 != 0) {
                            value_208 = nation_best_lists + value_209->id * 456;
                            value_228 = ((Person *)person)->classification;
                            if (value_228 != 1) {
                                value_206 = (Person *)person;
                                if (value_228 != 3) {
                                    goto go_on_2;
                                }
                            }
                            value_223 = (NonPlayer *)((s32)((Person *)person)->non_player);
                            value_206 = (Person *)person;
                            if (value_223 != 0) {
                                value_227 = value_209->reputation;
                                if (value_227 > 5) {
                                    if (value_227 < 15) {
                                        if (value_227 > 5) {
                                            value_226 = value_227;
                                        } else {
                                            value_226 = 5;
                                        }
                                    } else {
                                        value_226 = 15;
                                    }
                                } else {
                                    value_226 = 5;
                                }
                                value_225 = *(s32 *)(value_208 + 40);
                                if (value_225 < value_226 * 10 / 15) {
                                    *(s32 *)(value_208 + value_225 * 4) = ((Person *)person)->id;
                                    value_224 = *(s32 *)(value_208 + 40);
                                    if (value_224 == 0 || ((Person *)person)->non_player->current_ability < ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + *(s32 *)(value_208 + 44) * 4) * 110))->non_player->current_ability) {
                                        *(s32 *)(value_208 + 44) = value_224;
                                    }
                                    *(s32 *)(value_208 + 40) = value_224 + 1;
                                    value_206 = (Person *)person;
                                } else {
                                    value_222 = *(s32 *)(value_208 + 44);
                                    value_221 = value_208 + value_222 * 4;
                                    value_206 = (Person *)person;
                                    if (value_223->current_ability > ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + value_222 * 4) * 110))->non_player->current_ability) {
                                        *(s32 *)value_221 = ((Person *)person)->id;
                                        value_219 = *(s32 *)(value_208 + 40);
                                        count_9 = 0;
                                        value_206 = (Person *)person;
                                        if (value_219 > 0) {
                                            value_220 = value_208;
                                            value_206 = (Person *)person;
                                            do {
                                                if (count_9 != 0) {
                                                    if (((Person *)(*(s32 *)persons + *(s32 *)value_220 * 110))->non_player->current_ability >= ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + *(s32 *)(value_208 + 44) * 4) * 110))->non_player->current_ability) {
                                                        value_206 = (Person *)person;
                                                        goto next_round;
                                                    }
                                                    value_206 = (Person *)person;
                                                }
                                                *(s32 *)(value_208 + 44) = count_9;
                                                next_round:;
                                                count_9++;
                                                value_220 += 4;
                                            } while (count_9 < value_219);
                                        }
                                    }
                                }
                            }
                            go_on_2:;
                            value_218 = value_206->classification;
                            if (value_218 != 2 && value_218 != 3) {
                                person = (s32)value_206;
                            } else {
                                value_213 = (Player *)((s32)value_206->player);
                                if (value_213 != 0) {
                                    value_217 = value_206->nation->reputation;
                                    if (value_217 > 5) {
                                        if (value_217 < 15) {
                                            if (value_217 > 5) {
                                                value_216 = value_217;
                                            } else {
                                                value_216 = 5;
                                            }
                                        } else {
                                            value_216 = 15;
                                        }
                                    } else {
                                        value_216 = 5;
                                    }
                                    value_215 = *(s32 *)(value_208 + 448);
                                    if (value_215 < value_216 * 100 / 15) {
                                        *(s32 *)(value_208 + value_215 * 4 + 48) = value_206->id;
                                        value_214 = *(s32 *)(value_208 + 448);
                                        if (value_214 == 0 || value_206->player->current_ability < ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + *(s32 *)(value_208 + 452) * 4 + 48) * 110))->player->current_ability) {
                                            *(s32 *)(value_208 + 452) = value_214;
                                        }
                                        *(s32 *)(value_208 + 448) = value_214 + 1;
                                        person = (s32)value_206;
                                    } else {
                                        value_212 = *(s32 *)(value_208 + 452);
                                        value_211 = value_208 + value_212 * 4 + 48;
                                        if (value_213->current_ability > ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + value_212 * 4 + 48) * 110))->player->current_ability) {
                                            *(s32 *)value_211 = value_206->id;
                                            value_207 = *(s32 *)(value_208 + 448);
                                            count_8 = 0;
                                            if (value_207 > 0) {
                                                value_210 = value_208 + 48;
                                                do {
                                                    if (count_8 != 0) {
                                                        if (((Person *)(*(s32 *)persons + *(s32 *)value_210 * 110))->player->current_ability >= ((Person *)(*(s32 *)persons + *(s32 *)(value_208 + *(s32 *)(value_208 + 452) * 4 + 48) * 110))->player->current_ability) {
                                                            value_206 = (Person *)person;
                                                            goto next_round_2;
                                                        }
                                                        value_206 = (Person *)person;
                                                    }
                                                    *(s32 *)(value_208 + 452) = count_8;
                                                    next_round_2:;
                                                    count_8++;
                                                    value_210 += 4;
                                                } while (count_8 < value_207);
                                                person = (s32)value_206;
                                            } else {
                                                person = (s32)value_206;
                                            }
                                        } else {
                                            person = (s32)value_206;
                                        }
                                    }
                                } else {
                                    person = (s32)value_206;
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
                staff = *(s32 *)persons;
            }
            if (staff <= *(u32 *)&value_6) {
                value_166 = 150;
                value_159 = (Person *)staff;
                while (1) {
                    if (value_159->classification == 6) {
                        *(s32 *)(object + value_159->id * 4) = 0;
                    } else {
                        value_189 = value_159->id;
                        if (*(s32 *)(*&value_7 + value_189 * 4) != 0) {
                            *(s32 *)(object + value_189 * 4) = staff;
                            staff += 110;
                        } else if (value_189 >= value_200 - 16) {
                            *(s32 *)(object + value_189 * 4) = staff;
                            staff += 110;
                        } else {
                            value_199 = (s32)value_159->first_name;
                            if (value_199 != 0 && (s32)value_159->second_name != 0) {
                                if (strcmp((s8 *)value_199, (s8 *)g_009b5ac0) != 0 || strcmp((s8 *)(s32)value_159->second_name, (s8 *)g_009b5ab8) != 0) {
                                    if (strcmp((s8 *)value_199, (s8 *)g_009b5ab0) != 0 || strcmp((s8 *)(s32)value_159->second_name, (s8 *)g_009b5aa4) != 0) {
                                        value_166 = 150;
                                        goto go_on_4;
                                    }
                                }
                                value_166 = 150;
                                *(s32 *)(object + value_189 * 4) = staff;
                                staff += 110;
                                value_159++;
                                if ((s32)value_159 > *(u32 *)&value_6) {
                                    break;
                                }
                                value_200 = *(s32 *)person_count;
                                continue;
                            }
                            go_on_4:;
                            value_198 = (Nation *)((s32)value_159->nation);
                            if (is_reduced == 0) {
                                if (value_198 != 0 && value_198->league_selected != 0) {
                                    *(s32 *)(object + value_189 * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                                value_195 = (Nation *)((s32)value_159->second_nation);
                                if (value_195 != 0 && value_195->league_selected != 0) {
                                    *(s32 *)(object + value_189 * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                                value_191 = (Club *)((s32)value_159->club);
                                if (value_191 != 0) {
                                    value_190 = (Nation *)((s32)value_191->nation);
                                    if (value_190 != 0 && value_190->league_selected != 0) {
                                        *(s32 *)(object + value_189 * 4) = staff;
                                        staff += 110;
                                        value_159++;
                                        if ((s32)value_159 > *(u32 *)&value_6) {
                                            break;
                                        }
                                        value_200 = *(s32 *)person_count;
                                        continue;
                                    }
                                }
                            } else {
                                if (value_198 != 0 && value_198->league_selected != 0) {
                                    value_197 = (Club *)((s32)value_159->club);
                                    if (value_197 != 0) {
                                        value_196 = (Competition *)((s32)value_197->division);
                                        if (!(value_196 != 0 && value_196->id != A_LOWER_DIVISION)) {
                                            if (random_below(20) != 0) {
                                                goto go_on_6;
                                            }
                                        }
                                    } else if (random_below(20) != 0) {
                                        goto go_on_6;
                                    }
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                                go_on_6:;
                                value_194 = (Nation *)((s32)value_159->second_nation);
                                if (value_194 != 0 && value_194->league_selected != 0) {
                                    value_193 = (Club *)((s32)value_159->club);
                                    if (value_193 != 0) {
                                        value_192 = (Competition *)((s32)value_193->division);
                                        if (value_192 != 0 && value_192->id != A_LOWER_DIVISION && random_below(50) == 0) {
                                            *(s32 *)(object + value_159->id * 4) = staff;
                                            staff += 110;
                                            value_159++;
                                            if ((s32)value_159 > *(u32 *)&value_6) {
                                                break;
                                            }
                                            value_200 = *(s32 *)person_count;
                                            continue;
                                        }
                                    }
                                }
                                value_187 = (Club *)((s32)value_159->club);
                                if (value_187 != 0) {
                                    value_188 = (Nation *)((s32)value_187->nation);
                                    if (value_188 != 0 && value_188->league_selected != 0) {
                                        value_186 = (Competition *)((s32)value_187->division);
                                        if (value_186 != 0 && value_186->id != A_LOWER_DIVISION || random_below(35) == 0) {
                                            *(s32 *)(object + value_159->id * 4) = staff;
                                            staff += 110;
                                            value_159++;
                                            if ((s32)value_159 > *(u32 *)&value_6) {
                                                break;
                                            }
                                            value_200 = *(s32 *)person_count;
                                            continue;
                                        }
                                    }
                                }
                            }
                            if ((s32)value_159->national_job_nation != 0) {
                                value_185 = value_159->national_job;
                                if (value_185 == 5 || value_185 == 12) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                            }
                            value_183 = (Club *)((s32)value_159->club);
                            if (value_183 != 0 && value_183->reputation >= 0x1d4c) {
                                if (is_reduced == 0) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                            } else if (is_reduced == 0) {
                                goto go_on_7;
                            }
                            if (value_183 != 0) {
                                value_184 = (Nation *)((s32)value_183->nation);
                                if (value_184 != 0 && value_184->league_standard > 10 && value_183->reputation >= 0x1d4c && random_below(3) == 0) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                            }
                            go_on_7:;
                            if (*(u8 *)((s32)value_159 + 34) > 0) {
                                if (is_reduced == 0) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                            } else if (is_reduced == 0) {
                                goto go_on_8;
                            }
                            value_182 = (Club *)((s32)value_159->club);
                            if (value_182 != 0) {
                                value_181 = (Nation *)((s32)value_182->nation);
                                if (value_181 != 0 && value_181->league_selected != 0 && value_159->classification == 1) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    value_159++;
                                    if ((s32)value_159 > *(u32 *)&value_6) {
                                        break;
                                    }
                                    value_200 = *(s32 *)person_count;
                                    continue;
                                }
                            }
                            if (is_reduced != 0) {
                                goto go_on_9;
                            }
                            go_on_8:;
                            value_176 = value_159->classification;
                            if (value_176 == 1 || value_176 == 3) {
                                value_180 = (NonPlayer *)((s32)value_159->non_player);
                                if (value_180 != 0 && value_180->current_ability >= (s16)value_166) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_179 = (NonPlayer *)((s32)value_159->non_player);
                                if (value_179 != 0) {
                                    value_178 = value_179->potential_ability;
                                    if (value_178 >= (s16)value_166 || value_178 == -1 || value_178 == -2) {
                                        *(s32 *)(object + value_159->id * 4) = staff;
                                        staff += 110;
                                        goto go_on_12;
                                    }
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_177 = (NonPlayer *)((s32)value_159->non_player);
                                if (value_177 != 0 && value_177->home_reputation >= 160) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            if (value_176 == 1 || value_176 == 3) {
                                value_175 = (NonPlayer *)((s32)value_159->non_player);
                                if (value_175 != 0 && value_175->current_reputation >= 155) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            go_on_9:;
                            value_168 = value_159->classification;
                            if (value_168 == 1 || value_168 == 3) {
                                value_174 = (NonPlayer *)((s32)value_159->non_player);
                                if (value_174 != 0 && value_174->world_reputation >= (s16)value_166) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            if (value_168 == 2 || value_168 == 3) {
                                value_173 = (Player *)((s32)value_159->player);
                                if (value_173 != 0 && value_173->current_ability >= (s16)value_166) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            if ((s8)database_size != 2) {
                                if (value_168 == 2 || value_168 == 3) {
                                    value_172 = (Player *)((s32)value_159->player);
                                    if (value_172 != 0) {
                                        value_171 = value_172->potential_ability;
                                        if (value_171 >= (s16)value_166 || value_171 == -1 || value_171 == -2) {
                                            *(s32 *)(object + value_159->id * 4) = staff;
                                            staff += 110;
                                            goto go_on_12;
                                        }
                                    }
                                }
                                if (value_168 == 2 || value_168 == 3) {
                                    value_170 = (Player *)((s32)value_159->player);
                                    if (value_170 != 0 && value_170->home_reputation >= 160) {
                                        *(s32 *)(object + value_159->id * 4) = staff;
                                        staff += 110;
                                        goto go_on_12;
                                    }
                                }
                                if (value_168 == 2 || value_168 == 3) {
                                    value_169 = (Player *)((s32)value_159->player);
                                    if (value_169 != 0 && value_169->current_reputation >= 155) {
                                        *(s32 *)(object + value_159->id * 4) = staff;
                                        staff += 110;
                                        goto go_on_12;
                                    }
                                }
                            }
                            if (value_168 == 2 || value_168 == 3) {
                                value_167 = (Player *)((s32)value_159->player);
                                if (value_167 != 0 && value_167->world_reputation >= (s16)value_166) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                            }
                            if (is_reduced != 0) {
                                value_165 = (Nation *)((s32)((Person *)staff)->nation);
                                if (value_165 != 0 && value_165->league_standard < 6) {
                                    *(s32 *)(object + value_159->id * 4) = 0;
                                    goto go_on_12;
                                }
                            }
                            if ((s8)database_size == 2 || (s8)database_size == 1) {
                                value_164 = (Nation *)((s32)value_159->nation);
                                if (value_164 != 0) {
                                    value_163 = value_164->id;
                                    if ((value_163 == CHINA || value_163 == MEXICO || value_163 == CZECH_REPUBLIC || value_163 == SOUTH_AFRICA || value_163 == SOUTH_KOREA || value_163 == YUGOSLAVIA || value_163 == AUSTRIA || value_163 == SWITZERLAND) && random_below(20) != 0) {
                                        *(s32 *)(object + value_159->id * 4) = 0;
                                        goto go_on_12;
                                    }
                                }
                            }
                            if ((s8)database_size == 2) {
                                value_162 = (Nation *)((s32)((Person *)staff)->nation);
                                if (value_162 != 0 && value_162->league_standard < 10) {
                                    value_161 = (Player *)((s32)value_159->player);
                                    if (value_161 == 0 || value_161->potential_ability >= 40 && random_below(15) == 0) {
                                        goto otherwise_2;
                                    } else {
                                        *(s32 *)(object + value_159->id * 4) = 0;
                                        goto go_on_12;
                                    }
                                } else {
                                    goto otherwise_2;
                                }
                            } else if ((s8)database_size == 1) {
                                otherwise_2:;
                                value_160 = (Player *)((s32)((Person *)staff)->player);
                                if (value_160 != 0 && value_160->potential_ability < 80 && random_below(12) != 0) {
                                    *(s32 *)(object + value_159->id * 4) = 0;
                                    goto go_on_12;
                                }
                            }
                            if ((s8)database_size == 4) {
                                result_4 = random_below(30);
                            } else if ((s8)database_size == 1) {
                                result_4 = random_below(75);
                            } else {
                                if ((s8)database_size == 2 && random_below(100) == 0) {
                                    *(s32 *)(object + value_159->id * 4) = staff;
                                    staff += 110;
                                    goto go_on_12;
                                }
                                *(s32 *)(object + value_159->id * 4) = 0;
                                goto go_on_12;
                            }
                            if (result_4 != 0) {
                                *(s32 *)(object + value_159->id * 4) = 0;
                            } else {
                                *(s32 *)(object + value_159->id * 4) = staff;
                                staff += 110;
                            }
                        }
                    }
                    go_on_12:;
                    value_159++;
                    if ((s32)value_159 > *(u32 *)&value_6) {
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
                value_139 = (Person *)((s32)((Club *)(value_115 + value_140))->chairman);
                if (value_139 != 0) {
                    value_138 = *(s32 *)(object + value_139->id * 4);
                } else {
                    value_138 = 0;
                }
                *(s32 *)(value_115 + value_140 + 191) = value_138;
                value_137 = *(s32 *)clubs;
                value_136 = (Person *)((s32)((Club *)(value_115 + value_137))->manager);
                if (value_136 != 0) {
                    value_135 = *(s32 *)(object + value_136->id * 4);
                } else {
                    value_135 = 0;
                }
                *(s32 *)(value_115 + value_137 + 207) = value_135;
                value_134 = *(s32 *)clubs;
                value_133 = (Person *)((s32)((Club *)(value_115 + value_134))->assistant_manager);
                if (value_133 != 0) {
                    value_132 = *(s32 *)(object + value_133->id * 4);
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
                value_109 = (Person *)((s32)((NonPlayer *)(value_89 + value_110))->field_23);
                if (value_109 != 0) {
                    value_108 = *(s32 *)(object + value_109->id * 4);
                } else {
                    value_108 = 0;
                }
                *(s32 *)(value_89 + value_110 + 35) = value_108;
                value_107 = non_players;
                value_106 = (Person *)((s32)((NonPlayer *)(value_89 + value_107))->field_27);
                if (value_106 != 0) {
                    value_105 = *(s32 *)(object + value_106->id * 4);
                } else {
                    value_105 = 0;
                }
                *(s32 *)(value_89 + value_107 + 39) = value_105;
                value_104 = non_players;
                value_103 = (Person *)((s32)((NonPlayer *)(value_89 + value_104))->field_2b);
                if (value_103 != 0) {
                    value_102 = *(s32 *)(object + value_103->id * 4);
                } else {
                    value_102 = 0;
                }
                *(s32 *)(value_89 + value_104 + 43) = value_102;
                value_101 = non_players;
                value_100 = (Person *)((s32)((NonPlayer *)(value_89 + value_101))->field_2f);
                if (value_100 != 0) {
                    value_99 = *(s32 *)(object + value_100->id * 4);
                } else {
                    value_99 = 0;
                }
                *(s32 *)(value_89 + value_101 + 47) = value_99;
                value_98 = non_players;
                value_97 = (Person *)((s32)((NonPlayer *)(value_89 + value_98))->field_33);
                if (value_97 != 0) {
                    value_96 = *(s32 *)(object + value_97->id * 4);
                } else {
                    value_96 = 0;
                }
                *(s32 *)(value_89 + value_98 + 51) = value_96;
                value_95 = non_players;
                value_94 = (Person *)((s32)((NonPlayer *)(value_89 + value_95))->field_37);
                if (value_94 != 0) {
                    value_93 = *(s32 *)(object + value_94->id * 4);
                } else {
                    value_93 = 0;
                }
                *(s32 *)(value_89 + value_95 + 55) = value_93;
                value_92 = non_players;
                value_91 = (Person *)((s32)((NonPlayer *)(value_89 + value_92))->field_3b);
                if (value_91 != 0) {
                    value_90 = *(s32 *)(object + value_91->id * 4);
                } else {
                    value_90 = 0;
                }
                *(s32 *)(value_89 + value_92 + 59) = value_90;
                value_88 = non_players;
                value_87 = (Person *)((s32)((NonPlayer *)(value_89 + value_88))->field_3f);
                if (value_87 != 0) {
                    value_86 = *(s32 *)(object + value_87->id * 4);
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
            for (m = 0; m < staff_history_count; m = m + 1, value_65 = value_65 + 17) {
                value_66 = staff_histories;
                value_64 = ((StaffHistory *)(value_66 + value_65))->person_id;
                if (value_64 != 0) {
                    value_63 = *(s32 *)(object + *(s32 *)value_64 * 4);
                } else {
                    value_63 = 0;
                }
                ((StaffHistory *)(value_66 + value_65))->person_id = value_63;
            }
            value_54 = 0;
            for (k = 0; k < award_history_count; k = k + 1, value_54 = value_54 + 58) {
                value_62 = award_history;
                value_61 = *(s32 *)(value_54 + value_62 + 18);
                if (value_61 >= 0) {
                    value_60 = *(s32 *)(object + value_61 * 4);
                    if (value_60 != 0) {
                        value_59 = *(s32 *)value_60;
                    } else {
                        value_59 = -1;
                    }
                } else {
                    value_59 = -1;
                }
                *(s32 *)(value_54 + value_62 + 18) = value_59;
                value_58 = award_history;
                value_57 = *(s32 *)(value_54 + value_58 + 34);
                if (value_57 >= 0) {
                    value_56 = *(s32 *)(object + value_57 * 4);
                    if (value_56 != 0) {
                        value_55 = *(s32 *)value_56;
                    } else {
                        value_55 = -1;
                    }
                } else {
                    value_55 = -1;
                }
                *(s32 *)(value_54 + value_58 + 34) = value_55;
                value_53 = award_history;
                value_52 = *(s32 *)(value_54 + value_53 + 50);
                if (value_52 >= 0) {
                    value_51 = *(s32 *)(object + value_52 * 4);
                    if (value_51 != 0) {
                        value_50 = *(s32 *)value_51;
                    } else {
                        value_50 = -1;
                    }
                } else {
                    value_50 = -1;
                }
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
                        memcpy((s32 *)value_49, (s32 *)(count_5 * 110 + *(s32 *)persons), 110);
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
            value_34 = fn_00945667(*(s32 *)persons, value_36 * 10 + value_35 * 20 + 0x33c2);
            value_33 = fn_00945667(players, player_count * 70 + 0x16a4e);
            value_32 = fn_00945667(non_players, non_player_count * 68);
            value_31 = fn_00945667(preferences, preference_count * 52);
            if (value_34 != *(s32 *)persons) {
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
            value_28 = nations;
            value_27 = (Nation *)value_28;
            for (j = 0; j < *(s32 *)nation_count; j = j + 1, value_27++) {
                value_27->number_of_staff = 0;
            }
            value_26 = (Person *)(*(s32 *)persons);
            for (i = 0; i < *(s32 *)person_count - value_10; i = i + 1, value_26++) {
                if ((s32)value_26->player != 0) {
                    value_25 = (Nation *)((s32)value_26->nation);
                    if (value_25 != 0) {
                        value_25->number_of_staff += 1;
                    }
                }
            }
            count_2 = *(s32 *)person_count - 16;
            if (count_2 < *(s32 *)person_count) {
                value_24 = count_2 * 110;
                do {
                    value_23 = value_24 + 110;
                    memcpy((s32 *)(value_24 + *(s32 *)persons), (s32 *)(value_24 + *(s32 *)persons - value_10 * 110), 110);
                    *(s32 *)(value_23 + *(s32 *)persons - 110) = count_2;
                    count_2++;
                    value_24 = value_23;
                } while (count_2 < *(s32 *)person_count);
            }
            count = 0;
            if (value_10 > 0) {
                value_16 = -1;
                do {
                    value_15 = *(s32 *)person_count - count - 17;
                    value_14 = *(s32 *)persons + value_15 * 110;
                    *(s32 *)value_14 = value_15;
                    *(s32 *)(value_14 + 4) = -2;
                    *(s32 *)(value_14 + 8) = -2;
                    *(s32 *)(value_14 + 12) = -2;
                    *(s16 *)(value_14 + 24) = 1982;
                    ((T *)(value_14 + 16))->copy_date((u32)&(Date((s16)((s64)fn_00946a04() * 365 / 0x8000), 1982)));
                    do {
                        result_2 = random_below(*(s32 *)person_count - value_10 - 16);
                        value_22 = (s32)((Person *)(*(s32 *)persons + result_2 * 110))->nation;
                        *(s32 *)(value_14 + 26) = value_22;
                    } while (value_22 == 0);
                    ((Nation *)value_22)->number_of_staff += 1;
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
                            value_18 = (Club *)(*(s32 *)clubs + result * 581);
                            if ((s32)value_18->nation == *(s32 *)(value_14 + 26) && (value_17 == 0 || value_18->reputation + value_18->attendance > value_17->reputation + value_17->attendance)) {
                                value_17 = value_18;
                            }
                        }
                        *(s32 *)(*(s32 *)(value_14 + 101) + 4) = (s32)value_17;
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

// fn_005267c0 plays alone
#include "game.h"
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void compact_club_table(s8 database_size)
{
    char unused[1536];
    s32 club_map;
    Club *current_clubs;
    Club *resized_clubs;
    s32 new_index;
    s32 old_index;
    s32 *map_entry;
    s32 new_club_address;
    s32 original_index_memory;
    s32 kept_count;
    s32 clubs_left;
    s32 *map_cursor;
    s32 i;
    Club *moved_host;
    Club *old_host;
    s32 host_table;
    Club *moved_third_place;
    Club *old_third_place;
    s32 third_place_table;
    Club *moved_runner_up;
    Club *old_runner_up;
    s32 runner_up_table;
    Club *moved_winner;
    Club *old_winner;
    s32 winner_table;
    s32 j;
    Club *moved_staff_history_club;
    Club *staff_history_club;
    StaffHistory *staff_history_table;
    s32 k;
    Club *moved_third_disliked;
    s32 third_disliked;
    Preferences *third_disliked_table;
    Club *moved_second_disliked;
    s32 second_disliked;
    Preferences *second_disliked_table;
    Club *moved_first_disliked;
    Club *first_disliked;
    Preferences *first_disliked_table;
    Club *moved_third_favourite;
    s32 third_favourite;
    Preferences *third_favourite_table;
    Club *moved_second_favourite;
    s32 second_favourite;
    Preferences *second_favourite_table;
    Club *moved_first_favourite;
    Club *first_favourite;
    Preferences *first_favourite_table;
    s32 m;
    Club *moved_national_team;
    Club *old_national_team;
    Person *national_job_table;
    Club *moved_person_club;
    Club *person_club;
    Person *employer_table;
    s32 n;
    Club *moved_third_rival;
    Club *third_rival;
    Club *third_rival_table;
    Club *moved_second_rival;
    Club *second_rival;
    Club *second_rival_table;
    Club *moved_first_rival;
    Club *first_rival;
    Club *first_rival_table;
    s32 club_needed_flags;
    u32 last_club;
    Club *source_club;
    s32 source_club_id;
    Club *destination_club;
    s32 is_reduced;
    Nation *source_nation;
    u32 last_staff_history;
    u32 staff_history_cursor;
    Club *history_club;
    Nation *history_club_nation;
    s32 person_nation;
    s32 history_person;
    u32 last_history;
    u32 history_cursor;
    s32 third_place_id;
    s32 third_place_address;
    s32 runner_up_id;
    s32 runner_up_address;
    s32 winner_id;
    s32 winner_address;
    u32 last_person;
    Person *person_cursor;
    Nation *national_job_team;
    Club *employing_club;
    s32 nation_top_clubs;
    s32 index;
    s32 *nation_entry_cursor;
    s32 listed_index;
    s32 id_slot_address;
    s32 next_slot_address;
    u32 club_cursor;
    Club *current_club;
    s32 listed_total;
    s32 *nation_entry;
    s32 nation_id;
    Nation *club_nation;
    s32 slot;
    s32 *entry_club_id;
    s32 weakest_slot_address;
    s32 weakest_slot;
    s32 previous_listed_count;
    s32 listed_count;
    s32 nation_club_limit;
    club_map = (s32)allocate_object(club_count * 4);
    if (club_map != 0) {
        nation_club_limit = 20;
        if (nations == 0) {
            REPORT_ERROR(database_source, 1270);
            delete_object(club_map);
            return;
        }
        if (database_size != 2 && database_size != 1) {
            is_reduced = 0;
        } else {
            is_reduced = 1;
        }
        club_needed_flags = allocate_zeroed(club_count, 4);
        if (club_needed_flags == 0) {
            REPORT_ERROR(database_source, 1299);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        last_club = (u32)&clubs[club_count - 1];
        nation_top_clubs = allocate_zeroed(nation_count, 208);
        if (nation_top_clubs == 0) {
            REPORT_ERROR(database_source, 1307);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        if (is_reduced != 0) {
            nation_club_limit = 15;
        }
        club_cursor = (u32)clubs;
        if (club_cursor <= last_club) {
            do {
                club_nation = ((Club *)club_cursor)->nation;
                if (club_nation != 0) {
                    nation_id = club_nation->id;
                    nation_entry = (s32 *)(nation_id * 208 + nation_top_clubs);
                    if (club_nation->league_selected == 0 && nation_id != ENGLAND && nation_id != ITALY && nation_id != GERMANY && nation_id != SPAIN && nation_id != FRANCE && nation_id != NORWAY && nation_id != BRAZIL && nation_id != ARGENTINA && nation_id != DENMARK && nation_id != BELGIUM && nation_id != HOLLAND && nation_id != JAPAN && nation_id != PORTUGAL && nation_id != SCOTLAND && nation_id != SWEDEN) {
                        if (database_size == 2) {
                            if (nation_entry[50] <= 4) {
                            } else {
                                continue;
                            }
                        } else if (database_size == 1 && nation_entry[50] > 10) {
                            continue;
                        }
                    }
                    listed_count = nation_entry[50];
                    if (listed_count < nation_club_limit) {
                        nation_entry[listed_count] = ((Club *)club_cursor)->id;
                        previous_listed_count = nation_entry[50];
                        if (previous_listed_count == 0 || ((Club *)club_cursor)->reputation < clubs[nation_entry[nation_entry[51]]].reputation) {
                            nation_entry[51] = previous_listed_count;
                        }
                        nation_entry[50] = previous_listed_count + 1;
                    } else {
                        weakest_slot = nation_entry[51];
                        weakest_slot_address = (s32)&nation_entry[weakest_slot];
                        if (((Club *)club_cursor)->reputation > clubs[nation_entry[weakest_slot]].reputation) {
                            slot = 0;
                            *(s32 *)weakest_slot_address = ((Club *)club_cursor)->id;
                            listed_total = nation_entry[50];
                            if (listed_total > 0) {
                                entry_club_id = nation_entry;
                                current_club = (Club *)club_cursor;
                                do {
                                    if (slot != 0) {
                                        if (clubs[*entry_club_id].reputation >= clubs[nation_entry[nation_entry[51]]].reputation) {
                                            current_club = (Club *)club_cursor;
                                            goto next_round;
                                        }
                                        current_club = (Club *)club_cursor;
                                    }
                                    nation_entry[51] = slot;
                                next_round:;
                                    slot++;
                                    entry_club_id++;
                                } while (slot < listed_total);
                                club_cursor = (u32)current_club;
                            }
                        }
                    }
                }
            } while ((club_cursor += 581) <= last_club);
        }
        nation_entry_cursor = (s32 *)nation_top_clubs;
        for (index = 0; index < nation_count; index = index + 1, nation_entry_cursor = nation_entry_cursor + 52) {
            listed_index = 0;
            if (nation_entry_cursor[50] > 0) {
                id_slot_address = (s32)nation_entry_cursor;
                do {
                    listed_index++;
                    next_slot_address = id_slot_address + 4;
                    ((s32 *)club_needed_flags)[*(s32 *)id_slot_address] = 1;
                    id_slot_address = next_slot_address;
                } while (listed_index < nation_entry_cursor[50]);
            }
        }
        free_memory(nation_top_clubs);
        person_cursor = persons;
        last_person = (u32)&person_cursor[person_count - 1];
        if ((u32)person_cursor <= last_person) {
            do {
                employing_club = person_cursor->club;
                if (employing_club != 0) {
                    ((s32 *)club_needed_flags)[employing_club->id] = 1;
                }
                national_job_team = person_cursor->national_job_nation;
                if (national_job_team != 0) {
                    ((s32 *)club_needed_flags)[national_job_team->id] = 1;
                }
                person_cursor++;
            } while ((u32)person_cursor <= last_person);
        }
        history_cursor = (u32)competition_history;
        last_history = history_cursor + competition_history_count * 26 - 26;
        if (history_cursor <= last_history) {
            do {
                winner_address = *(s32 *)(history_cursor + 10);
                if (winner_address != 0) {
                    winner_id = *(s32 *)winner_address;
                    if (winner_id < club_count && winner_id >= 0) {
                        ((s32 *)club_needed_flags)[winner_id] = 1;
                    }
                }
                runner_up_address = *(s32 *)(history_cursor + 14);
                if (runner_up_address != 0) {
                    runner_up_id = *(s32 *)runner_up_address;
                    if (runner_up_id < club_count && runner_up_id >= 0) {
                        ((s32 *)club_needed_flags)[runner_up_id] = 1;
                    }
                }
                third_place_address = *(s32 *)(history_cursor + 18);
                if (third_place_address != 0) {
                    third_place_id = *(s32 *)third_place_address;
                    if (third_place_id < club_count && third_place_id >= 0) {
                        ((s32 *)club_needed_flags)[third_place_id] = 1;
                    }
                }
                history_cursor += 26;
            } while (history_cursor <= last_history);
        }
        if (is_reduced == 0) {
            staff_history_cursor = (u32)staff_histories;
            last_staff_history = (u32)&((StaffHistory *)staff_history_cursor)[staff_history_count - 1];
            if (staff_history_cursor <= last_staff_history) {
                do {
                    history_club = ((StaffHistory *)staff_history_cursor)->club;
                    if (history_club != 0) {
                        history_person = ((StaffHistory *)staff_history_cursor)->person_id;
                        if (history_person != 0) {
                            person_nation = *(s32 *)(history_person + 26);
                            if (person_nation == 0 || *(s8 *)(person_nation + 284) == 0) {
                                history_club_nation = history_club->nation;
                                if (history_club_nation == 0 || history_club_nation->league_selected == 0) {
                                    continue;
                                }
                            }
                            ((s32 *)club_needed_flags)[history_club->id] = 1;
                        }
                    }
                } while ((staff_history_cursor += 17) <= last_staff_history);
            }
        }
        source_club = clubs;
        if ((u32)source_club <= last_club) {
            destination_club = source_club;
            do {
                if (replace_record_index(source_club->id, ((s32)destination_club - (s32)clubs) / 581) != 0) {
                    ((s32 *)club_map)[source_club->id] = (s32)destination_club;
                    destination_club++;
                } else {
                    source_club_id = source_club->id;
                    if (((s32 *)club_needed_flags)[source_club_id] != 0) {
                        ((s32 *)club_map)[source_club_id] = (s32)destination_club;
                        destination_club++;
                    } else if (source_club_id >= club_count - nation_count * 2) {
                        ((s32 *)club_map)[source_club_id] = (s32)destination_club;
                        destination_club++;
                    } else {
                        source_nation = source_club->nation;
                        if (source_nation != 0 && source_nation->league_selected != 0 && (source_nation->id != ENGLAND || source_club->reputation > 500 || is_reduced == 0)) {
                            ((s32 *)club_map)[source_club_id] = (s32)destination_club;
                            destination_club++;
                        } else {
                            ((s32 *)club_map)[source_club_id] = 0;
                        }
                    }
                }
                source_club++;
            } while ((u32)source_club <= last_club);
        }
        free_memory(club_needed_flags);
        for (n = 0; n < club_count; n++) {
            first_rival_table = clubs;
            first_rival = first_rival_table[n].rivals[0];
            if (first_rival != 0) {
                moved_first_rival = (Club *)((s32 *)club_map)[first_rival->id];
            } else {
                moved_first_rival = 0;
            }
            first_rival_table[n].rivals[0] = moved_first_rival;
            second_rival_table = clubs;
            second_rival = second_rival_table[n].rivals[1];
            if (second_rival != 0) {
                moved_second_rival = (Club *)((s32 *)club_map)[second_rival->id];
            } else {
                moved_second_rival = 0;
            }
            second_rival_table[n].rivals[1] = moved_second_rival;
            third_rival_table = clubs;
            third_rival = third_rival_table[n].rivals[2];
            if (third_rival != 0) {
                moved_third_rival = (Club *)((s32 *)club_map)[third_rival->id];
            } else {
                moved_third_rival = 0;
            }
            third_rival_table[n].rivals[2] = moved_third_rival;
        }
        for (m = 0; m < person_count; m++) {
            employer_table = persons;
            person_club = employer_table[m].club;
            if (person_club != 0) {
                moved_person_club = (Club *)((s32 *)club_map)[person_club->id];
            } else {
                moved_person_club = 0;
            }
            employer_table[m].club = moved_person_club;
            national_job_table = persons;
            old_national_team = (Club *)national_job_table[m].national_job_nation;
            if (old_national_team != 0) {
                moved_national_team = (Club *)((s32 *)club_map)[old_national_team->id];
            } else {
                moved_national_team = 0;
            }
            national_job_table[m].national_job_nation = (Nation *)moved_national_team;
        }
        for (k = 0; k < preference_count; k++) {
            first_favourite_table = preferences;
            first_favourite = first_favourite_table[k].favourite_clubs[0];
            if (first_favourite != 0) {
                moved_first_favourite = (Club *)((s32 *)club_map)[first_favourite->id];
            } else {
                moved_first_favourite = 0;
            }
            first_favourite_table[k].favourite_clubs[0] = moved_first_favourite;
            second_favourite_table = preferences;
            second_favourite = (s32)second_favourite_table[k].favourite_clubs[1];
            if (second_favourite != 0) {
                moved_second_favourite = (Club *)((s32 *)club_map)[*(s32 *)second_favourite];
            } else {
                moved_second_favourite = 0;
            }
            second_favourite_table[k].favourite_clubs[1] = moved_second_favourite;
            third_favourite_table = preferences;
            third_favourite = (s32)third_favourite_table[k].favourite_clubs[2];
            if (third_favourite != 0) {
                moved_third_favourite = (Club *)((s32 *)club_map)[*(s32 *)third_favourite];
            } else {
                moved_third_favourite = 0;
            }
            third_favourite_table[k].favourite_clubs[2] = moved_third_favourite;
            first_disliked_table = preferences;
            first_disliked = first_disliked_table[k].disliked_clubs[0];
            if (first_disliked != 0) {
                moved_first_disliked = (Club *)((s32 *)club_map)[first_disliked->id];
            } else {
                moved_first_disliked = 0;
            }
            first_disliked_table[k].disliked_clubs[0] = moved_first_disliked;
            second_disliked_table = preferences;
            second_disliked = (s32)second_disliked_table[k].disliked_clubs[1];
            if (second_disliked != 0) {
                moved_second_disliked = (Club *)((s32 *)club_map)[*(s32 *)second_disliked];
            } else {
                moved_second_disliked = 0;
            }
            second_disliked_table[k].disliked_clubs[1] = moved_second_disliked;
            third_disliked_table = preferences;
            third_disliked = (s32)third_disliked_table[k].disliked_clubs[2];
            if (third_disliked != 0) {
                moved_third_disliked = (Club *)((s32 *)club_map)[*(s32 *)third_disliked];
            } else {
                moved_third_disliked = 0;
            }
            third_disliked_table[k].disliked_clubs[2] = moved_third_disliked;
        }
        for (j = 0; j < staff_history_count; j++) {
            staff_history_table = staff_histories;
            staff_history_club = staff_history_table[j].club;
            if (staff_history_club != 0) {
                moved_staff_history_club = (Club *)((s32 *)club_map)[staff_history_club->id];
            } else {
                moved_staff_history_club = 0;
            }
            staff_history_table[j].club = moved_staff_history_club;
        }
        for (i = 0; i < competition_history_count; i++) {
            winner_table = (s32)competition_history;
            old_winner = (Club *)*(s32 *)(i * 26 + winner_table + 10);
            if (old_winner != 0) {
                moved_winner = (Club *)((s32 *)club_map)[old_winner->id];
            } else {
                moved_winner = 0;
            }
            *(s32 *)(i * 26 + winner_table + 10) = (s32)moved_winner;
            runner_up_table = (s32)competition_history;
            old_runner_up = (Club *)*(s32 *)(i * 26 + runner_up_table + 14);
            if (old_runner_up != 0) {
                moved_runner_up = (Club *)((s32 *)club_map)[old_runner_up->id];
            } else {
                moved_runner_up = 0;
            }
            *(s32 *)(i * 26 + runner_up_table + 14) = (s32)moved_runner_up;
            third_place_table = (s32)competition_history;
            old_third_place = (Club *)*(s32 *)(i * 26 + third_place_table + 18);
            if (old_third_place != 0) {
                moved_third_place = (Club *)((s32 *)club_map)[old_third_place->id];
            } else {
                moved_third_place = 0;
            }
            *(s32 *)(i * 26 + third_place_table + 18) = (s32)moved_third_place;
            host_table = (s32)competition_history;
            old_host = (Club *)*(s32 *)(i * 26 + host_table + 22);
            if (old_host != 0) {
                moved_host = (Club *)((s32 *)club_map)[old_host->id];
            } else {
                moved_host = 0;
            }
            *(s32 *)(i * 26 + host_table + 22) = (s32)moved_host;
        }
        clubs_left = club_count;
        kept_count = 0;
        kept_count = 0;
        if (clubs_left > 0) {
            map_cursor = (s32 *)club_map;
            do {
                if (*map_cursor != 0) {
                    kept_count++;
                }
                map_cursor++;
                clubs_left--;
            } while (clubs_left != 0);
        }
        original_index_memory = allocate(kept_count * 4);
        club_original_indexes = (char *)original_index_memory;
        if (original_index_memory == 0) {
            delete_object(club_map);
            return;
        }
        old_index = 0;
        new_index = 0;
        if (club_count > 0) {
            new_index = 0;
            map_entry = (s32 *)club_map;
            do {
                new_club_address = *map_entry;
                if (new_club_address != 0) {
                    memcpy((s32 *)new_club_address, (s32 *)&clubs[old_index], 581);
                    ((s32 *)club_original_indexes)[new_index] = old_index;
                    *(s32 *)*map_entry = new_index;
                    new_index++;
                }
                old_index++;
                map_entry++;
            } while (old_index < club_count);
        }
        club_count = new_index;
        resized_clubs = (Club *)fn_00945667((s32)clubs, new_index * 581);
        current_clubs = clubs;
        club_table = (Club *)((s32)&current_clubs[club_count] - extra_club_count * 581);
        if (resized_clubs != current_clubs) {
            REPORT_ERROR(database_source, 1226);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        delete_object(club_map);
        print_to_text(text_buffer, compact_club_table_text_1, club_count);
    }
}

// fn_00527240 plays
#pragma pack(1)

u32 generate_extra_staff()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 generated_count;
    Club *club_counter;
    Person *person;
    s16 manager_birth_year;
    s8 manager_birth_month;
    PersonName *manager_common_name;
    s32 manager_name_search;
    PersonName *manager_name_table;
    s32 manager_name_index;
    s32 manager_name_total;
    PersonName *manager_name_entry;
    Nation *manager_nation;
    Club *manager_club;
    Club *manager_club_offset;
    Nation *qualifying_nation;
    Nation *vacancy_club_nation;
    s32 physio_limit;
    s32 physio_quota;
    Club *physio_club;
    Club *physio_clubs_base;
    Club *physio_club_offset;
    s32 physio_post_number;
    s32 following_physio_post;
    s32 filled_physio_posts;
    Person *new_physio;
    s32 physio_slot_index;
    s32 *physio_slot;
    s32 physios;
    s16 physio_birth_year;
    s8 physio_birth_month;
    PersonName *physio_common_name;
    s32 physio_blank_name_index;
    s32 physio_name_search;
    PersonName *physio_name_table;
    s32 physio_name_index;
    s32 physio_name_total;
    PersonName *physio_name_entry;
    s32 physio_slots_left;
    s32 *counted_physio_slot;
    Nation *physio_club_nation;
    s32 physio_filter_nation_address;
    s32 scout_limit;
    s32 scout_quota;
    Club *scout_club;
    Club *scout_clubs_base;
    Club *scout_club_offset;
    s32 scout_post_number;
    s32 following_scout_post;
    s32 filled_scout_posts;
    Person *new_scout;
    s32 scout_slot_index;
    s32 *scout_slot;
    s32 scouts;
    s16 scout_birth_year;
    s8 scout_birth_month;
    PersonName *scout_common_name;
    s32 scout_blank_name_index;
    s32 scout_name_search;
    PersonName *scout_name_table;
    s32 scout_name_index;
    s32 scout_name_total;
    PersonName *scout_name_entry;
    s32 scout_slots_left;
    s32 *counted_scout_slot;
    Nation *scout_club_nation;
    s32 scout_filter_nation_address;
    s32 coach_club_index;
    s32 coach_limit;
    s32 coach_quota;
    Club *coach_club;
    s32 coach_post_number;
    s32 following_coach_post;
    s32 filled_coach_posts;
    Person *new_coach;
    s32 coach_slot_index;
    s32 *coach_slot;
    s32 coaches;
    s16 coach_birth_year;
    s8 coach_birth_month;
    PersonName *coach_common_name;
    s32 coach_blank_name_index;
    s32 coach_name_search;
    PersonName *coach_name_table;
    s32 coach_name_index;
    s32 coach_name_total;
    PersonName *coach_name_entry;
    s32 coach_slots_left;
    Club **club_9;
    Nation *coach_club_nation;
    Nation *filter_nation;
    s32 i;
    s32 employer_coach_position;
    Person *job_holder;
    Person *checked_person;
    Person *all_persons;
    Person **coaches_2;
    Club *employer_club;
    club_counter = 0;
    for (i = 0; i < person_count; i++) {
        all_persons = persons;
        checked_person = &all_persons[i];
        job_holder = checked_person;
        if (checked_person->club_job == 8) {
            employer_club = job_holder->club;
            if (employer_club != 0) {
                employer_coach_position = 0;
                coaches_2 = employer_club->coaches;
                while (employer_coach_position < 5) {
                    if (*coaches_2 == job_holder) {
                        break;
                    }
                    employer_coach_position++;
                    coaches_2++;
                }
                if (employer_coach_position == 5) {
                    REPORT_ERROR(database_source, 1583);
                    i = person_count - 1;
                }
            }
        }
    }
    generated_count = 0;
    if (club_count > 0) {
        generated_count = 0;
        coach_club_index = 0;
        do {
            coach_club = &clubs[coach_club_index];
            filter_nation = coach_club->nation;
            if ((s32)filter_nation == (s32)club_counter || filter_nation->id != ENGLAND || coach_club->reputation > 500) {
                if (coach_club == club_counter) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (coach_club->id >= club_count - nation_count * 2) {
                    goto next_round;
                }
                coach_club_nation = coach_club->nation;
                if ((s32)coach_club_nation != (s32)club_counter && coach_club_nation->league_selected != 0) {
                    if (get_linked_club(coach_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info == (s32)club_counter) {
                        filled_coach_posts = 0;
                        coaches = (s32)coach_club->coaches;
                        club_9 = (Club **)coaches;
                        for (coach_slots_left = 5; coach_slots_left != 0; coach_slots_left--) {
                            if (*club_9 != club_counter) {
                                filled_coach_posts++;
                            }
                            club_9++;
                        }
                        coach_quota = (coach_club->reputation * 5 + 2500) / 0x2710;
                        if (coach_quota > 1) {
                            if (coach_quota >= 5) {
                                coach_quota = 5;
                            }
                        } else {
                            coach_quota = 1;
                        }
                        coach_post_number = filled_coach_posts + 1;
                        coach_limit = coach_quota;
                        if (filled_coach_posts < coach_quota) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1631);
                                    return 0;
                                }
                                new_coach = (Person *)((s32)&persons[person_count] - generated_count * 110 - 1870);
                                new_coach->first_name = pick_first_name(coach_club->nation);
                                new_coach->second_name = pick_second_name(coach_club->nation);
                                coach_blank_name_index = blank_common_name_index;
                                if (coach_blank_name_index == -1) {
                                    coach_name_total = common_name_count;
                                    coach_name_search = 0;
                                    if (coach_name_total > 0) {
                                        coach_name_table = common_names;
                                        coach_name_entry = coach_name_table;
                                        do {
                                            if (coach_name_entry->name[0] == 0) {
                                                blank_common_name_index = coach_name_search;
                                                if (coach_name_search == -1) {
                                                    break;
                                                }
                                                coach_common_name = &coach_name_table[coach_name_search];
                                                coach_limit = coach_quota;
                                                goto go_on;
                                            }
                                            coach_name_search++;
                                            coach_name_entry++;
                                        } while (coach_name_search < coach_name_total);
                                    }
                                    coach_name_index = random_below(coach_name_total);
                                    coach_common_name = &common_names[coach_name_index];
                                    coach_limit = coach_quota;
                                } else {
                                    coach_common_name = &common_names[coach_blank_name_index];
                                }
                                go_on:;
                                new_coach->common_name = coach_common_name;
                                new_coach->nation = coach_club->nation;
                                new_coach->classification = 1;
                                coach_birth_year = random_below(26) + 1940;
                                coach_birth_month = random_below(11);
                                new_coach->date_of_birth.set_day_month_year((s16)(random_below(27) + 1), coach_birth_month, coach_birth_year, -1);
                                coach_slot_index = 0;
                                coach_slot = (s32 *)coaches;
                                while (coach_slot_index < 5) {
                                    if (*coach_slot == 0) {
                                        coach_club->coaches[coach_slot_index] = new_coach;
                                        new_coach->club = coach_club;
                                        new_coach->club_job = 8;
                                        break;
                                    }
                                    coach_slot_index++;
                                    coach_slot++;
                                }
                                generated_count++;
                                following_coach_post = coach_post_number + 1;
                                if (coach_post_number >= coach_limit) {
                                    break;
                                }
                                coach_post_number = following_coach_post;
                            }
                        }
                    }
                    club_counter = 0;
                }
            }
            next_round:;
            coach_club_index++;
        } while (coach_club_index < club_count);
    }
    if (club_count > (s32)club_counter) {
        scout_club_offset = club_counter;
        do {
            scout_clubs_base = clubs;
            scout_club = (Club *)((s32)scout_club_offset + (s32)scout_clubs_base);
            scout_filter_nation_address = *(s32 *)((s32)scout_club_offset + (s32)scout_clubs_base + 83);
            if (scout_filter_nation_address == 0 || *(s32 *)scout_filter_nation_address != ENGLAND || scout_club->reputation > 500) {
                if (scout_club == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (scout_club->id >= club_count - nation_count * 2) {
                    goto go_on_3;
                }
                scout_club_nation = scout_club->nation;
                if (scout_club_nation != 0 && scout_club_nation->league_selected != 0) {
                    if (get_linked_club(scout_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info == 0) {
                        scouts = (s32)scout_club->scouts;
                        filled_scout_posts = 0;
                        counted_scout_slot = (s32 *)scouts;
                        for (scout_slots_left = 7; scout_slots_left != 0; scout_slots_left--) {
                            if (*counted_scout_slot != 0) {
                                filled_scout_posts++;
                            }
                            counted_scout_slot++;
                        }
                        scout_quota = (scout_club->reputation * 7 + 3500) / 0x2710;
                        if (scout_quota > 1) {
                            if (scout_quota >= 7) {
                                scout_quota = 7;
                            }
                        } else {
                            scout_quota = 1;
                        }
                        scout_post_number = filled_scout_posts + 1;
                        scout_limit = scout_quota;
                        if (filled_scout_posts < scout_quota) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1706);
                                    return 0;
                                }
                                new_scout = (Person *)((s32)&persons[person_count] - generated_count * 110 - 1870);
                                new_scout->first_name = pick_first_name(scout_club->nation);
                                new_scout->second_name = pick_second_name(scout_club->nation);
                                scout_blank_name_index = blank_common_name_index;
                                if (scout_blank_name_index == -1) {
                                    scout_name_total = common_name_count;
                                    scout_name_search = 0;
                                    if (scout_name_total > 0) {
                                        scout_name_table = common_names;
                                        scout_name_entry = scout_name_table;
                                        do {
                                            if (scout_name_entry->name[0] == 0) {
                                                blank_common_name_index = scout_name_search;
                                                if (scout_name_search == -1) {
                                                    break;
                                                }
                                                scout_common_name = &scout_name_table[scout_name_search];
                                                scout_limit = scout_quota;
                                                goto go_on_2;
                                            }
                                            scout_name_search++;
                                            scout_name_entry++;
                                        } while (scout_name_search < scout_name_total);
                                    }
                                    scout_name_index = random_below(scout_name_total);
                                    scout_common_name = &common_names[scout_name_index];
                                    scout_limit = scout_quota;
                                } else {
                                    scout_common_name = &common_names[scout_blank_name_index];
                                }
                                go_on_2:;
                                new_scout->common_name = scout_common_name;
                                new_scout->nation = scout_club->nation;
                                new_scout->classification = 1;
                                scout_birth_year = random_below(26) + 1940;
                                scout_birth_month = random_below(11);
                                new_scout->date_of_birth.set_day_month_year((s16)(random_below(27) + 1), scout_birth_month, scout_birth_year, -1);
                                scout_slot_index = 0;
                                scout_slot = (s32 *)scouts;
                                while (scout_slot_index < 7) {
                                    if (*scout_slot == 0) {
                                        scout_club->scouts[scout_slot_index] = new_scout;
                                        new_scout->club = scout_club;
                                        new_scout->club_job = 9;
                                        break;
                                    }
                                    scout_slot_index++;
                                    scout_slot++;
                                }
                                generated_count++;
                                following_scout_post = scout_post_number + 1;
                                if (scout_post_number >= scout_limit) {
                                    break;
                                }
                                scout_post_number = following_scout_post;
                            }
                        }
                    }
                }
            }
            go_on_3:;
            club_counter = (Club *)((s32)club_counter + 1);
            scout_club_offset++;
        } while ((s32)club_counter < club_count);
        club_counter = 0;
    }
    if (club_count > (s32)club_counter) {
        physio_club_offset = club_counter;
        do {
            physio_clubs_base = clubs;
            physio_club = (Club *)((s32)physio_club_offset + (s32)physio_clubs_base);
            physio_filter_nation_address = *(s32 *)((s32)physio_club_offset + (s32)physio_clubs_base + 83);
            if (physio_filter_nation_address == 0 || *(s32 *)physio_filter_nation_address != ENGLAND || physio_club->reputation > 500) {
                if (physio_club == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (physio_club->id >= club_count - nation_count * 2) {
                    goto go_on_5;
                }
                physio_club_nation = physio_club->nation;
                if (physio_club_nation != 0 && physio_club_nation->league_selected != 0) {
                    if (get_linked_club(physio_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info == 0) {
                        physios = (s32)physio_club->physios;
                        filled_physio_posts = 0;
                        counted_physio_slot = (s32 *)physios;
                        for (physio_slots_left = 3; physio_slots_left != 0; physio_slots_left--) {
                            if (*counted_physio_slot != 0) {
                                filled_physio_posts++;
                            }
                            counted_physio_slot++;
                        }
                        physio_quota = (physio_club->reputation * 3 + 1500) / 0x2710;
                        if (physio_quota > 1) {
                            if (physio_quota >= 3) {
                                physio_quota = 3;
                            }
                        } else {
                            physio_quota = 1;
                        }
                        physio_post_number = filled_physio_posts + 1;
                        physio_limit = physio_quota;
                        if (filled_physio_posts < physio_quota) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1781);
                                    return 0;
                                }
                                new_physio = (Person *)((s32)&persons[person_count] - generated_count * 110 - 1870);
                                new_physio->first_name = pick_first_name(physio_club->nation);
                                new_physio->second_name = pick_second_name(physio_club->nation);
                                physio_blank_name_index = blank_common_name_index;
                                if (physio_blank_name_index == -1) {
                                    physio_name_total = common_name_count;
                                    physio_name_search = 0;
                                    if (physio_name_total > 0) {
                                        physio_name_table = common_names;
                                        physio_name_entry = physio_name_table;
                                        do {
                                            if (physio_name_entry->name[0] == 0) {
                                                blank_common_name_index = physio_name_search;
                                                if (physio_name_search == -1) {
                                                    break;
                                                }
                                                physio_common_name = &physio_name_table[physio_name_search];
                                                physio_limit = physio_quota;
                                                goto go_on_4;
                                            }
                                            physio_name_search++;
                                            physio_name_entry++;
                                        } while (physio_name_search < physio_name_total);
                                    }
                                    physio_name_index = random_below(physio_name_total);
                                    physio_common_name = &common_names[physio_name_index];
                                    physio_limit = physio_quota;
                                } else {
                                    physio_common_name = &common_names[physio_blank_name_index];
                                }
                                go_on_4:;
                                new_physio->common_name = physio_common_name;
                                new_physio->nation = physio_club->nation;
                                new_physio->classification = 1;
                                physio_birth_year = random_below(26) + 1940;
                                physio_birth_month = random_below(11);
                                new_physio->date_of_birth.set_day_month_year((s16)(random_below(27) + 1), physio_birth_month, physio_birth_year, -1);
                                physio_slot_index = 0;
                                physio_slot = (s32 *)physios;
                                while (physio_slot_index < 3) {
                                    if (*physio_slot == 0) {
                                        physio_club->physios[physio_slot_index] = new_physio;
                                        new_physio->club = physio_club;
                                        new_physio->club_job = 10;
                                        break;
                                    }
                                    physio_slot_index++;
                                    physio_slot++;
                                }
                                generated_count++;
                                following_physio_post = physio_post_number + 1;
                                if (physio_post_number >= physio_limit) {
                                    break;
                                }
                                physio_post_number = following_physio_post;
                            }
                        }
                    }
                }
            }
            go_on_5:;
            club_counter = (Club *)((s32)club_counter + 1);
            physio_club_offset++;
        } while ((s32)club_counter < club_count);
        club_counter = 0;
    }
    if (club_count > (s32)club_counter) {
        manager_club_offset = 0;
        do {
            manager_club = (Club *)((s32)clubs + (s32)manager_club_offset);
            vacancy_club_nation = manager_club->nation;
            if (vacancy_club_nation == 0 || vacancy_club_nation->id != ENGLAND || manager_club->reputation > 500) {
                if (manager_club == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (manager_club->id >= club_count - nation_count * 2) {
                    goto go_on_6;
                }
                manager_club = (Club *)((s32)clubs + (s32)manager_club_offset);
                qualifying_nation = manager_club->nation;
                if (!((qualifying_nation == 0 || manager_club->division == 0 || qualifying_nation->league_selected == 0 || manager_club->reputation == 0) && manager_club->reputation <= 0x1d4c)) {
                    go_on_6:;
                    if (manager_club->manager == 0) {
                        if (generated_count >= 0x59d8) {
                            REPORT_ERROR(database_source, 1844);
                            return 0;
                        }
                        manager_nation = manager_club->nation;
                        person = (Person *)((s32)&persons[person_count] - generated_count * 110 - 1870);
                        person->first_name = pick_first_name(manager_nation);
                        person->second_name = pick_second_name(manager_nation);
                        manager_name_index = blank_common_name_index;
                        if (manager_name_index == -1) {
                            manager_name_total = common_name_count;
                            manager_name_search = 0;
                            if (manager_name_total > 0) {
                                manager_name_table = common_names;
                                manager_name_entry = manager_name_table;
                                do {
                                    if (manager_name_entry->name[0] == 0) {
                                        blank_common_name_index = manager_name_search;
                                        if (manager_name_search == -1) {
                                            break;
                                        }
                                        manager_common_name = &manager_name_table[manager_name_search];
                                        goto go_on_7;
                                    }
                                    manager_name_search++;
                                    manager_name_entry++;
                                } while (manager_name_search < manager_name_total);
                            }
                            manager_name_index = random_below(manager_name_total);
                        }
                        manager_common_name = &common_names[manager_name_index];
                        go_on_7:;
                        person->common_name = manager_common_name;
                        person->classification = 1;
                        person->club_job = 5;
                        person->club = 0;
                        person->national_job_nation = 0;
                        person->national_job = 5;
                        manager_birth_year = random_below(26) + 1940;
                        manager_birth_month = random_below(11);
                        person->date_of_birth.set_day_month_year((s16)(random_below(27) + 1), manager_birth_month, manager_birth_year, -1);
                        generated_count++;
                    }
                }
            }
            manager_club_offset++;
            club_counter = (Club *)((s32)club_counter + 1);
        } while ((s32)club_counter < club_count);
    }
    print_to_text(text_buffer, generate_extra_staff_text_1, generated_count);
    return 1;
}

// fn_00527ee0 exact
void free_city_table()
{
    StaffHistory *staff_history;
    staff_history = staff_histories;
    if (staff_history != 0) {
        if (database_load_mode != 0) {
            (*(void (__stdcall **)(s32))g_009670f4)((s32)staff_history);
        } else {
            free_memory((s32)staff_history);
        }
        staff_histories = 0;
        staff_history_count = 0;
    }
}

// fn_00527f20 exact
void free_city_table_database()
{
    char *text;
    text = award_history;
    if (text != 0) {
        if (database_load_mode != 0) {
            (*(void (__stdcall **)(s32))g_009670f4)((s32)text);
        } else {
            free_memory((s32)text);
        }
        award_history = 0;
        award_history_count = 0;
    }
}

// fn_00527f60 exact
u32 grow_record_table(s32 extra_count)
{
    char *new_table;
    new_table = (char *)fn_00945667((s32)competition_history, competition_history_count * 26 + extra_count * 26);
    if (new_table == 0) {
        return 0;
    }
    s32 old_count = extra_competition_history_count;
    s32 new_count = competition_history_count += extra_count;
    competition_history = new_table;
    competition_histories = (char *)((s32)new_table + new_count * 26 - old_count * 26);
    s32 count = 1;
    if (extra_count >= 1) {
        do {
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].field_0 = (WinnerHistoryEntry *)(competition_history_count - count);
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].competition = 0;
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].year = 0;
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].winner = 0;
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].runner_up = 0;
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].third_place = 0;
            ((WinnerHistoryEntry *)competition_history)[competition_history_count - count].host = 0;
            count++;
        } while (count <= extra_count);
    }
    return 1;
}

// fn_00528080 plays
extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
namespace here {
    s32 fn_0090cd50(s32);
}

u32 free_database_tables()
{
    Database *database;
    char *text;
    Player *players_2;
    NonPlayer *non_players_2;
    Stadium *stadiums_2;
    Nation *nation;
    char *cities_2;
    char *history_block;
    Competition *competition_table_2;
    Competition *competitions_2;
    char *awards_block;
    char *cities_block;
    PersonName *common_names_2;
    PersonName *second_names_2;
    PersonName *first_names_2;
    Club *clubs_2;
    char *officials_3;
    NonPlayer *non_players_3;
    Player *players_3;
    Person *person;
    char *text_5;
    Preferences *preferences_2;
    char *competition_history_2;
    char *text_6;
    StaffHistory *staff_history;
    Continent *continents_2;
    continents_2 = continents;
    if (continents_2 != 0) {
        if (database_load_mode != 0) {
            GlobalFree((s32)continents_2);
        } else {
            free_memory((s32)continents_2);
        }
        continents = 0;
        continent_count = 0;
    }
    staff_history = staff_histories;
    if (staff_history != 0) {
        if (database_load_mode != 0) {
            GlobalFree((s32)staff_history);
        } else {
            free_memory((s32)staff_history);
        }
        staff_histories = 0;
        staff_history_count = 0;
    }
    text_6 = award_history;
    if (text_6 != 0) {
        if (database_load_mode != 0) {
            GlobalFree((s32)text_6);
        } else {
            free_memory((s32)text_6);
        }
        award_history = 0;
        award_history_count = 0;
    }
    competition_history_2 = competition_history;
    if (competition_history_2 != 0) {
        free_memory((s32)competition_history_2);
        competition_history = 0;
        competition_history_count = 0;
    }
    preferences_2 = preferences;
    if (preferences_2 != 0) {
        free_memory((s32)preferences_2);
        preferences = 0;
        preference_count = 0;
    }
    text_5 = g_00ae2404;
    if (text_5 != 0) {
        free_memory((s32)text_5);
        g_00ae2404 = 0;
        g_00ae2400 = 0;
    }
    person = persons;
    if (person != 0) {
        free_memory((s32)person);
        persons = 0;
        person_count = 0;
    }
    players_3 = players;
    if (players_3 != 0) {
        free_memory((s32)players_3);
        players = 0;
        player_count = 0;
    }
    non_players_3 = non_players;
    if (non_players_3 != 0) {
        free_memory((s32)non_players_3);
        non_players = 0;
        non_player_count = 0;
    }
    officials_3 = officials;
    if (officials_3 != 0) {
        free_memory((s32)officials_3);
        officials = 0;
        official_count = 0;
    }
    clubs_2 = clubs;
    if (clubs_2 != 0) {
        free_memory((s32)clubs_2);
        clubs = 0;
        club_count = 0;
        club_table = 0;
        extra_club_count = 0;
    }
    if (database_load_mode != 0) {
        first_names = 0;
        second_names = 0;
        common_names = 0;
        cities_3 = 0;
        all_awards = 0;
        competitions = 0;
        competition_table = 0;
        competition_histories = 0;
        colours = 0;
        nations = 0;
        stadiums = 0;
        non_players = 0;
        players = 0;
        first_name_count = 0;
        second_name_count = 0;
        common_name_count = 0;
        city_count = 0;
        total_awards = 0;
        competition_count_2 = 0;
        extra_competition_count = 0;
        extra_competition_history_count = 0;
        colour_count = 0;
        nation_count = 0;
        stadium_count = 0;
        non_player_count = 0;
        player_count = 0;
    } else {
        first_names_2 = first_names;
        if (first_names_2 != 0) {
            free_memory((s32)first_names_2);
            first_names = 0;
            first_name_count = 0;
        }
        second_names_2 = second_names;
        if (second_names_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)second_names_2);
            } else {
                free_memory((s32)second_names_2);
            }
            second_names = 0;
            second_name_count = 0;
        }
        common_names_2 = common_names;
        if (common_names_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)common_names_2);
            } else {
                free_memory((s32)common_names_2);
            }
            common_names = 0;
            common_name_count = 0;
        }
        cities_block = cities_3;
        if (cities_block != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)cities_block);
            } else {
                free_memory((s32)cities_block);
            }
            cities_3 = 0;
            city_count = 0;
        }
        awards_block = all_awards;
        if (awards_block != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)awards_block);
            } else {
                free_memory((s32)awards_block);
            }
            all_awards = 0;
            total_awards = 0;
        }
        competitions_2 = competitions;
        if (competitions_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)competitions_2);
            } else {
                free_memory((s32)competitions_2);
            }
            competitions = 0;
            competition_count_2 = 0;
        }
        competition_table_2 = competition_table;
        if (competition_table_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)competition_table_2);
            } else {
                free_memory((s32)competition_table_2);
            }
            competition_table = 0;
            extra_competition_count = 0;
        }
        history_block = competition_histories;
        if (history_block != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)history_block);
            } else {
                free_memory((s32)history_block);
            }
            competition_histories = 0;
            extra_competition_history_count = 0;
        }
        cities_2 = colours;
        if (cities_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)cities_2);
            } else {
                free_memory((s32)cities_2);
            }
            colours = 0;
            colour_count = 0;
        }
        nation = nations;
        if (nation != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)nation);
            } else {
                free_memory((s32)nation);
            }
            nations = 0;
            nation_count = 0;
        }
        stadiums_2 = stadiums;
        if (stadiums_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)stadiums_2);
            } else {
                free_memory((s32)stadiums_2);
            }
            stadiums = 0;
            stadium_count = 0;
        }
        non_players_2 = non_players;
        if (non_players_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)non_players_2);
            } else {
                free_memory((s32)non_players_2);
            }
            non_players = 0;
            non_player_count = 0;
        }
        players_2 = players;
        if (players_2 != 0) {
            if (database_load_mode != 0) {
                GlobalFree((s32)players_2);
            } else {
                free_memory((s32)players_2);
            }
            players = 0;
            player_count = 0;
        }
    }
    text = club_original_indexes;
    if (text != 0) {
        free_memory((s32)text);
        club_original_indexes = 0;
    }
    database = language_name_tables;
    if (database != 0) {
        database->free_language_tables();
        delete_object((s32)database);
        language_name_tables = 0;
    }
    current_language = -1;
    return here::fn_0090cd50((u32)database_temp_pattern);
}

// fn_00528540 plays alone
#include "match.h"
#include "records.h"

struct Words2 {
    u32 at[2];
};
extern "C" __declspec(dllimport) s32 __stdcall GlobalAlloc(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 current_language[];  // g_009b5984
extern "C" s32 blank_common_name_index;  // g_009b59b4
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 database_temp_pattern[];  // g_009b5b38
extern "C" u8 reserve_competition_name[];  // g_009b5b40
extern "C" u8 g_009b5b48[];
extern "C" u8 g_009b5b80[];
extern "C" u8 g_009b5b9c[];
extern "C" u8 g_009b5bbc[];
extern "C" u8 g_009b5bd4[];
extern "C" u8 g_009b5bf0[];
extern "C" u8 g_009b5c10[];
extern "C" u8 g_009b5c3c[];
extern "C" u8 index_file_name[];  // g_009b5c48
extern "C" u8 g_009b5c54[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 database_file_table[];  // g_00ae1a80
extern "C" u8 g_00ae1ab7[];
extern "C" u8 g_00ae2079[];
extern "C" s32 database_load_mode;  // g_00ae2340
extern "C" u8 g_00ae2344[];
extern "C" u8 g_00ae2348[];
extern "C" s32 continent_count;  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 city_count;  // g_00ae2354
extern "C" s32 stadium_count;  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 extra_club_count;  // g_00ae2360
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 non_player_count;  // g_00ae2368
extern "C" s32 player_count;  // g_00ae236c
extern "C" s32 preference_count;  // g_00ae2370
extern "C" s32 staff_history_count;  // g_00ae2374
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 competition_history_count;  // g_00ae237c
extern "C" s32 extra_competition_count;  // g_00ae2380
extern "C" s32 extra_competition_history_count;  // g_00ae2384
extern "C" s32 total_awards;  // g_00ae2388
extern "C" s32 award_history_count;  // g_00ae238c
extern "C" s32 official_count;  // g_00ae2390
extern "C" s32 colour_count;  // g_00ae2394
extern "C" s32 first_name_count;  // g_00ae2398
extern "C" s32 second_name_count;  // g_00ae239c
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 nations;  // g_00ae23a8
extern "C" s32 cities_3;  // g_00ae23ac
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 club_table;  // g_00ae23b8
extern "C" u8 persons[];  // g_00ae23bc
extern "C" s32 non_players;  // g_00ae23c0
extern "C" s32 players;  // g_00ae23c4
extern "C" s32 preferences;  // g_00ae23c8
extern "C" s32 staff_histories;  // g_00ae23cc
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 competition_history;  // g_00ae23d4
extern "C" s32 competition_table;  // g_00ae23d8
extern "C" s32 competition_histories;  // g_00ae23dc
extern "C" s32 all_awards;  // g_00ae23e0
extern "C" s32 award_history;  // g_00ae23e4
extern "C" s32 officials;  // g_00ae23e8
extern "C" s32 colours;  // g_00ae23ec
extern "C" s32 first_names;  // g_00ae23f0
extern "C" s32 second_names;  // g_00ae23f4
extern "C" s32 common_names;  // g_00ae23f8
extern "C" s32 club_original_indexes;  // g_00ae23fc
extern "C" s32 g_00ae2400;
extern "C" s32 g_00ae2404;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_settings;  // g_00ae3138
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 text_buffer[];  // g_00de1f64
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
s32 find_next_matching_file(s32);  // fn_004c0b50
void close_file_search(s32);  // fn_004c0c10
void free_database_tables();  // fn_00528080
void resolve_database_indexes(s32);  // fn_005315a0
s32 has_language_file(s32);  // fn_00535930
s32 get_national_team(s32);  // fn_0053b3d0
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s32 has_internal_reserves(s32);  // fn_00542740
s32 open_file_for_reading(s32, s32);  // fn_0054d580
s32 read_continent_records(s32, s32, s32, s32);  // fn_0054d5e0
s32 read_nation_records(s32, s32, s32, s32);  // fn_0054d740
s32 read_56_byte_records(s32, s32, s32, s32);  // fn_0054d8a0
s32 read_stadium_records(s32, s32, s32, s32);  // fn_0054da00
s32 read_club_records(s32, s32, s32, s32);  // fn_0054db50
s32 read_person_records(s32, s32, s32, s32);  // fn_0054e630
s32 read_157_byte_records(s32, s32, s32, s32);  // fn_0054e780
s32 read_non_player_records(s32, s32, s32, s32);  // fn_0054e880
s32 read_player_records(s32, s32, s32, s32);  // fn_0054f030
s32 read_preference_records(s32, s32, s32, s32);  // fn_0054fc10
s32 read_staff_history_records(s32, s32, s32, s32);  // fn_0054fd60
s32 read_competition_records(s32, s32, s32, s32);  // fn_0054feb0
s32 read_157_byte_records_db_files(s32, s32, s32, s32);  // fn_00550230
s32 read_101_byte_records(s32, s32, s32, s32);  // fn_00550380
s32 read_58_byte_records(s32, s32, s32, s32);  // fn_005504d0
s32 read_157_byte_records_2(s32, s32, s32, s32);  // fn_005505c0
s32 read_157_byte_records_3(s32, s32, s32, s32);  // fn_00550710
s32 read_person_name_records(s32, s32, s32, s32);  // fn_00550860
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void find_named_record_indexes();  // fn_00601a40
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
void copy_file_contents(s32, s32);  // fn_0090cc50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
void seek_zip_entry(s32, s32, s32);  // fn_00933080
s32 extract_matching_files(s32, s32, s32);  // fn_00933320
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_0094643a(s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 set_date(s16, s8, u16, s32);  // fn_00549f70
    s32 init_default_date_2();  // fn_0054a110
    void set_language(s32);  // fn_005d8020
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};

u32 fn_00528540(s32 path, s32 mode, s32 is_packed)
{
    u8 whole_frame[2000];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 count;
    s32 value_6;
    s32 value_7;
    Person *person;
    s8 value_8;
    s32 club;
    s32 i;
    s32 value_9;
    s32 value_10;
    u32 value_11;
    s32 value_12;
    s32 count_2;
    s32 value_13;
    s32 result;
    s32 limit;
    s32 seat;
    s32 value_14;
    s32 value_15;
    s32 count_3;
    s32 value_16;
    s32 result_2;
    s32 limit_2;
    s32 value_17;
    s32 value_18;
    s32 count_4;
    s32 value_19;
    s32 result_3;
    s32 limit_3;
    s32 value_20;
    s32 j;
    s32 value_21;
    s32 value_22;
    u32 value_23;
    s32 result_4;
    s32 value_24;
    Club *value_25;
    s32 value_26;
    s32 value_27;
    s32 club_2;
    s32 value_28;
    s32 value_29;
    Club *value_30;
    s32 k;
    s32 value_31;
    s32 m;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 memory;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 entry_name;
    s32 value_49;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s32 result_9;
    s32 result_10;
    s32 result_11;
    s32 result_12;
    s32 result_13;
    s32 result_14;
    s32 result_15;
    s32 value_50;
    s32 result_16;
    s32 value_51;
    s32 value_52;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 result_21;
    s32 result_22;
    s32 result_23;
    s32 result_24;
    s32 result_25;
    s32 result_26;
    s32 result_27;
    u32 value_53;
    s32 count_5;
    s32 value_54;
    s32 count_6;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 memory_2;
    s32 value_70;
    s32 memory_3;
    s32 value_71;
    s32 memory_4;
    s32 value_72;
    s32 memory_5;
    s32 value_73;
    s32 memory_6;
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
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 memory_7;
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
    s32 memory_8;
    s32 value_104;
    s32 memory_9;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    u32 value_112;
    s32 count_7;
    s32 value_113;
    s32 memory_10;
    s32 value_114;
    s32 value_115;
    s32 memory_11;
    s32 value_116;
    s32 value_117;
    s32 memory_12;
    s32 value_118;
    s32 memory_13;
    s32 value_119;
    s32 memory_14;
    s32 value_120;
    s32 memory_15;
    s32 value_121;
    s32 value_122;
    s32 memory_16;
    s32 value_123;
    s32 value_124;
    s32 memory_17;
    s32 value_125;
    s32 memory_18;
    s32 value_126;
    s32 memory_19;
    s32 value_127;
    s32 memory_20;
    s32 value_128;
    s32 memory_21;
    s32 value_129;
    s32 memory_22;
    s32 value_130;
    s32 value_131;
    s32 memory_23;
    s32 value_132;
    s32 memory_24;
    s32 value_133;
    s32 value_134;
    s32 memory_25;
    s32 value_135;
    s32 memory_26;
    s32 value_136;
    s32 memory_27;
    s32 value_137;
    s32 memory_28;
    s32 value_138;
    s32 memory_29;
    s32 value_139;
    s32 memory_30;
    s32 value_140;
    s32 memory_31;
    s32 value_141;
    s32 file;
    s32 memory_32;
    s32 value_142;
    u32 value_143;
    s32 size;
    s32 memory_33;
    s32 value_144;
    s32 buffered;
    s32 buffered_2;
    s32 buffered_3;
    s32 result_28;
    s32 result_29;
    *&(*(s8 *)(whole_frame + 19)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = 0;
    result_29 = build_file_path((u32)data_folder, (u32)empty_text);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1740)), (s8 *)result_29);
    free_database_tables();
    format_text((u32)(*(u8 (*)[104])(whole_frame + 608)), (u32)g_009b5c54);
    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), 0, 46, -1);
    if (is_packed != 0) {
        if (extract_matching_files(path, (u32)(*(u8 (*)[260])(whole_frame + 1740)), (u32)database_temp_pattern) == 0) {
            ((T *)game_settings)->set_language(0);
        }
    } else {
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, path, (u32)database_temp_pattern, 0);
        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[460])(whole_frame + 1280)), 0) == 0) {
            do {
                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, path, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16), 0);
                result_28 = build_file_path((u32)data_folder, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16));
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 88)), (s8 *)result_28);
                copy_file_contents((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[260])(whole_frame + 88)));
            } while (find_next_matching_file((u32)(*(u8 (*)[460])(whole_frame + 1280))) == 0);
        }
        close_file_search((u32)(*(u8 (*)[460])(whole_frame + 1280)));
    }
    if (has_language_file(((GameConfig *)game_settings)->language) == 0) {
        ((T *)game_settings)->set_language(0);
    }
    if (is_packed != 0) {
        file = open_zip_entry(path, (u32)index_file_name, 0, 21, 4);
    } else {
        file = open_file_for_reading(path, (u32)index_file_name);
    }
    if (file != 0) {
        if (is_packed != 0) {
            buffered_3 = read_buffered((u32)g_00ae2344, 4, 1, file);
        } else {
            buffered_3 = read_file((u32)g_00ae2344, 4, 1, file);
        }
        if (buffered_3 != 1) {
            if (is_packed != 0) {
                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                return 0;
            }
        } else {
            if (is_packed != 0) {
                buffered_2 = read_buffered((u32)g_00ae2348, 4, 1, file);
            } else {
                buffered_2 = read_file((u32)g_00ae2348, 4, 1, file);
            }
            if (buffered_2 != 1) {
                if (is_packed != 0) {
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                    flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                    return 0;
                }
            } else {
                if (is_packed != 0) {
                    buffered = read_buffered((u32)database_file_table, 67, 22, file);
                } else {
                    buffered = read_file((u32)database_file_table, 67, 22, file);
                }
                if (buffered != 22) {
                    if (is_packed != 0) {
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = file;
                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 24)));
                        return 0;
                    }
                } else {
                    if (is_packed != 0) {
                        read_buffered((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, file);
                    } else {
                        read_file((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, file);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                        if (is_packed != 0) {
                            read_buffered((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, file);
                            read_buffered((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, file);
                        } else {
                            read_file((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, file);
                            read_file((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, file);
                        }
                        value_144 = *&(*(s32 *)(whole_frame + 20));
                        if (value_144 != -1) {
                            memory_33 = allocate(value_144 * 4);
                            club_original_indexes = memory_33;
                            if (memory_33 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2327);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                            size = *&(*(s32 *)(whole_frame + 20)) * 4;
                            if (is_packed != 0) {
                                read_buffered(memory_33, size, 1, file);
                            } else {
                                read_file(memory_33, size, 1, file);
                                read_file((u32)current_language, 4, 1, file);
                                goto again;
                            }
                        }
                        if (is_packed != 0) {
                            read_buffered((u32)current_language, 4, 1, file);
                            if (is_packed != 0) {
                                *&(*(s32 *)(whole_frame + 20)) = file;
                                flush_buffered((u32)&(*(s32 *)(whole_frame + 20)));
                                goto again_2;
                            }
                        } else {
                            read_file((u32)current_language, 4, 1, file);
                        }
                    } else {
                        *(s32 *)current_language = 0;
                        if (is_packed != 0) {
                            *&(*(s32 *)(whole_frame + 20)) = file;
                            flush_buffered((u32)&(*(s32 *)(whole_frame + 20)));
                            goto again_2;
                        }
                    }
                    again:;
                    close_file(file);
                    again_2:;
                    value_47 = -*(s32 *)g_00ae2348 + 16;
                    count_7 = 2;
                    *&(*(s32 *)(whole_frame + 20)) = 2;
                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), 1, 46, -1);
                    value_113 = (u32)g_00ae1ab7;
                    value_76 = (u32)g_00ae1ab7;
                    database_load_mode = mode;
                    if (mode == 0) {
                        do {
                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)count_7++, 46, -1);
                            value_143 = *(u32 *)(value_113 - 4);
                            *(s32 *)g_00ae2344 = 0;
                            switch ((s32)value_143) {
                            case 3:
                                value_142 = *(s32 *)value_113;
                                continent_count += value_142;
                                memory_32 = allocate(value_142 * 198);
                                continents = memory_32;
                                if (memory_32 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2380);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 7:
                                value_141 = *(s32 *)value_113;
                                official_count += value_141;
                                memory_31 = allocate(value_141 * 43);
                                officials = memory_31;
                                if (memory_31 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2389);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 13:
                                value_140 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_140;
                                first_name_count = value_140;
                                memory_30 = allocate(value_140 * 60);
                                first_names = memory_30;
                                if (memory_30 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2398);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 14:
                                value_139 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_139;
                                second_name_count = value_139;
                                memory_29 = allocate(value_139 * 60);
                                second_names = memory_29;
                                if (memory_29 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_7[256];
                                        u8 file_type_8[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 2407);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 15:
                                value_138 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_138;
                                common_name_count = value_138;
                                memory_28 = allocate(value_138 * 60);
                                common_names = memory_28;
                                if (memory_28 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_9[256];
                                        u8 file_type_10[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 2416);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 21:
                                value_137 = *(s32 *)value_113;
                                city_count += value_137;
                                memory_27 = allocate(value_137 * 56);
                                cities_3 = memory_27;
                                if (memory_27 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_11[256];
                                        u8 file_type_12[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 2425);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 0:
                                value_136 = *(s32 *)value_113;
                                *(s32 *)club_count += value_136;
                                memory_26 = allocate(value_136 * 581);
                                *(s32 *)clubs = memory_26;
                                if (memory_26 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_13[256];
                                        u8 file_type_14[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 2434);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 1:
                                value_135 = *(s32 *)value_113;
                                extra_club_count += value_135;
                                memory_25 = allocate(value_135 * 581);
                                club_table = memory_25;
                                if (memory_25 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_15[256];
                                        u8 file_type_16[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 2443);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 11:
                                value_134 = *(s32 *)value_113;
                                value_133 = value_134 * 3;
                                total_awards += value_134;
                                memory_24 = allocate(value_134 * 5 + value_133 * 32);
                                all_awards = memory_24;
                                if (memory_24 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 2452);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 12:
                                value_132 = *(s32 *)value_113;
                                competition_count_2 += value_132;
                                memory_23 = allocate(value_132 * 107);
                                competitions = memory_23;
                                if (memory_23 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_19[256];
                                        u8 file_type_20[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 2461);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 16:
                                value_130 = *(s32 *)value_113;
                                value_131 = value_130 * 3;
                                extra_competition_count += value_130;
                                memory_22 = allocate(value_131 * 36 - value_130);
                                competition_table = memory_22;
                                if (memory_22 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_21[256];
                                        u8 file_type_22[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 2470);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 2:
                                value_129 = *(s32 *)value_113;
                                colour_count += value_129;
                                memory_21 = allocate(value_129 * 58);
                                colours = memory_21;
                                if (memory_21 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_23[256];
                                        u8 file_type_24[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 2479);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 4:
                                value_128 = *(s32 *)value_113;
                                *(s32 *)nation_count = value_128;
                                memory_20 = allocate(value_128 * 290);
                                nations = memory_20;
                                if (memory_20 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_25[256];
                                        u8 file_type_26[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 2488);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 5:
                                value_127 = *(s32 *)value_113;
                                stadium_count = value_127;
                                memory_19 = allocate(value_127 * 78);
                                stadiums = memory_19;
                                if (memory_19 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 2497);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 6:
                                value_126 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                *(s32 *)value_113 = value_126;
                                *(s32 *)person_count = value_126;
                                memory_18 = allocate(value_126 * 110);
                                *(s32 *)persons = memory_18;
                                if (memory_18 != 0) {
                                    if (*(s32 *)(value_113 + 8) == 1) {
                                        value_125 = *(s32 *)value_113 - *(s32 *)g_00ae2348;
                                        *(s32 *)value_113 = value_125;
                                        g_00ae2400 = value_125;
                                        memory_17 = allocate(value_125 * 157);
                                        g_00ae2404 = memory_17;
                                        if (memory_17 == 0) {
                                            *&(*(s32 *)(whole_frame + 20)) = count_7;
                                            {
                                                u8 file_name_29[256];
                                                u8 file_type_30[256];
                                                split_path((u32)database_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 2520);
                                                show_message((u32)error_title, (u32)message_text, 0);
                                                *(s32 *)left_button_down = 0;
                                            }
                                            shut_down_game();
                                            do_nothing_finland_awards();
                                            exit_program(-1);
                                        }
                                    }
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_31[256];
                                        u8 file_type_32[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 2508);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 22:
                                value_124 = *(s32 *)value_113;
                                value_123 = value_124 * 3;
                                preference_count = value_124 - *(s32 *)g_00ae2348;
                                memory_16 = allocate(value_124 * 4 + value_123 * 16);
                                preferences = memory_16;
                                if (memory_16 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_33[256];
                                        u8 file_type_34[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 2534);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 9:
                                value_122 = *(s32 *)value_113;
                                value_121 = value_122 * 17;
                                non_player_count = value_122 - *(s32 *)g_00ae2348;
                                memory_15 = allocate(value_121 * 4);
                                non_players = memory_15;
                                if (memory_15 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_35[256];
                                        u8 file_type_36[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 2543);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 10:
                                value_120 = *(s32 *)value_113;
                                player_count = value_120;
                                memory_14 = allocate(value_120 * 70);
                                players = memory_14;
                                if (memory_14 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_37[256];
                                        u8 file_type_38[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 2552);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 17:
                                value_119 = *(s32 *)value_113;
                                staff_history_count = value_119;
                                memory_13 = allocate(value_119 * 17);
                                staff_histories = memory_13;
                                if (memory_13 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_39[256];
                                        u8 file_type_40[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 2563);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 18:
                                value_118 = *(s32 *)value_113;
                                award_history_count += value_118;
                                memory_12 = allocate(value_118 * 58);
                                award_history = memory_12;
                                if (memory_12 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_41[256];
                                        u8 file_type_42[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 2574);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 19:
                                value_117 = *(s32 *)value_113;
                                value_116 = value_117 * 3;
                                competition_history_count += value_117;
                                memory_11 = allocate(value_117 * 2 + value_116 * 8);
                                competition_history = memory_11;
                                if (memory_11 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_43[256];
                                        u8 file_type_44[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 2585);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 20:
                                value_115 = *(s32 *)value_113;
                                value_114 = value_115 * 3;
                                extra_competition_history_count += value_115;
                                memory_10 = allocate(value_115 * 2 + value_114 * 8);
                                competition_histories = memory_10;
                                if (memory_10 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = count_7;
                                    {
                                        u8 file_name_45[256];
                                        u8 file_type_46[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 2594);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            }
                            value_113 += 67;
                        } while (value_113 < (s32)(u32)g_00ae2079);
                        *&(*(s32 *)(whole_frame + 20)) = count_7;
                        seat = -1;
                    } else {
                        value_74 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                        do {
                            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, -1);
                            value_112 = *(u32 *)(value_76 - 4);
                            switch ((s32)value_112) {
                            case 3:
                                value_92 = *(s32 *)value_76;
                                continent_count += value_92;
                                value_74 += value_92 * 198;
                                break;
                            case 7:
                                official_count += *(s32 *)value_76;
                                break;
                            case 13:
                                value_91 = *(s32 *)value_76;
                                value_90 = value_91 + value_47;
                                first_name_count += value_91 + value_47;
                                value_74 += value_90 * 60;
                                break;
                            case 14:
                                value_89 = *(s32 *)value_76;
                                value_88 = value_89 + value_47;
                                second_name_count += value_89 + value_47;
                                value_74 += value_88 * 60;
                                break;
                            case 15:
                                value_87 = *(s32 *)value_76;
                                value_86 = value_87 + value_47;
                                common_name_count += value_87 + value_47;
                                value_74 += value_86 * 60;
                                break;
                            case 21:
                                value_85 = *(s32 *)value_76;
                                city_count += value_85;
                                value_74 += value_85 * 56;
                                break;
                            case 0:
                                value_110 = *(s32 *)value_76;
                                value_111 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                *(s32 *)club_count += value_110;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = value_111 + value_110 * 581;
                                break;
                            case 1:
                                value_108 = *(s32 *)value_76;
                                extra_club_count += value_108;
                                value_109 = value_108 * 144;
                                *(s32 *)club_count += value_108;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + value_109 * 4 + value_108 * 5;
                                break;
                            case 11:
                                value_83 = *(s32 *)value_76;
                                value_84 = value_83 * 3;
                                total_awards += value_83;
                                value_74 = value_74 + value_83 * 5 + value_84 * 32;
                                break;
                            case 12:
                                value_82 = *(s32 *)value_76;
                                value_81 = value_82 + 127;
                                competition_count_2 = competition_count_2 + value_82 + 127;
                                value_74 += value_81 * 107;
                                break;
                            case 16:
                                value_79 = *(s32 *)value_76;
                                competition_count_2 += value_79;
                                value_80 = value_79 * 3;
                                extra_competition_count += value_79;
                                value_74 = value_74 + value_80 * 36 - value_79;
                                break;
                            case 2:
                                value_78 = *(s32 *)value_76;
                                colour_count += value_78;
                                value_74 += value_78 * 58;
                                break;
                            case 4:
                                value_77 = *(s32 *)value_76;
                                *(s32 *)nation_count = value_77;
                                value_74 += value_77 * 290;
                                break;
                            case 5:
                                value_75 = *(s32 *)value_76;
                                stadium_count = value_75;
                                value_74 += value_75 * 78;
                                break;
                            case 6:
                                value_105 = *(s32 *)value_76;
                                value_107 = value_105 + value_47 + 0x5f05;
                                if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                    value_107 = value_105 + value_47 + 1325;
                                }
                                *(s32 *)person_count = value_107;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) += value_107 * 110;
                                if (*(s32 *)(value_76 + 8) == 1) {
                                    value_106 = value_105 * 5;
                                    g_00ae2400 = value_105;
                                    memory_9 = allocate(value_106 * 32 - value_105 * 3);
                                    g_00ae2404 = memory_9;
                                    if (memory_9 == 0) {
                                        {
                                            u8 file_name_47[256];
                                            u8 file_type_48[256];
                                            split_path((u32)database_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 2687);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                }
                                break;
                            case 22:
                                value_104 = *(s32 *)value_76 + value_47;
                                preference_count = value_104;
                                memory_8 = allocate(value_104 * 52);
                                preferences = memory_8;
                                if (memory_8 == 0) {
                                    {
                                        u8 file_name_49[256];
                                        u8 file_type_50[256];
                                        split_path((u32)database_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 2700);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                break;
                            case 9:
                                if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                    value_102 = *(s32 *)value_76 + value_47 + 0x59d8;
                                } else {
                                    value_102 = *(s32 *)value_76 + value_47;
                                }
                                value_103 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                non_player_count = value_102;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_103 + value_102 * 68;
                                break;
                            case 10:
                                value_101 = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
                                value_100 = *(s32 *)value_76 + 1325;
                                player_count = value_100;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = value_101 + value_100 * 70;
                                break;
                            case 17:
                                value_98 = *(s32 *)value_76;
                                value_99 = *(s32 *)(*(u8 (*)[8])(whole_frame + 64));
                                staff_history_count = value_98;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = value_98 * 17 + value_99;
                                break;
                            case 18:
                                value_96 = *(s32 *)value_76;
                                value_97 = *(s32 *)(*(u8 (*)[8])(whole_frame + 48));
                                award_history_count += value_96;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = value_97 + value_96 * 58;
                                break;
                            case 19:
                                value_95 = *(s32 *)value_76;
                                competition_history_count += value_95;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += value_95 * 26;
                                break;
                            case 20:
                                value_94 = *(s32 *)value_76;
                                competition_history_count += value_94;
                                value_93 = value_94 * 3;
                                extra_competition_history_count += value_94;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += value_94 * 2 + value_93 * 8;
                                break;
                            }
                            value_76 += 67;
                        } while (value_76 < (s32)(u32)g_00ae2079);
                        if (database_load_mode != 0) {
                            memory_7 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        } else {
                            memory_7 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        }
                        staff_histories = memory_7;
                        if (database_load_mode != 0) {
                            memory_6 = GlobalAlloc(0, value_74);
                        } else {
                            memory_6 = allocate(value_74);
                        }
                        value_73 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                        continents = memory_6;
                        memory_5 = allocate(value_73);
                        value_72 = *(s32 *)(*(u8 (*)[8])(whole_frame + 56));
                        *(s32 *)clubs = memory_5;
                        *(s32 *)persons = allocate(value_72);
                        memory_4 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 32)));
                        value_71 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                        players = memory_4;
                        non_players = allocate(value_71);
                        if (database_load_mode != 0) {
                            memory_3 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        } else {
                            memory_3 = allocate(*(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        }
                        value_70 = *(s32 *)(*(u8 (*)[8])(whole_frame + 40));
                        award_history = memory_3;
                        competition_history = allocate(value_70);
                        memory_2 = allocate(official_count * 43);
                        officials = memory_2;
                        if (staff_histories != 0) {
                            value_59 = continents;
                            if (value_59 != 0 && *(s32 *)clubs != 0 && *(s32 *)persons != 0 && players != 0 && non_players != 0 && award_history != 0) {
                                value_58 = competition_history;
                                if (value_58 != 0 && memory_2 != 0) {
                                    value_69 = continent_count * 198;
                                    first_names = value_69 + value_59;
                                    value_68 = value_69 + first_name_count * 60;
                                    second_names = value_68 + value_59;
                                    value_67 = value_68 + second_name_count * 60;
                                    common_names = value_67 + value_59;
                                    value_66 = value_67 + common_name_count * 60;
                                    cities_3 = value_66 + value_59;
                                    value_65 = value_66 + city_count * 56;
                                    all_awards = value_65 + value_59;
                                    value_64 = total_awards * 101 + value_65;
                                    competitions = value_64 + value_59;
                                    value_62 = extra_competition_count * 107 + 0x3515;
                                    value_63 = value_64 + competition_count_2 * 108 - competition_count_2 - value_62;
                                    value_61 = value_63 + value_62;
                                    competition_table = value_63 + value_59;
                                    colours = value_61 + value_59;
                                    value_60 = value_61 + colour_count * 58;
                                    nations = value_60 + value_59;
                                    stadiums = value_60 + *(s32 *)nation_count * 290 + value_59;
                                    competition_histories = value_58 + competition_history_count * 26 - extra_competition_history_count * 26;
                                    club_table = *(s32 *)clubs + *(s32 *)club_count * 581 - extra_club_count * 581;
                                    value_57 = player_count - 1325;
                                    *(s32 *)person_count -= 1325;
                                    player_count = value_57;
                                    value_56 = 1;
                                    seat = -1;
                                    do {
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107) = competition_count_2 - value_56;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 4) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 56) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 83) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 87) = 0;
                                        *(s8 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 88) = 0;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 89) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 93) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 97) = -1;
                                        *(s32 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 101) = -1;
                                        value_55 = value_56 + 1;
                                        *(s16 *)(competition_count_2 * 107 + competitions - value_56 * 107 + 105) = 0;
                                        value_56 = value_55;
                                    } while (value_55 <= 127);
                                    count_6 = 1;
                                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                        do {
                                            if (count_6 > 0x59d8) {
                                                break;
                                            }
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110) = *(s32 *)person_count - count_6 - value_47;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 4) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 8) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 12) = 0;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->init_default_date_2());
                                            *(s16 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->init_default_date_2());
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->init_default_date_2());
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 80)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 95) = 6;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 101) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 105) = non_player_count - count_6 - value_47;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_6 * 110 - value_47 * 110 + 109) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68) = non_player_count - count_6 - value_47;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 4) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 6) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 8) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 10) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 12) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 14) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 15) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 16) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 17) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 18) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 19) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 20) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 21) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 22) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 23) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 24) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 25) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 26) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 27) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 28) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 29) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 30) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 31) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 32) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 33) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 34) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 35) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 39) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 43) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 47) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 51) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 55) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 59) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_6 * 68 - value_47 * 68 + 63) = -1;
                                            *(s8 *)(non_players + non_player_count * 68 - count_6++ * 68 - value_47 * 68 + 67) = 0;
                                        } while (*&(*(s8 *)(whole_frame + 19)) == 0);
                                    }
                                    count_5 = 1;
                                    if (value_47 >= 1) {
                                        do {
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110) = *(s32 *)person_count - count_5;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 4) = first_name_count - count_5;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 8) = second_name_count - count_5;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 12) = common_name_count - count_5;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 72)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->init_default_date_2());
                                            *(s16 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->init_default_date_2());
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->init_default_date_2());
                                            ((T *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->init_default_date_2());
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 95) = 0;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 101) = preference_count - count_5;
                                            *(s32 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 105) = non_player_count - count_5;
                                            *(s8 *)(*(s32 *)persons + *(s32 *)person_count * 110 - count_5 * 110 + 109) = 0;
                                            *(s8 *)(first_names + first_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(first_names + first_name_count * 60 - count_5 * 60 + 51) = first_name_count - count_5;
                                            *(s32 *)(first_names + first_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(first_names + first_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s8 *)(second_names + second_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(second_names + second_name_count * 60 - count_5 * 60 + 51) = second_name_count - count_5;
                                            *(s32 *)(second_names + second_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(second_names + second_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s8 *)(common_names + common_name_count * 60 - count_5 * 60) = 0;
                                            *(s32 *)(common_names + common_name_count * 60 - count_5 * 60 + 51) = common_name_count - count_5;
                                            *(s32 *)(common_names + common_name_count * 60 - count_5 * 60 + 55) = -1;
                                            *(s8 *)(common_names + common_name_count * 60 - count_5 * 60 + 59) = 1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68) = non_player_count - count_5;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 4) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 6) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 8) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 10) = 0;
                                            *(s16 *)(non_players + non_player_count * 68 - count_5 * 68 + 12) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 14) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 15) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 16) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 17) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 18) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 19) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 20) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 21) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 22) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 23) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 24) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 25) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 26) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 27) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 28) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 29) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 30) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 31) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 32) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 33) = 0;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 34) = 0;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 35) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 39) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 43) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 47) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 51) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 55) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 59) = -1;
                                            *(s32 *)(non_players + non_player_count * 68 - count_5 * 68 + 63) = -1;
                                            *(s8 *)(non_players + non_player_count * 68 - count_5 * 68 + 67) = 0;
                                            value_54 = preferences;
                                            if (value_54 != 0) {
                                                *(s32 *)(value_54 + preference_count * 52 - count_5 * 52) = preference_count - count_5;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 4) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 8) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 12) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 16) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 20) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 24) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 28) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 32) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 36) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 40) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 44) = -1;
                                                *(s32 *)(preferences + preference_count * 52 - count_5 * 52 + 48) = -1;
                                            }
                                            count_5++;
                                        } while (count_5 <= value_47);
                                    }
                                    goto go_on_2;
                                }
                            }
                        }
                        {
                            u8 file_name_51[256];
                            u8 file_type_52[256];
                            split_path((u32)database_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 2758);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    go_on_2:;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    do {
                        entry_name = (u32)database_file_table + *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) * 67;
                        ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, seat);
                        value_53 = *(u32 *)(entry_name + 51);
                        switch ((s32)value_53) {
                        case 3:
                            if (continents != 0) {
                                if (is_packed != 0) {
                                    result_27 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_27 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_27;
                                if (result_27 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_continent_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, continents, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 7:
                            if (officials != 0) {
                                if (is_packed != 0) {
                                    result_26 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_26 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_26;
                                if (result_26 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_157_byte_records_2(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, officials, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 13:
                            if (first_names != 0) {
                                if (is_packed != 0) {
                                    result_25 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_25 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_25;
                                if (result_25 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, first_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 14:
                            if (second_names != 0) {
                                if (is_packed != 0) {
                                    result_24 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_24 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_24;
                                if (result_24 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, second_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 15:
                            if (common_names != 0) {
                                if (is_packed != 0) {
                                    result_23 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_23 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_23;
                                if (result_23 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_person_name_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, common_names, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 21:
                            if (cities_3 != 0) {
                                if (is_packed != 0) {
                                    result_22 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_22 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_22;
                                if (result_22 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_56_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, cities_3, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 0:
                            if (*(s32 *)clubs != 0) {
                                if (is_packed != 0) {
                                    result_21 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_21 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_21;
                                if (result_21 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_club_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, *(s32 *)clubs, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 1:
                            if (club_table != 0) {
                                if (is_packed != 0) {
                                    result_20 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_20 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_20;
                                if (result_20 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_club_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, club_table, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 11:
                            if (all_awards != 0) {
                                if (is_packed != 0) {
                                    result_19 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_19 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_19;
                                if (result_19 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_101_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, all_awards, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 12:
                            if (competitions != 0) {
                                if (is_packed != 0) {
                                    result_18 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_18 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_18;
                                if (result_18 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competitions, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 16:
                            if (competition_table != 0) {
                                if (is_packed != 0) {
                                    result_17 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_17 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_17;
                                if (result_17 != 0) {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competition_table, entry_name) != 0) {
                                        value_52 = *(s32 *)g_00ae2344;
                                        if (value_52 > 0) {
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 55) = value_52;
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 63) = *(s32 *)(entry_name + 63);
                                            value_51 = competition_count_2;
                                            strcpy((s8 *)(*(u8 (*)[68])(whole_frame + 712)), (s8 *)entry_name);
                                            if (read_competition_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, value_51 * 107 + competitions - 0x3515, (u32)(*(u8 (*)[68])(whole_frame + 712))) != 0) {
                                                seat = -1;
                                            } else {
                                                value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                                if (value_45 != 0) {
                                                    if (is_packed != 0) {
                                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                                        return 0;
                                                    }
                                                    close_file(value_45);
                                                    return 0;
                                                }
                                                return 0;
                                            }
                                        }
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                                        goto go_on_4;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                }
                                return 0;
                            }
                            goto go_on_4;
                        case 18:
                            if (award_history != 0) {
                                if (is_packed != 0) {
                                    result_16 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_16 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_16;
                                if (result_16 == 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        close_file(0);
                                    }
                                    value_50 = award_history;
                                    if (value_50 != 0) {
                                        if (database_load_mode != 0) {
                                            GlobalFree(value_50);
                                            award_history = 0;
                                            award_history_count = 0;
                                        } else {
                                            free_memory(value_50);
                                            award_history = 0;
                                            award_history_count = 0;
                                        }
                                    }
                                    goto go_on_4;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_58_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, award_history, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 19:
                            if (competition_history != 0) {
                                if (is_packed != 0) {
                                    result_15 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_15 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_15;
                                if (result_15 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_db_files(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competition_history, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 20:
                            if (competition_histories != 0) {
                                if (is_packed != 0) {
                                    result_14 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_14 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_14;
                                if (result_14 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_db_files(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, competition_histories, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 2:
                            if (colours != 0) {
                                if (is_packed != 0) {
                                    result_13 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_13 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_13;
                                if (result_13 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records_3(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, colours, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 4:
                            if (nations != 0) {
                                if (is_packed != 0) {
                                    result_12 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_12 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_12;
                                if (result_12 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_nation_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, nations, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 5:
                            if (stadiums != 0) {
                                if (is_packed != 0) {
                                    result_11 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_11 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_11;
                                if (result_11 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_stadium_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, stadiums, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 6:
                            if (g_00ae2404 != 0) {
                                if (is_packed != 0) {
                                    result_10 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_10 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_10;
                                if (result_10 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_157_byte_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, g_00ae2404, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else if (*(s32 *)persons != 0) {
                                if (is_packed != 0) {
                                    result_9 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_9 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_9;
                                if (result_9 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_person_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, *(s32 *)persons, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 22:
                            if (preferences != 0) {
                                if (is_packed != 0) {
                                    result_8 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_8 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_8;
                                if (result_8 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_preference_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, preferences, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 9:
                            if (non_players != 0) {
                                if (is_packed != 0) {
                                    result_7 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_7 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_7;
                                if (result_7 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_non_player_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, non_players, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            value_46 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            flush_buffered(value_46);
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 10:
                            if (players != 0) {
                                if (is_packed != 0) {
                                    result_6 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_6 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_6;
                                if (result_6 == 0) {
                                    return 0;
                                }
                                if (is_packed != 0) {
                                    seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                }
                                if (read_player_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, players, entry_name) != 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto go_on_4;
                                    }
                                } else {
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            } else {
                                goto go_on_4;
                            }
                            break;
                        case 17:
                            if (staff_histories != 0) {
                                if (is_packed != 0) {
                                    result_5 = open_zip_entry(path, entry_name, 0, 21, 4);
                                } else {
                                    result_5 = open_file_for_reading(path, entry_name);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = result_5;
                                if (result_5 == 0) {
                                    if (is_packed != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        close_file(0);
                                    }
                                    value_49 = staff_histories;
                                    if (value_49 != 0) {
                                        if (database_load_mode != 0) {
                                            GlobalFree(value_49);
                                            staff_histories = 0;
                                            staff_history_count = 0;
                                            goto go_on_4;
                                        }
                                        free_memory(value_49);
                                    }
                                    staff_histories = 0;
                                    staff_history_count = 0;
                                } else {
                                    if (is_packed != 0) {
                                        seek_zip_entry(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(entry_name + 59), 0);
                                    }
                                    if (read_staff_history_records(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), is_packed, staff_histories, entry_name) != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto go_on_4;
                                        }
                                        goto otherwise;
                                    }
                                    value_45 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (value_45 != 0) {
                                        if (is_packed != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = value_45;
                                            flush_buffered((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        close_file(value_45);
                                        return 0;
                                    }
                                    return 0;
                                }
                            }
                            goto go_on_4;
                        default:
                            goto go_on_4;
                        }
                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                        goto go_on_4;
                        otherwise:;
                        close_file(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                        go_on_4:;
                        value_48 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) += 1;
                    } while (value_48 < 22);
                    ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[104])(whole_frame + 608)), *(s16 *)&(*(s32 *)(whole_frame + 20)), 46, seat);
                    if (database_load_mode != 0) {
                        *(s32 *)g_00ae2344 = 127;
                        *(s32 *)g_00ae2348 += value_47;
                    } else {
                        *(s32 *)g_00ae2344 = 0;
                        *(s32 *)g_00ae2348 = 0;
                    }
                    if (g_00ae2404 != 0) {
                        if (*(s32 *)persons == 0) {
                            {
                                u8 file_name_53[256];
                                u8 file_type_54[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 3995);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        if (preferences != 0) {
                            {
                                u8 file_name_55[256];
                                u8 file_type_56[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 4002);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        value_44 = g_00ae2400 + *(s32 *)g_00ae2348;
                        preference_count = value_44;
                        memory = allocate(value_44 * 52);
                        preferences = memory;
                        if (memory == 0) {
                            {
                                u8 file_name_57[256];
                                u8 file_type_58[256];
                                split_path((u32)database_source, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 4010);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(seat);
                        }
                        value_43 = g_00ae2400;
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (value_43 > 0) {
                            value_40 = 0;
                            value_39 = 0;
                            value_42 = 0;
                            do {
                                ((Person *)(value_42 + *(s32 *)persons))->id = *(s32 *)(value_39 + g_00ae2404);
                                *(s32 *)(value_42 + *(s32 *)persons + 4) = *(s32 *)(value_39 + g_00ae2404 + 4);
                                *(s32 *)(value_42 + *(s32 *)persons + 8) = *(s32 *)(value_39 + g_00ae2404 + 8);
                                *(s32 *)(value_42 + *(s32 *)persons + 12) = *(s32 *)(value_39 + g_00ae2404 + 12);
                                ((T *)(value_42 + *(s32 *)persons + 16))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 80)), value_39 + g_00ae2404 + 16);
                                ((Person *)(value_42 + *(s32 *)persons))->year_of_birth = *(s16 *)(value_39 + g_00ae2404 + 24);
                                *(s32 *)(value_42 + *(s32 *)persons + 26) = *(s32 *)(value_39 + g_00ae2404 + 26);
                                *(s32 *)(value_42 + *(s32 *)persons + 30) = *(s32 *)(value_39 + g_00ae2404 + 30);
                                ((Person *)(value_42 + *(s32 *)persons))->international_caps = *(s8 *)(value_39 + g_00ae2404 + 34);
                                ((Person *)(value_42 + *(s32 *)persons))->international_goals = *(s8 *)(value_39 + g_00ae2404 + 35);
                                *(s32 *)(value_42 + *(s32 *)persons + 57) = *(s32 *)(value_39 + g_00ae2404 + 57);
                                ((Person *)(value_42 + *(s32 *)persons))->club_job = *(s8 *)(value_39 + g_00ae2404 + 61);
                                ((T *)(value_42 + *(s32 *)persons + 62))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 72)), value_39 + g_00ae2404 + 62);
                                ((T *)(value_42 + *(s32 *)persons + 70))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 8)), value_39 + g_00ae2404 + 70);
                                *(s32 *)(value_42 + *(s32 *)persons + 36) = *(s32 *)(value_39 + g_00ae2404 + 36);
                                ((Person *)(value_42 + *(s32 *)persons))->national_job = *(s8 *)(value_39 + g_00ae2404 + 40);
                                ((T *)(value_42 + *(s32 *)persons + 41))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 32)), value_39 + g_00ae2404 + 41);
                                ((T *)(value_42 + *(s32 *)persons + 49))->copy_date((u32)(*(u8 (*)[8])(whole_frame + 56)), value_39 + g_00ae2404 + 49);
                                ((Person *)(value_42 + *(s32 *)persons))->wage = *(s32 *)(value_39 + g_00ae2404 + 78);
                                ((Person *)(value_42 + *(s32 *)persons))->value = *(s32 *)(value_39 + g_00ae2404 + 82);
                                ((Person *)(value_42 + *(s32 *)persons))->adaptability = *(s8 *)(value_39 + g_00ae2404 + 86);
                                ((Person *)(value_42 + *(s32 *)persons))->ambition = *(s8 *)(value_39 + g_00ae2404 + 87);
                                ((Person *)(value_42 + *(s32 *)persons))->determination = *(s8 *)(value_39 + g_00ae2404 + 88);
                                ((Person *)(value_42 + *(s32 *)persons))->loyalty = *(s8 *)(value_39 + g_00ae2404 + 89);
                                ((Person *)(value_42 + *(s32 *)persons))->pressure = *(s8 *)(value_39 + g_00ae2404 + 90);
                                ((Person *)(value_42 + *(s32 *)persons))->professionalism = *(s8 *)(value_39 + g_00ae2404 + 91);
                                ((Person *)(value_42 + *(s32 *)persons))->sportsmanship = *(s8 *)(value_39 + g_00ae2404 + 92);
                                ((Person *)(value_42 + *(s32 *)persons))->temperament = *(s8 *)(value_39 + g_00ae2404 + 93);
                                ((Person *)(value_42 + *(s32 *)persons))->playing_squad = *(s8 *)(value_39 + g_00ae2404 + 94);
                                ((Person *)(value_42 + *(s32 *)persons))->classification = *(s8 *)(value_39 + g_00ae2404 + 95);
                                *(s32 *)(value_42 + *(s32 *)persons + 97) = *(s32 *)(value_39 + g_00ae2404 + 145);
                                value_37 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                *(s32 *)(value_42 + *(s32 *)persons + 101) = value_37;
                                *(s32 *)(value_42 + *(s32 *)persons + 105) = *(s32 *)(value_39 + g_00ae2404 + 153);
                                ((Person *)(value_42 + *(s32 *)persons))->club_valuation = *(s8 *)(value_39 + g_00ae2404 + 96);
                                ((Preferences *)(preferences + value_40))->id = value_37;
                                *(s32 *)(preferences + value_40 + 4) = *(s32 *)(value_39 + g_00ae2404 + 97);
                                value_36 = value_37 + 1;
                                value_42 += 110;
                                *(s32 *)(preferences + value_40 + 8) = *(s32 *)(value_39 + g_00ae2404 + 101);
                                value_41 = g_00ae2404;
                                value_40 += 52;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_36;
                                value_38 = value_39 + 157;
                                *(s32 *)(preferences + value_40 - 40) = *(s32 *)(value_39 + value_41 + 105);
                                *(s32 *)(preferences + value_40 - 36) = *(s32 *)(value_38 + g_00ae2404 - 48);
                                *(s32 *)(preferences + value_40 - 32) = *(s32 *)(value_38 + g_00ae2404 - 44);
                                *(s32 *)(preferences + value_40 - 28) = *(s32 *)(value_38 + g_00ae2404 - 40);
                                *(s32 *)(preferences + value_40 - 24) = *(s32 *)(value_38 + g_00ae2404 - 36);
                                *(s32 *)(preferences + value_40 - 20) = *(s32 *)(value_38 + g_00ae2404 - 32);
                                *(s32 *)(preferences + value_40 - 16) = *(s32 *)(value_38 + g_00ae2404 - 28);
                                *(s32 *)(preferences + value_40 - 12) = *(s32 *)(value_38 + g_00ae2404 - 24);
                                *(s32 *)(preferences + value_40 - 8) = *(s32 *)(value_38 + g_00ae2404 - 20);
                                *(s32 *)(preferences + value_40 - 4) = *(s32 *)(value_38 + g_00ae2404 - 16);
                                value_39 = value_38;
                            } while (value_36 < g_00ae2400);
                        }
                        value_35 = 1;
                        if (*(s32 *)g_00ae2348 >= 1) {
                            do {
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52) = preference_count - value_35;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 4) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 8) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 12) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 16) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 20) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 24) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 28) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 32) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 36) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 40) = -1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 44) = -1;
                                value_34 = value_35 + 1;
                                *(s32 *)(preferences + preference_count * 52 - value_35 * 52 + 48) = -1;
                                value_35 = value_34;
                            } while (value_34 <= *(s32 *)g_00ae2348);
                        }
                        value_33 = g_00ae2404;
                        if (value_33 != 0) {
                            free_memory(value_33);
                            g_00ae2404 = 0;
                            g_00ae2400 = 0;
                        }
                        seat = -1;
                    }
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    } else {
                        value_32 = 0;
                        for (m = 0; m < extra_competition_count; m++) {
                            value_32 += 107;
                            *(s32 *)(competition_table + value_32 - 107) = m;
                        }
                        value_31 = 0;
                        for (k = 0; k < extra_competition_history_count; k++) {
                            value_31 += 26;
                            *(s32 *)(competition_histories + value_31 - 26) = k;
                        }
                    }
                    fn_0094643a((u32)g_009b5c3c);
                    value_6 = *(s32 *)person_count;
                    person = (Person *)(*(s32 *)persons);
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    if (value_6 > 0) {
                        do {
                            if (person->id < value_6 - 16 && person->classification != 6) {
                                value_30 = (Club *)((s32)person->club);
                                if (value_30 != 0 && (s32)value_30->nation == 0) {
                                    format_person_name((s32)person, (u32)(*(u8 (*)[260])(whole_frame + 88)), 200, 1);
                                    value_29 = (s32)person->nation;
                                    if (value_29 != 0) {
                                        value_28 = value_29 + 87;
                                    } else {
                                        value_28 = (u32)empty_text;
                                    }
                                    print_to_text((u32)text_buffer, (u32)g_009b5c10, (u32)(*(u8 (*)[260])(whole_frame + 88)), value_28, (s32)person->club + 4);
                                    remove_person_from_club((s32)person->club, (s32)person, 0, 1, 0);
                                    *(s32 *)((s32)person + 57) = 0;
                                }
                                if ((s8)(person->playing_squad & 2) != 0) {
                                    club_2 = (s32)person->club;
                                    if (club_2 != 0 && has_internal_reserves(club_2) == 0) {
                                        person->playing_squad = person->playing_squad & 253 | 1;
                                    }
                                }
                                if (person->international_goals != 0 && person->international_caps == 0) {
                                    person->international_goals = 0;
                                }
                                if ((s32)person->club == 0 && (s32)person->national_job_nation == 0 && (s32)person->non_player != 0) {
                                    value_27 = (s32)person + 62;
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->set_date(1, 0, 1998, seat);
                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), value_27) != 0) {
                                        ((T *)value_27)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 32)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->set_date(1, 8, 1997, seat));
                                    }
                                }
                                if (person->club_job == 7) {
                                    person->club_job = 6;
                                }
                                if (person->national_job == 7) {
                                    person->national_job = 6;
                                }
                                if (person->national_job == 5 && (s32)person->non_player == 0) {
                                    value_26 = (s32)person->national_job_nation;
                                    if (value_26 != 0) {
                                        *(s32 *)(value_26 + 207) = 0;
                                    }
                                    person->national_job = 0;
                                    *(s32 *)((s32)person + 36) = 0;
                                }
                                if ((s32)person->national_job_nation != 0 && person->national_job == 0) {
                                    *(s32 *)((s32)person + 36) = 0;
                                }
                                if ((s32)person->nation == 0) {
                                    value_25 = (Club *)((s32)person->club);
                                    if (value_25 != 0) {
                                        *(s32 *)((s32)person + 26) = (s32)value_25->nation;
                                    } else {
                                        value_24 = (s32)person->national_job_nation;
                                        if (value_24 != 0) {
                                            *(s32 *)((s32)person + 26) = *(s32 *)(value_24 + 83);
                                        } else {
                                            result_4 = random_below(*(s32 *)nation_count);
                                            *(s32 *)((s32)person + 26) = nations + result_4 * 290;
                                        }
                                    }
                                    format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                    print_to_text((u32)text_buffer, (u32)g_009b5bf0, (u32)(*(u8 (*)[500])(whole_frame + 780)), person->id);
                                }
                                value_23 = person->club_job - 1;
                                switch ((s32)value_23) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if ((s32)person->non_player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto go_on_5;
                                    }
                                    break;
                                case 10:
                                    if ((s32)person->player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        person->club_job = 0;
                                        if ((s32)person->club != 0) {
                                            for (j = 0; j < 200; j += 4) {
                                                value_22 = (s32)person->club;
                                                value_21 = value_22 + j + 215;
                                                if ((s32)person == *(s32 *)(value_22 + j + 215)) {
                                                    *(s32 *)value_21 = 0;
                                                }
                                            }
                                        }
                                    }
                                    goto go_on_5;
                                case 11:
                                case 12:
                                case 14:
                                    if ((s32)person->non_player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        person->club_job = 11;
                                    }
                                    if ((s32)person->player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto go_on_5;
                                    }
                                    break;
                                default:
                                    goto go_on_5;
                                }
                                person->club_job = 0;
                                go_on_5:;
                                if ((s32)person->first_name == 0) {
                                    result_3 = blank_common_name_index;
                                    if (result_3 == seat) {
                                        limit_3 = common_name_count;
                                        count_4 = 0;
                                        if (limit_3 > 0) {
                                            value_19 = common_names;
                                            value_20 = value_19;
                                            do {
                                                if (*(s8 *)value_20 == 0) {
                                                    blank_common_name_index = count_4;
                                                    if (count_4 == seat) {
                                                        break;
                                                    }
                                                    value_18 = value_19 + count_4 * 60;
                                                    goto go_on_6;
                                                }
                                                count_4++;
                                                value_20 += 60;
                                            } while (count_4 < limit_3);
                                        }
                                        result_3 = random_below(limit_3);
                                    }
                                    value_18 = common_names + result_3 * 60;
                                    go_on_6:;
                                    *(s32 *)((s32)person + 4) = value_18;
                                }
                                if ((s32)person->second_name == 0) {
                                    result_2 = blank_common_name_index;
                                    if (result_2 == seat) {
                                        limit_2 = common_name_count;
                                        count_3 = 0;
                                        if (limit_2 > 0) {
                                            value_16 = common_names;
                                            value_17 = value_16;
                                            do {
                                                if (*(s8 *)value_17 == 0) {
                                                    blank_common_name_index = count_3;
                                                    if (count_3 == seat) {
                                                        break;
                                                    }
                                                    value_15 = value_16 + count_3 * 60;
                                                    goto go_on_7;
                                                }
                                                count_3++;
                                                value_17 += 60;
                                            } while (count_3 < limit_2);
                                        }
                                        result_2 = random_below(limit_2);
                                    }
                                    value_15 = common_names + result_2 * 60;
                                    go_on_7:;
                                    *(s32 *)((s32)person + 8) = value_15;
                                }
                                if ((s32)person->common_name == 0) {
                                    result = blank_common_name_index;
                                    if (result == seat) {
                                        limit = common_name_count;
                                        count_2 = 0;
                                        if (limit > 0) {
                                            value_13 = common_names;
                                            value_14 = value_13;
                                            do {
                                                if (*(s8 *)value_14 == 0) {
                                                    blank_common_name_index = count_2;
                                                    if (count_2 == seat) {
                                                        break;
                                                    }
                                                    value_12 = value_13 + count_2 * 60;
                                                    goto go_on_8;
                                                }
                                                count_2++;
                                                value_14 += 60;
                                            } while (count_2 < limit);
                                        }
                                        result = random_below(limit);
                                    }
                                    value_12 = common_names + result * 60;
                                    go_on_8:;
                                    *(s32 *)((s32)person + 12) = value_12;
                                }
                                value_11 = person->national_job - 1;
                                switch ((s32)value_11) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if ((s32)person->non_player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto go_on_9;
                                    }
                                    break;
                                case 10:
                                    if ((s32)person->player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        person->national_job = 0;
                                        if ((s32)person->club != 0) {
                                            for (i = 0; i < 200; i += 4) {
                                                value_10 = (s32)person->club;
                                                value_9 = value_10 + i + 215;
                                                if ((s32)person == *(s32 *)(value_10 + i + 215)) {
                                                    *(s32 *)value_9 = 0;
                                                }
                                            }
                                        }
                                    }
                                    goto go_on_9;
                                case 11:
                                case 12:
                                case 14:
                                    if ((s32)person->non_player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        person->national_job = 11;
                                    }
                                    if ((s32)person->player == 0) {
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto go_on_9;
                                    }
                                    break;
                                default:
                                    goto go_on_9;
                                }
                                person->national_job = 0;
                                go_on_9:;
                                if (is_packed == 0 && (s32)person->non_player != 0) {
                                    club = (s32)person->national_job_nation;
                                    if (club != 0 && person->national_job != 5) {
                                        remove_person_from_club(club, (s32)person, 0, 1, 0);
                                        person->national_job = 0;
                                        *(s32 *)((s32)person + 36) = 0;
                                    }
                                }
                                value_8 = person->national_job;
                                if (value_8 > 0 && (value_8 <= 13 || value_8 == 15)) {
                                    if ((s32)person->nation == 0) {
                                        *(s32 *)((s32)person + 36) = 0;
                                        person->national_job = 0;
                                        format_person_name((s32)person, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        print_to_text((u32)text_buffer, (u32)g_009b5b48, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else if ((s32)person->national_job_nation == 0) {
                                        *(s32 *)((s32)person + 36) = 0;
                                        person->national_job = 0;
                                    }
                                }
                            }
                            value_6 = *(s32 *)person_count;
                            value_7 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                            person++;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_7;
                        } while (value_7 < value_6);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                        value_5 = *(s32 *)club_count;
                        count = value_5 - *(s32 *)nation_count;
                        if (count < value_5) {
                            do {
                                ((Club *)(*(s32 *)clubs + count * 581))->reputation = ((Club *)(get_national_team((s32)((Club *)(*(s32 *)clubs + count * 581))->nation)))->reputation / 2;
                                value_5 = *(s32 *)club_count;
                                count++;
                            } while (count < value_5);
                            if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                find_named_record_indexes();
                                return 1;
                            }
                        }
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (value_5 > 0) {
                            value_3 = 0;
                            do {
                                value_4 = (s32)((Club *)(*(s32 *)clubs + value_3))->division;
                                if (value_4 != 0) {
                                    if (strcmp((s8 *)(value_4 + 4), (s8 *)reserve_competition_name) == 0) {
                                        *(s32 *)(*(s32 *)clubs + value_3 + 87) = 0;
                                    }
                                }
                                value = *(s32 *)club_count;
                                value_2 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                                value_3 += 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = value_2;
                            } while (value_2 < value);
                        }
                    }
                    find_named_record_indexes();
                    return 1;
                }
            }
        }
        close_file(file);
        return 0;
    }
    return 0;
}

// fn_0052dad0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_005501d0(s32, s32, s32, s32);
    s32 fn_00946aae(s32) throw();
}

u32 save_database(char *path, s32 is_packed, s32 extra_a, s32 extra_b)
{
    u8 whole_frame[2576];
    char *result;
    char *file_handle;
    char *file_handle_2;
    s32 result_4;
    s32 value;
    StaffHistory *staff_history;
    s32 table_entry_offset;
    s32 whole_frame_2;
    s32 index_14;
    s32 table_entry_address;
    s32 player_count_2;
    Player *players_2;
    s32 table_entry_offset_2;
    s32 file_position;
    char *entry_name;
    s32 whole_frame_3;
    s32 table_entry_address_2;
    s32 whole_frame_4;
    s32 non_player_count_2;
    NonPlayer *non_players_2;
    s32 table_entry_offset_3;
    s32 file_position_2;
    char *entry_name_2;
    s32 table_entry_address_3;
    s32 whole_frame_5;
    s32 preference_count_2;
    s32 table_entry_offset_4;
    s32 file_position_3;
    char *entry_name_3;
    s32 table_entry_address_4;
    s32 value_11;
    s32 index_8;
    s32 person_count_2;
    Person *person;
    s32 table_entry_offset_5;
    s32 table_entry_address_5;
    s32 index_9;
    s32 stadium_count_2;
    Stadium *stadiums_2;
    s32 table_entry_offset_6;
    s32 table_entry_address_6;
    s32 index_10;
    s32 nation_count_2;
    Nation *nation;
    s32 table_entry_offset_7;
    s32 table_entry_address_7;
    s32 index_11;
    s32 city_count_2_2;
    char *cities_2;
    s32 table_entry_offset_8;
    s32 table_entry_address_8;
    s32 index_12;
    s32 extra_competition_history_count_2;
    char *text;
    s32 table_entry_offset_9;
    s32 table_entry_address_9;
    s32 index_13;
    s32 value_29;
    char *competition_history_2;
    s32 table_entry_offset_10;
    s32 table_entry_address_10;
    s32 index_15;
    s32 award_history_count_2;
    char *text_2;
    s32 table_entry_offset_11;
    s32 table_entry_address_11;
    s32 index_16;
    s32 value_37;
    s32 extra_competition_count_2;
    Competition *competition_table_2;
    s32 table_entry_offset_12;
    s32 table_entry_address_12;
    s32 index_17;
    s32 value_42;
    Competition *competitions_2;
    s32 table_entry_offset_13;
    s32 table_entry_address_13;
    s32 index_18;
    s32 total_awards_2;
    char *text_3;
    s32 table_entry_offset_14;
    s32 table_entry_address_14;
    s32 index_19;
    s32 extra_club_count_2;
    Club *club_table_2;
    s32 table_entry_offset_15;
    s32 table_entry_address_15;
    s32 index_20;
    s32 regular_club_count;
    Club *clubs_2;
    s32 table_entry_offset_16;
    s32 table_entry_address_16;
    s32 index_21;
    s32 city_count_3;
    char *text_4;
    s32 table_entry_offset_17;
    s32 table_entry_address_17;
    s32 index_22;
    s32 common_name_count_2;
    PersonName *common_names_2;
    s32 table_entry_offset_18;
    s32 table_entry_address_18;
    s32 index_23;
    s32 second_name_count_2;
    PersonName *second_names_2;
    s32 table_entry_offset_19;
    s32 table_entry_address_19;
    s32 index_24;
    s32 first_name_count_2;
    PersonName *first_names_2;
    s32 table_entry_offset_20;
    s32 table_entry_address_20;
    s32 index_25;
    s32 official_count_2;
    char *officials_3;
    s32 table_entry_offset_21;
    s32 table_entry_address_21;
    s32 index_26;
    char *file_handle_3;
    s32 continent_count_2;
    Continent *continents_2;
    s32 table_entry_address_22;
    s32 i;
    s32 id_4;
    Club *club_address;
    char *competition_history_3;
    s32 id_5;
    Club *club_address_2;
    char *competition_history_4;
    s32 id_6;
    Club *club_address_3;
    char *competition_history_5;
    s32 id_7;
    Club *club_address_4;
    char *competition_history_6;
    s32 id_8;
    Competition *competition_record;
    char *competition_history_7;
    s32 j;
    s32 value_85;
    s32 value_86;
    char *text_5;
    s32 k;
    s32 club;
    Club *club_2;
    StaffHistory *staff_history_2;
    s32 person_id;
    s32 person_id_2;
    StaffHistory *staff_history_3;
    s32 m;
    s32 value_87;
    s32 value_88;
    char *text_6;
    s32 value_89;
    s32 value_90;
    char *text_7;
    s32 value_91;
    s32 value_92;
    char *text_8;
    s32 value_93;
    s32 value_94;
    char *text_9;
    s32 n;
    s32 non_player;
    NonPlayer *non_player_2;
    Person *person_2;
    s32 preferences_2;
    Preferences *preferences_3;
    Person *person_3;
    s32 player;
    Player *player_2;
    Person *person_4;
    s32 club_3;
    Club *club_4;
    Person *person_5;
    s32 national_job_nation;
    Nation *national_job_nation_2;
    Person *person_6;
    s32 second_nation;
    Nation *second_nation_2;
    Person *person_7;
    s32 nation_2;
    Nation *nation_3;
    Person *person_8;
    s32 id;
    PersonName *common_name;
    Person *person_9;
    s32 id_2;
    PersonName *second_name;
    Person *person_10;
    s32 id_3;
    PersonName *first_name;
    Person *person_11;
    s32 index;
    s32 person_id_6;
    Person *person_12;
    NonPlayer *non_players_3;
    s32 person_id_7;
    Person *person_13;
    NonPlayer *non_players_4;
    s32 person_id_8;
    Person *person_14;
    NonPlayer *non_players_5;
    s32 person_id_9;
    Person *person_15;
    NonPlayer *non_players_6;
    s32 person_id_10;
    Person *person_16;
    NonPlayer *non_players_7;
    s32 person_id_3;
    Person *person_17;
    NonPlayer *non_players_8;
    s32 person_id_4;
    Person *person_18;
    NonPlayer *non_players_9;
    s32 person_id_5;
    Person *person_19;
    NonPlayer *non_players_10;
    s32 index_2;
    s32 disliked_staff;
    Person *disliked_staff_2;
    Preferences *preferences_4;
    s32 disliked_staff_3;
    Person *disliked_staff_4;
    Preferences *preferences_5;
    s32 disliked_staff_5;
    Person *disliked_staff_6;
    Preferences *preferences_6;
    s32 favourite_staff;
    Person *favourite_staff_2;
    Preferences *preferences_7;
    s32 favourite_staff_3;
    Person *favourite_staff_4;
    Preferences *preferences_8;
    s32 favourite_staff_5;
    Person *favourite_staff_6;
    Preferences *preferences_9;
    s32 disliked_club;
    Club *disliked_club_2;
    Preferences *preferences_10;
    s32 disliked_club_3;
    Club *disliked_club_4;
    Preferences *preferences_11;
    s32 disliked_club_5;
    Club *disliked_club_6;
    Preferences *preferences_12;
    s32 club_id;
    Club *club_5;
    Preferences *preferences_13;
    s32 club_id_2;
    Club *club_6;
    Preferences *preferences_14;
    s32 club_id_3;
    Club *club_7;
    Preferences *preferences_15;
    s32 index_3;
    s32 nearby_stadium;
    Stadium *nearby_stadium_2;
    Stadium *stadiums_3;
    s32 city;
    City *city_2;
    Stadium *stadiums_4;
    s32 index_4;
    s32 value_106;
    s32 value_107;
    char *officials_4;
    s32 value_108;
    s32 value_109;
    char *officials_5;
    s32 value_110;
    s32 value_111;
    char *officials_6;
    s32 value_112;
    s32 value_113;
    char *officials_7;
    s32 index_5;
    s32 nation_id;
    Nation *nation_4;
    Nation *nation_5;
    s32 nation_id_2;
    Nation *nation_6;
    Nation *nation_7;
    s32 nation_id_3;
    Nation *nation_8;
    Nation *nation_9;
    s32 background_3;
    Colour *background_3_2;
    Nation *nation_10;
    s32 background_2;
    Colour *background_2_2;
    Nation *nation_11;
    s32 background_1;
    Colour *background_1_2;
    Nation *nation_12;
    s32 foreground_3;
    Colour *foreground_3_2;
    Nation *nation_13;
    s32 foreground_2;
    Colour *foreground_2_2;
    Nation *nation_14;
    s32 foreground_1;
    Colour *foreground_1_2;
    Nation *nation_15;
    s32 national_stadium;
    Stadium *national_stadium_2;
    Nation *nation_16;
    s32 capital;
    City *capital_2;
    Nation *nation_17;
    s32 continent;
    Continent *continent_2;
    Nation *nation_18;
    s32 index_6;
    s32 count;
    s32 value_118;
    s32 value_119;
    Club *clubs_3;
    s32 value_120;
    s32 club_offset;
    s32 value_122;
    Person *value_123;
    Club *clubs_4;
    s32 value_124;
    Person *value_125;
    Club *clubs_5;
    s32 value_126;
    Person *value_127;
    Club *clubs_6;
    s32 count_2;
    s32 value_129;
    s32 value_130;
    Club *clubs_7;
    s32 value_131;
    s32 count_3;
    s32 value_133;
    s32 value_134;
    Club *clubs_8;
    s32 value_135;
    s32 count_4;
    s32 value_137;
    s32 value_138;
    Club *clubs_9;
    s32 value_139;
    s32 count_5;
    s32 value_141;
    s32 value_142;
    Club *clubs_10;
    s32 value_143;
    s32 count_6;
    s32 value_145;
    s32 value_146;
    Club *clubs_11;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    Club *clubs_12;
    s32 value_150;
    s32 value_151;
    Club *clubs_13;
    s32 value_152;
    s32 value_153;
    Club *clubs_14;
    s32 value_154;
    s32 value_155;
    Club *clubs_15;
    s32 value_156;
    s32 value_157;
    Club *clubs_16;
    s32 value_158;
    s32 value_159;
    Club *clubs_17;
    s32 value_160;
    s32 value_161;
    Club *clubs_18;
    s32 value_162;
    s32 value_163;
    Club *clubs_19;
    s32 value_164;
    s32 value_165;
    Club *clubs_20;
    s32 value_166;
    Colour *value_167;
    Club *clubs_21;
    s32 value_168;
    Colour *value_169;
    Club *clubs_22;
    s32 value_170;
    Colour *value_171;
    Club *clubs_23;
    s32 value_172;
    Colour *value_173;
    Club *clubs_24;
    s32 value_174;
    Colour *value_175;
    Club *clubs_25;
    s32 value_176;
    Colour *value_177;
    Club *clubs_26;
    s32 value_178;
    Stadium *value_179;
    Club *clubs_27;
    s32 value_180;
    Stadium *value_181;
    Club *clubs_28;
    s32 value_182;
    Competition *value_183;
    Club *clubs_29;
    s32 value_184;
    Competition *value_185;
    Club *clubs_30;
    s32 value_186;
    Competition *value_187;
    Club *clubs_31;
    s32 value_188;
    Nation *value_189;
    Club *clubs_32;
    s32 index_7;
    s32 background;
    Colour *background_4;
    Competition *competitions_3;
    s32 foreground;
    Colour *foreground_4;
    Competition *competitions_4;
    s32 continent_3;
    Continent *continent_4;
    Competition *competitions_5;
    s32 nation_19;
    Nation *nation_20;
    Competition *competitions_6;
    index_26 = 0;
    format_text((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], save_database_text_1);
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 0, 24, -1);
    if (database_load_mode != 0) {
        for (index_7 = 0; index_7 < competition_count_2; index_7++) {
            competitions_6 = competitions;
            nation_20 = competitions_6[index_7].nation;
            if (nation_20 != 0) {
                nation_19 = nation_20->id;
            } else {
                nation_19 = -1;
            }
            competitions_6[index_7].nation = (Nation *)nation_19;
            competitions_5 = competitions;
            continent_4 = competitions_5[index_7].continent;
            if (continent_4 != 0) {
                continent_3 = continent_4->id;
            } else {
                continent_3 = -1;
            }
            competitions_5[index_7].continent = (Continent *)continent_3;
            competitions_4 = competitions;
            foreground_4 = competitions_4[index_7].foreground;
            if (foreground_4 != 0) {
                foreground = foreground_4->id;
            } else {
                foreground = -1;
            }
            competitions_4[index_7].foreground = (Colour *)foreground;
            competitions_3 = competitions;
            background_4 = competitions_3[index_7].background;
            if (background_4 != 0) {
                background = background_4->id;
            } else {
                background = -1;
            }
            competitions_3[index_7].background = (Colour *)background;
        }
        for (index_6 = 0; index_6 < club_count; index_6++) {
            club_offset = index_6 * 581;
            clubs_32 = clubs;
            value_189 = (Nation *)((s32)((Club *)(club_offset + (s32)clubs_32))->nation);
            if (value_189 != 0) {
                value_188 = value_189->id;
            } else {
                value_188 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_32 + 83) = value_188;
            clubs_31 = clubs;
            value_187 = (Competition *)((s32)((Club *)(club_offset + (s32)clubs_31))->division);
            if (value_187 != 0) {
                value_186 = value_187->id;
            } else {
                value_186 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_31 + 87) = value_186;
            clubs_30 = clubs;
            value_185 = (Competition *)((s32)((Club *)(club_offset + (s32)clubs_30))->last_division);
            if (value_185 != 0) {
                value_184 = value_185->id;
            } else {
                value_184 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_30 + 91) = value_184;
            clubs_29 = clubs;
            value_183 = (Competition *)((s32)((Club *)(club_offset + (s32)clubs_29))->reserve_division);
            if (value_183 != 0) {
                value_182 = value_183->id;
            } else {
                value_182 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_29 + 96) = value_182;
            clubs_28 = clubs;
            value_181 = (Stadium *)((s32)((Club *)(club_offset + (s32)clubs_28))->stadium);
            if (value_181 != 0) {
                value_180 = value_181->id;
            } else {
                value_180 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_28 + 105) = value_180;
            clubs_27 = clubs;
            value_179 = (Stadium *)((s32)((Club *)(club_offset + (s32)clubs_27))->reserve_stadium);
            if (value_179 != 0) {
                value_178 = value_179->id;
            } else {
                value_178 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_27 + 110) = value_178;
            clubs_26 = clubs;
            value_177 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_26))->foreground_1);
            if (value_177 != 0) {
                value_176 = value_177->id;
            } else {
                value_176 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_26 + 131) = value_176;
            clubs_25 = clubs;
            value_175 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_25))->foreground_2);
            if (value_175 != 0) {
                value_174 = value_175->id;
            } else {
                value_174 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_25 + 139) = value_174;
            clubs_24 = clubs;
            value_173 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_24))->foreground_3);
            if (value_173 != 0) {
                value_172 = value_173->id;
            } else {
                value_172 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_24 + 147) = value_172;
            clubs_23 = clubs;
            value_171 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_23))->background_1);
            if (value_171 != 0) {
                value_170 = value_171->id;
            } else {
                value_170 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_23 + 135) = value_170;
            clubs_22 = clubs;
            value_169 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_22))->background_2);
            if (value_169 != 0) {
                value_168 = value_169->id;
            } else {
                value_168 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_22 + 143) = value_168;
            clubs_21 = clubs;
            value_167 = (Colour *)((s32)((Club *)(club_offset + (s32)clubs_21))->background_3);
            if (value_167 != 0) {
                value_166 = value_167->id;
            } else {
                value_166 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_21 + 151) = value_166;
            clubs_20 = clubs;
            value_165 = *(s32 *)(club_offset + (s32)clubs_20 + 155);
            if (value_165 != 0) {
                value_164 = *(s32 *)value_165;
            } else {
                value_164 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_20 + 155) = value_164;
            clubs_19 = clubs;
            value_163 = *(s32 *)(club_offset + (s32)clubs_19 + 159);
            if (value_163 != 0) {
                value_162 = *(s32 *)value_163;
            } else {
                value_162 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_19 + 159) = value_162;
            clubs_18 = clubs;
            value_161 = *(s32 *)(club_offset + (s32)clubs_18 + 163);
            if (value_161 != 0) {
                value_160 = *(s32 *)value_161;
            } else {
                value_160 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_18 + 163) = value_160;
            clubs_17 = clubs;
            value_159 = *(s32 *)(club_offset + (s32)clubs_17 + 167);
            if (value_159 != 0) {
                value_158 = *(s32 *)value_159;
            } else {
                value_158 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_17 + 167) = value_158;
            clubs_16 = clubs;
            value_157 = *(s32 *)(club_offset + (s32)clubs_16 + 171);
            if (value_157 != 0) {
                value_156 = *(s32 *)value_157;
            } else {
                value_156 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_16 + 171) = value_156;
            clubs_15 = clubs;
            value_155 = *(s32 *)(club_offset + (s32)clubs_15 + 175);
            if (value_155 != 0) {
                value_154 = *(s32 *)value_155;
            } else {
                value_154 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_15 + 175) = value_154;
            clubs_14 = clubs;
            value_153 = *(s32 *)(club_offset + (s32)clubs_14 + 179);
            if (value_153 != 0) {
                value_152 = *(s32 *)value_153;
            } else {
                value_152 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_14 + 179) = value_152;
            clubs_13 = clubs;
            value_151 = *(s32 *)(club_offset + (s32)clubs_13 + 183);
            if (value_151 != 0) {
                value_150 = *(s32 *)value_151;
            } else {
                value_150 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_13 + 183) = value_150;
            clubs_12 = clubs;
            value_149 = *(s32 *)(club_offset + (s32)clubs_12 + 187);
            if (value_149 != 0) {
                value_148 = *(s32 *)value_149;
            } else {
                value_148 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_12 + 187) = value_148;
            count_6 = 50;
            value_147 = club_offset;
            do {
                clubs_11 = clubs;
                value_146 = *(s32 *)(value_147 + (s32)clubs_11 + 215);
                if (value_146 != 0) {
                    value_145 = *(s32 *)value_146;
                } else {
                    value_145 = -1;
                }
                *(s32 *)(value_147 + (s32)clubs_11 + 215) = value_145;
                value_147 += 4;
                count_6--;
            } while (count_6 != 0);
            count_5 = 7;
            value_143 = club_offset;
            do {
                clubs_10 = clubs;
                value_142 = *(s32 *)(value_143 + (s32)clubs_10 + 435);
                if (value_142 != 0) {
                    value_141 = *(s32 *)value_142;
                } else {
                    value_141 = -1;
                }
                *(s32 *)(value_143 + (s32)clubs_10 + 435) = value_141;
                value_143 += 4;
                count_5--;
            } while (count_5 != 0);
            count_4 = 5;
            value_139 = club_offset;
            do {
                clubs_9 = clubs;
                value_138 = *(s32 *)(value_139 + (s32)clubs_9 + 415);
                if (value_138 != 0) {
                    value_137 = *(s32 *)value_138;
                } else {
                    value_137 = -1;
                }
                *(s32 *)(value_139 + (s32)clubs_9 + 415) = value_137;
                value_139 += 4;
                count_4--;
            } while (count_4 != 0);
            count_3 = 3;
            value_135 = club_offset;
            do {
                clubs_8 = clubs;
                value_134 = *(s32 *)(value_135 + (s32)clubs_8 + 463);
                if (value_134 != 0) {
                    value_133 = *(s32 *)value_134;
                } else {
                    value_133 = -1;
                }
                *(s32 *)(value_135 + (s32)clubs_8 + 463) = value_133;
                value_135 += 4;
                count_3--;
            } while (count_3 != 0);
            count_2 = 3;
            value_131 = club_offset;
            do {
                clubs_7 = clubs;
                value_130 = *(s32 *)(value_131 + (s32)clubs_7 + 195);
                if (value_130 != 0) {
                    value_129 = *(s32 *)value_130;
                } else {
                    value_129 = -1;
                }
                *(s32 *)(value_131 + (s32)clubs_7 + 195) = value_129;
                value_131 += 4;
                count_2--;
            } while (count_2 != 0);
            clubs_6 = clubs;
            value_127 = (Person *)((s32)((Club *)(club_offset + (s32)clubs_6))->manager);
            if (value_127 != 0) {
                value_126 = value_127->id;
            } else {
                value_126 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_6 + 207) = value_126;
            clubs_5 = clubs;
            value_125 = (Person *)((s32)((Club *)(club_offset + (s32)clubs_5))->chairman);
            if (value_125 != 0) {
                value_124 = value_125->id;
            } else {
                value_124 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_5 + 191) = value_124;
            clubs_4 = clubs;
            value_123 = (Person *)((s32)((Club *)(club_offset + (s32)clubs_4))->assistant_manager);
            if (value_123 != 0) {
                value_122 = value_123->id;
            } else {
                value_122 = -1;
            }
            *(s32 *)(club_offset + (s32)clubs_4 + 211) = value_122;
            value_120 = club_offset + 480;
            count = 20;
            do {
                clubs_3 = clubs;
                value_119 = *(s32 *)(value_120 + (s32)clubs_3);
                if (value_119 != 0) {
                    value_118 = *(s32 *)value_119;
                } else {
                    value_118 = -1;
                }
                *(s32 *)(value_120 + (s32)clubs_3) = value_118;
                value_120 += 4;
                count--;
            } while (count != 0);
        }
        for (index_5 = 0; index_5 < nation_count; index_5++) {
            nation_18 = nations;
            continent_2 = nation_18[index_5].continent;
            if (continent_2 != 0) {
                continent = continent_2->id;
            } else {
                continent = -1;
            }
            nation_18[index_5].continent = (Continent *)continent;
            nation_17 = nations;
            capital_2 = nation_17[index_5].capital;
            if (capital_2 != 0) {
                capital = capital_2->id;
            } else {
                capital = -1;
            }
            nation_17[index_5].capital = (City *)capital;
            nation_16 = nations;
            national_stadium_2 = nation_16[index_5].national_stadium;
            if (national_stadium_2 != 0) {
                national_stadium = national_stadium_2->id;
            } else {
                national_stadium = -1;
            }
            nation_16[index_5].national_stadium = (Stadium *)national_stadium;
            nation_15 = nations;
            foreground_1_2 = nation_15[index_5].foreground_1;
            if (foreground_1_2 != 0) {
                foreground_1 = foreground_1_2->id;
            } else {
                foreground_1 = -1;
            }
            nation_15[index_5].foreground_1 = (Colour *)foreground_1;
            nation_14 = nations;
            foreground_2_2 = nation_14[index_5].foreground_2;
            if (foreground_2_2 != 0) {
                foreground_2 = foreground_2_2->id;
            } else {
                foreground_2 = -1;
            }
            nation_14[index_5].foreground_2 = (Colour *)foreground_2;
            nation_13 = nations;
            foreground_3_2 = nation_13[index_5].foreground_3;
            if (foreground_3_2 != 0) {
                foreground_3 = foreground_3_2->id;
            } else {
                foreground_3 = -1;
            }
            nation_13[index_5].foreground_3 = (Colour *)foreground_3;
            nation_12 = nations;
            background_1_2 = nation_12[index_5].background_1;
            if (background_1_2 != 0) {
                background_1 = background_1_2->id;
            } else {
                background_1 = -1;
            }
            nation_12[index_5].background_1 = (Colour *)background_1;
            nation_11 = nations;
            background_2_2 = nation_11[index_5].background_2;
            if (background_2_2 != 0) {
                background_2 = background_2_2->id;
            } else {
                background_2 = -1;
            }
            nation_11[index_5].background_2 = (Colour *)background_2;
            nation_10 = nations;
            background_3_2 = nation_10[index_5].background_3;
            if (background_3_2 != 0) {
                background_3 = background_3_2->id;
            } else {
                background_3 = -1;
            }
            nation_10[index_5].background_3 = (Colour *)background_3;
            nation_9 = nations;
            nation_8 = (Nation *)*(s32 *)((s32)&nation_9[index_5] + 272);
            if (nation_8 != 0) {
                nation_id_3 = nation_8->id;
            } else {
                nation_id_3 = -1;
            }
            *(s32 *)((s32)&nation_9[index_5] + 272) = nation_id_3;
            nation_7 = nations;
            nation_6 = (Nation *)*(s32 *)((s32)&nation_7[index_5] + 276);
            if (nation_6 != 0) {
                nation_id_2 = nation_6->id;
            } else {
                nation_id_2 = -1;
            }
            *(s32 *)((s32)&nation_7[index_5] + 276) = nation_id_2;
            nation_5 = nations;
            nation_4 = (Nation *)*(s32 *)((s32)&nation_5[index_5] + 280);
            if (nation_4 != 0) {
                nation_id = nation_4->id;
            } else {
                nation_id = -1;
            }
            *(s32 *)((s32)&nation_5[index_5] + 280) = nation_id;
        }
        for (index_4 = 0; index_4 < official_count; index_4++) {
            officials_7 = officials;
            value_113 = ((Row43_297 *)officials_7)[index_4].field_4;
            if (value_113 != 0) {
                value_112 = *(s32 *)(value_113 + 51);
            } else {
                value_112 = -1;
            }
            ((Row43_297 *)officials_7)[index_4].field_4 = value_112;
            officials_6 = officials;
            value_111 = ((Row43_297 *)officials_6)[index_4].field_8;
            if (value_111 != 0) {
                value_110 = *(s32 *)(value_111 + 51);
            } else {
                value_110 = -1;
            }
            ((Row43_297 *)officials_6)[index_4].field_8 = value_110;
            officials_5 = officials;
            value_109 = ((Row43_297 *)officials_5)[index_4].field_16;
            if (value_109 != 0) {
                value_108 = *(s32 *)value_109;
            } else {
                value_108 = -1;
            }
            ((Row43_297 *)officials_5)[index_4].field_16 = value_108;
            officials_4 = officials;
            value_107 = ((Row43_297 *)officials_4)[index_4].field_1a;
            if (value_107 != 0) {
                value_106 = *(s32 *)value_107;
            } else {
                value_106 = -1;
            }
            ((Row43_297 *)officials_4)[index_4].field_1a = value_106;
        }
        for (index_3 = 0; index_3 < stadium_count; index_3++) {
            stadiums_4 = stadiums;
            city_2 = stadiums_4[index_3].city;
            if (city_2 != 0) {
                city = city_2->id;
            } else {
                city = -1;
            }
            stadiums_4[index_3].city = (City *)city;
            stadiums_3 = stadiums;
            nearby_stadium_2 = stadiums_3[index_3].nearby_stadium;
            if (nearby_stadium_2 != 0) {
                nearby_stadium = nearby_stadium_2->id;
            } else {
                nearby_stadium = -1;
            }
            stadiums_3[index_3].nearby_stadium = (Stadium *)nearby_stadium;
        }
        for (index_2 = 0; index_2 < preference_count; index_2++) {
            preferences_15 = preferences;
            club_7 = (Club *)*(s32 *)preferences_15[index_2].favourite_clubs;
            if (club_7 != 0) {
                club_id_3 = club_7->id;
            } else {
                club_id_3 = -1;
            }
            *(s32 *)preferences_15[index_2].favourite_clubs = club_id_3;
            preferences_14 = preferences;
            club_6 = (Club *)*(s32 *)((s32)&preferences_14[index_2] + 8);
            if (club_6 != 0) {
                club_id_2 = club_6->id;
            } else {
                club_id_2 = -1;
            }
            *(s32 *)((s32)&preferences_14[index_2] + 8) = club_id_2;
            preferences_13 = preferences;
            club_5 = (Club *)*(s32 *)((s32)&preferences_13[index_2] + 12);
            if (club_5 != 0) {
                club_id = club_5->id;
            } else {
                club_id = -1;
            }
            *(s32 *)((s32)&preferences_13[index_2] + 12) = club_id;
            preferences_12 = preferences;
            disliked_club_6 = preferences_12[index_2].disliked_clubs[0];
            if (disliked_club_6 != 0) {
                disliked_club_5 = disliked_club_6->id;
            } else {
                disliked_club_5 = -1;
            }
            preferences_12[index_2].disliked_clubs[0] = (Club *)disliked_club_5;
            preferences_11 = preferences;
            disliked_club_4 = preferences_11[index_2].disliked_clubs[1];
            if (disliked_club_4 != 0) {
                disliked_club_3 = disliked_club_4->id;
            } else {
                disliked_club_3 = -1;
            }
            preferences_11[index_2].disliked_clubs[1] = (Club *)disliked_club_3;
            preferences_10 = preferences;
            disliked_club_2 = preferences_10[index_2].disliked_clubs[2];
            if (disliked_club_2 != 0) {
                disliked_club = disliked_club_2->id;
            } else {
                disliked_club = -1;
            }
            preferences_10[index_2].disliked_clubs[2] = (Club *)disliked_club;
            preferences_9 = preferences;
            favourite_staff_6 = preferences_9[index_2].favourite_staff[0];
            if (favourite_staff_6 != 0) {
                favourite_staff_5 = favourite_staff_6->id;
            } else {
                favourite_staff_5 = -1;
            }
            preferences_9[index_2].favourite_staff[0] = (Person *)favourite_staff_5;
            preferences_8 = preferences;
            favourite_staff_4 = preferences_8[index_2].favourite_staff[1];
            if (favourite_staff_4 != 0) {
                favourite_staff_3 = favourite_staff_4->id;
            } else {
                favourite_staff_3 = -1;
            }
            preferences_8[index_2].favourite_staff[1] = (Person *)favourite_staff_3;
            preferences_7 = preferences;
            favourite_staff_2 = preferences_7[index_2].favourite_staff[2];
            if (favourite_staff_2 != 0) {
                favourite_staff = favourite_staff_2->id;
            } else {
                favourite_staff = -1;
            }
            preferences_7[index_2].favourite_staff[2] = (Person *)favourite_staff;
            preferences_6 = preferences;
            disliked_staff_6 = preferences_6[index_2].disliked_staff[0];
            if (disliked_staff_6 != 0) {
                disliked_staff_5 = disliked_staff_6->id;
            } else {
                disliked_staff_5 = -1;
            }
            preferences_6[index_2].disliked_staff[0] = (Person *)disliked_staff_5;
            preferences_5 = preferences;
            disliked_staff_4 = preferences_5[index_2].disliked_staff[1];
            if (disliked_staff_4 != 0) {
                disliked_staff_3 = disliked_staff_4->id;
            } else {
                disliked_staff_3 = -1;
            }
            preferences_5[index_2].disliked_staff[1] = (Person *)disliked_staff_3;
            preferences_4 = preferences;
            disliked_staff_2 = preferences_4[index_2].disliked_staff[2];
            if (disliked_staff_2 != 0) {
                disliked_staff = disliked_staff_2->id;
            } else {
                disliked_staff = -1;
            }
            preferences_4[index_2].disliked_staff[2] = (Person *)disliked_staff;
        }
        for (index = 0; index < non_player_count; index++) {
            non_players_10 = non_players;
            person_19 = non_players_10[index].field_23;
            if (person_19 != 0) {
                person_id_5 = person_19->id;
            } else {
                person_id_5 = -1;
            }
            non_players_10[index].field_23 = (Person *)person_id_5;
            non_players_9 = non_players;
            person_18 = non_players_9[index].field_27;
            if (person_18 != 0) {
                person_id_4 = person_18->id;
            } else {
                person_id_4 = -1;
            }
            non_players_9[index].field_27 = (Person *)person_id_4;
            non_players_8 = non_players;
            person_17 = non_players_8[index].field_2b;
            if (person_17 != 0) {
                person_id_3 = person_17->id;
            } else {
                person_id_3 = -1;
            }
            non_players_8[index].field_2b = (Person *)person_id_3;
            non_players_7 = non_players;
            person_16 = non_players_7[index].field_2f;
            if (person_16 != 0) {
                person_id_10 = person_16->id;
            } else {
                person_id_10 = -1;
            }
            non_players_7[index].field_2f = (Person *)person_id_10;
            non_players_6 = non_players;
            person_15 = non_players_6[index].field_33;
            if (person_15 != 0) {
                person_id_9 = person_15->id;
            } else {
                person_id_9 = -1;
            }
            non_players_6[index].field_33 = (Person *)person_id_9;
            non_players_5 = non_players;
            person_14 = non_players_5[index].field_37;
            if (person_14 != 0) {
                person_id_8 = person_14->id;
            } else {
                person_id_8 = -1;
            }
            non_players_5[index].field_37 = (Person *)person_id_8;
            non_players_4 = non_players;
            person_13 = non_players_4[index].field_3b;
            if (person_13 != 0) {
                person_id_7 = person_13->id;
            } else {
                person_id_7 = -1;
            }
            non_players_4[index].field_3b = (Person *)person_id_7;
            non_players_3 = non_players;
            person_12 = non_players_3[index].field_3f;
            if (person_12 != 0) {
                person_id_6 = person_12->id;
            } else {
                person_id_6 = -1;
            }
            non_players_3[index].field_3f = (Person *)person_id_6;
        }
        for (n = 0; n < person_count; n++) {
            person_11 = persons;
            first_name = person_11[n].first_name;
            if (first_name != 0) {
                id_3 = first_name->id;
            } else {
                id_3 = -1;
            }
            person_11[n].first_name = (PersonName *)id_3;
            person_10 = persons;
            second_name = person_10[n].second_name;
            if (second_name != 0) {
                id_2 = second_name->id;
            } else {
                id_2 = -1;
            }
            person_10[n].second_name = (PersonName *)id_2;
            person_9 = persons;
            common_name = person_9[n].common_name;
            if (common_name != 0) {
                id = common_name->id;
            } else {
                id = -1;
            }
            person_9[n].common_name = (PersonName *)id;
            person_8 = persons;
            nation_3 = person_8[n].nation;
            if (nation_3 != 0) {
                nation_2 = nation_3->id;
            } else {
                nation_2 = -1;
            }
            person_8[n].nation = (Nation *)nation_2;
            person_7 = persons;
            second_nation_2 = person_7[n].second_nation;
            if (second_nation_2 != 0) {
                second_nation = second_nation_2->id;
            } else {
                second_nation = -1;
            }
            person_7[n].second_nation = (Nation *)second_nation;
            person_6 = persons;
            national_job_nation_2 = person_6[n].national_job_nation;
            if (national_job_nation_2 != 0) {
                national_job_nation = national_job_nation_2->id;
            } else {
                national_job_nation = -1;
            }
            person_6[n].national_job_nation = (Nation *)national_job_nation;
            person_5 = persons;
            club_4 = person_5[n].club;
            if (club_4 != 0) {
                club_3 = club_4->id;
            } else {
                club_3 = -1;
            }
            person_5[n].club = (Club *)club_3;
            person_4 = persons;
            player_2 = person_4[n].player;
            if (player_2 != 0) {
                player = player_2->id;
            } else {
                player = -1;
            }
            person_4[n].player = (Player *)player;
            person_3 = persons;
            preferences_3 = person_3[n].preferences;
            if (preferences_3 != 0) {
                preferences_2 = preferences_3->id;
            } else {
                preferences_2 = -1;
            }
            person_3[n].preferences = (Preferences *)preferences_2;
            person_2 = persons;
            non_player_2 = person_2[n].non_player;
            if (non_player_2 != 0) {
                non_player = non_player_2->id;
            } else {
                non_player = -1;
            }
            person_2[n].non_player = (NonPlayer *)non_player;
        }
        for (m = 0; m < total_awards; m++) {
            text_9 = all_awards;
            value_94 = ((Row101 *)text_9)[m].field_53;
            if (value_94 != 0) {
                value_93 = *(s32 *)value_94;
            } else {
                value_93 = -1;
            }
            ((Row101 *)text_9)[m].field_53 = value_93;
            text_8 = all_awards;
            value_92 = ((Row101 *)text_8)[m].field_57;
            if (value_92 != 0) {
                value_91 = *(s32 *)value_92;
            } else {
                value_91 = -1;
            }
            ((Row101 *)text_8)[m].field_57 = value_91;
            text_7 = all_awards;
            value_90 = ((Row101 *)text_7)[m].field_5b;
            if (value_90 != 0) {
                value_89 = *(s32 *)value_90;
            } else {
                value_89 = -1;
            }
            ((Row101 *)text_7)[m].field_5b = value_89;
            text_6 = all_awards;
            value_88 = ((Row101 *)text_6)[m].field_5f;
            if (value_88 != 0) {
                value_87 = *(s32 *)value_88;
            } else {
                value_87 = -1;
            }
            ((Row101 *)text_6)[m].field_5f = value_87;
        }
        for (k = 0; k < staff_history_count; k++) {
            staff_history_3 = staff_histories;
            person_id_2 = staff_history_3[k].person_id;
            if (person_id_2 != 0) {
                person_id = *(s32 *)person_id_2;
            } else {
                person_id = -1;
            }
            staff_history_3[k].person_id = person_id;
            staff_history_2 = staff_histories;
            club_2 = staff_history_2[k].club;
            if (club_2 != 0) {
                club = club_2->id;
            } else {
                club = -1;
            }
            staff_history_2[k].club = (Club *)club;
        }
        for (j = 0; j < city_count; j++) {
            text_5 = cities_3;
            value_86 = ((Row56 *)text_5)[j].field_1f;
            if (value_86 != 0) {
                value_85 = *(s32 *)value_86;
            } else {
                value_85 = -1;
            }
            ((Row56 *)text_5)[j].field_1f = value_85;
        }
        for (i = 0; i < competition_history_count; i++) {
            competition_history_7 = competition_history;
            competition_record = ((WinnerHistoryEntry *)competition_history_7)[i].competition;
            if (competition_record != 0) {
                id_8 = competition_record->id;
            } else {
                id_8 = -1;
            }
            ((WinnerHistoryEntry *)competition_history_7)[i].competition = (Competition *)id_8;
            competition_history_6 = competition_history;
            club_address_4 = ((WinnerHistoryEntry *)competition_history_6)[i].winner;
            if (club_address_4 != 0) {
                id_7 = club_address_4->id;
            } else {
                id_7 = -1;
            }
            ((WinnerHistoryEntry *)competition_history_6)[i].winner = (Club *)id_7;
            competition_history_5 = competition_history;
            club_address_3 = ((WinnerHistoryEntry *)competition_history_5)[i].runner_up;
            if (club_address_3 != 0) {
                id_6 = club_address_3->id;
            } else {
                id_6 = -1;
            }
            ((WinnerHistoryEntry *)competition_history_5)[i].runner_up = (Club *)id_6;
            competition_history_4 = competition_history;
            club_address_2 = ((WinnerHistoryEntry *)competition_history_4)[i].third_place;
            if (club_address_2 != 0) {
                id_5 = club_address_2->id;
            } else {
                id_5 = -1;
            }
            ((WinnerHistoryEntry *)competition_history_4)[i].third_place = (Club *)id_5;
            competition_history_3 = competition_history;
            club_address = ((WinnerHistoryEntry *)competition_history_3)[i].host;
            if (club_address != 0) {
                id_4 = club_address->id;
            } else {
                id_4 = -1;
            }
            ((WinnerHistoryEntry *)competition_history_3)[i].host = (Club *)id_4;
        }
    }
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 1, 24, -1);
    table_entry_address_22 = (u32)g_00ae1ab3;
    while (table_entry_address_22 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_22 == 3) {
            memcpy((s32 *)*(u8 (*)[1476])(s32)&whole_frame[640], (s32 *)((u32)database_file_table + index_26 * 67), 67);
            break;
        }
        table_entry_address_22 += 67;
        index_26++;
    }
    if (continents != 0) {
        if (index_26 >= 22) {
            print_to_text(text_buffer, save_database_text_2, index_file_name);
            REPORT_ERROR(database_source, 0x103b);
        }
        if (continents != 0) {
            whole_frame_2 = 0;
            if (index_26 < 22) {
                if (is_packed != 0) {
                    file_handle_3 = open_zip_entry(path, (char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640], 1, extra_a, extra_b);
                } else {
                    file_handle_3 = open_file_for_writing(path, (char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640]);
                }
                if (file_handle_3 == 0) {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                        return 0;
                    }
                    return 0;
                }
                continent_count_2 = continent_count;
                continents_2 = continents;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) = 0;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) = 1;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) = continent_count_2;
                if (write_continent_records(file_handle_3, is_packed, continents_2, continent_count_2) == 0) {
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_3);
                    }
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                        return 0;
                    }
                    return 0;
                }
                if (is_packed != 0) {
                    *(s32 *)&whole_frame[4] = (s32)file_handle_3;
                    flush_buffered((u32)&whole_frame[4]);
                } else {
                    close_file((s32)file_handle_3);
                }
            } else {
                goto go_on;
            }
        }
    }
    whole_frame_2 = 0;
    if (index_26 < 22) {
        whole_frame_2 = 1;
    }
    go_on:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 2, 24, -1);
    index_25 = 0;
    table_entry_address_21 = (u32)g_00ae1ab3;
    while (table_entry_address_21 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_21 == 7) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_25 * 67), 67);
            break;
        }
        table_entry_address_21 += 67;
        index_25++;
    }
    if (officials != 0) {
        if (index_25 >= 22) {
            print_to_text(text_buffer, save_database_text_3, index_file_name);
            REPORT_ERROR(database_source, 0x106c);
        }
        if (officials != 0) {
            if (index_25 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_21 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    official_count_2 = official_count;
                    officials_3 = officials;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_21) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_21) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_21) = official_count_2;
                    if (write_43_byte_records(file_handle_2, is_packed, officials_3, official_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        } else {
                            again:;
                            close_file((s32)file_handle_2);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                    } else if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_2;
            }
        }
    }
    if (index_25 < 22) {
        whole_frame_2++;
    }
    go_on_2:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 3, 24, -1);
    index_24 = 0;
    table_entry_address_20 = (u32)g_00ae1ab3;
    while (table_entry_address_20 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_20 == 13) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_24 * 67), 67);
            break;
        }
        table_entry_address_20 += 67;
        index_24++;
    }
    if (first_names != 0) {
        if (index_24 >= 22) {
            print_to_text(text_buffer, save_database_text_4, index_file_name);
            REPORT_ERROR(database_source, 0x109e);
        }
        if (first_names != 0) {
            if (index_24 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_20 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    first_name_count_2 = first_name_count;
                    first_names_2 = first_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_20) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_20) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_20) = first_name_count_2;
                    if (write_person_name_records(file_handle_2, is_packed, first_names_2, first_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_3;
            }
        }
    }
    if (index_24 < 22) {
        whole_frame_2++;
    }
    go_on_3:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 4, 24, -1);
    index_23 = 0;
    table_entry_address_19 = (u32)g_00ae1ab3;
    while (table_entry_address_19 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_19 == 14) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_23 * 67), 67);
            break;
        }
        table_entry_address_19 += 67;
        index_23++;
    }
    if (second_names != 0) {
        if (index_23 >= 22) {
            print_to_text(text_buffer, save_database_text_5, index_file_name);
            REPORT_ERROR(database_source, 0x10d0);
        }
        if (second_names != 0) {
            if (index_23 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_19 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    second_name_count_2 = second_name_count;
                    second_names_2 = second_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_19) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_19) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_19) = second_name_count_2;
                    if (write_person_name_records(file_handle_2, is_packed, second_names_2, second_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_4;
            }
        }
    }
    if (index_23 < 22) {
        whole_frame_2++;
    }
    go_on_4:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 5, 24, -1);
    index_22 = 0;
    table_entry_address_18 = (u32)g_00ae1ab3;
    while (table_entry_address_18 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_18 == 15) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_22 * 67), 67);
            break;
        }
        table_entry_address_18 += 67;
        index_22++;
    }
    if (common_names != 0) {
        if (index_22 >= 22) {
            print_to_text(text_buffer, save_database_text_6, index_file_name);
            REPORT_ERROR(database_source, 0x1102);
        }
        if (common_names != 0) {
            if (index_22 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_18 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    common_name_count_2 = common_name_count;
                    common_names_2 = common_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_18) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_18) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_18) = common_name_count_2;
                    if (write_person_name_records(file_handle_2, is_packed, common_names_2, common_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_5;
            }
        }
    }
    if (index_22 < 22) {
        whole_frame_2++;
    }
    go_on_5:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 6, 24, -1);
    index_21 = 0;
    table_entry_address_17 = (u32)g_00ae1ab3;
    while (table_entry_address_17 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_17 == 21) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_21 * 67), 67);
            break;
        }
        table_entry_address_17 += 67;
        index_21++;
    }
    if (cities_3 != 0) {
        if (index_21 >= 22) {
            print_to_text(text_buffer, save_database_text_7, index_file_name);
            REPORT_ERROR(database_source, 0x1134);
        }
        if (cities_3 != 0) {
            if (index_21 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_17 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    city_count_3 = city_count;
                    text_4 = cities_3;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_17) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_17) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_17) = city_count_3;
                    if (write_56_byte_records(file_handle_2, is_packed, text_4, city_count_3) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_6;
            }
        }
    }
    if (index_21 < 22) {
        whole_frame_2++;
    }
    go_on_6:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 7, 24, -1);
    index_20 = 0;
    table_entry_address_16 = (u32)g_00ae1ab3;
    while (table_entry_address_16 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_16 == 0) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_20 * 67), 67);
            break;
        }
        table_entry_address_16 += 67;
        index_20++;
    }
    if (clubs != 0) {
        if (index_20 >= 22) {
            print_to_text(text_buffer, save_database_text_8, index_file_name);
            REPORT_ERROR(database_source, 0x1166);
        }
        if (clubs != 0) {
            if (index_20 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_16 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    clubs_2 = clubs;
                    regular_club_count = club_count - extra_club_count;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_16) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_16) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_16) = regular_club_count;
                    if (write_club_records(file_handle_2, is_packed, clubs_2, regular_club_count) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_7;
            }
        }
    }
    if (index_20 < 22) {
        whole_frame_2++;
    }
    go_on_7:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 8, 24, -1);
    index_19 = 0;
    table_entry_address_15 = (u32)g_00ae1ab3;
    while (table_entry_address_15 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_15 == 1) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_19 * 67), 67);
            break;
        }
        table_entry_address_15 += 67;
        index_19++;
    }
    if (club_table != 0) {
        if (index_19 >= 22) {
            print_to_text(text_buffer, save_database_text_9, index_file_name);
            REPORT_ERROR(database_source, 0x1198);
        }
        if (club_table != 0) {
            if (index_19 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_15 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    extra_club_count_2 = extra_club_count;
                    club_table_2 = club_table;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_15) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_15) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_15) = extra_club_count_2;
                    if (write_club_records(file_handle_2, is_packed, club_table_2, extra_club_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_8;
            }
        }
    }
    if (index_19 < 22) {
        whole_frame_2++;
    }
    go_on_8:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 9, 24, -1);
    index_18 = 0;
    table_entry_address_14 = (u32)g_00ae1ab3;
    while (table_entry_address_14 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_14 == 11) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_18 * 67), 67);
            break;
        }
        table_entry_address_14 += 67;
        index_18++;
    }
    if (all_awards != 0) {
        if (index_18 >= 22) {
            print_to_text(text_buffer, save_database_text_10, index_file_name);
            REPORT_ERROR(database_source, 0x11ca);
        }
        if (all_awards != 0) {
            if (index_18 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_14 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    total_awards_2 = total_awards;
                    text_3 = all_awards;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_14) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_14) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_14) = total_awards_2;
                    if (write_101_byte_records(file_handle_2, is_packed, text_3, total_awards_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_9;
            }
        }
    }
    if (index_18 < 22) {
        whole_frame_2++;
    }
    go_on_9:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 10, 24, -1);
    index_17 = 0;
    table_entry_address_13 = (u32)g_00ae1ab3;
    while (table_entry_address_13 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_13 == 12) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_17 * 67), 67);
            break;
        }
        table_entry_address_13 += 67;
        index_17++;
    }
    if (competitions != 0) {
        if (index_17 >= 22) {
            print_to_text(text_buffer, save_database_text_11, index_file_name);
            REPORT_ERROR(database_source, 0x11fc);
        }
        if (competitions != 0) {
            if (index_17 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_13 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    competitions_2 = competitions;
                    value_42 = competition_count_2 - *(s32 *)g_00ae2344 - extra_competition_count;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_13) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_13) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_13) = value_42;
                    if (here::fn_005501d0((s32)file_handle_2, is_packed, (s32)competitions_2, value_42) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    if (database_load_mode != 0) {
                        resolve_database_indexes(0);
                    }
                    return 0;
                }
            } else {
                goto go_on_10;
            }
        }
    }
    if (index_17 < 22) {
        whole_frame_2++;
    }
    go_on_10:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 11, 24, -1);
    index_16 = 0;
    table_entry_address_12 = (u32)g_00ae1ab3;
    while (table_entry_address_12 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_12 == 16) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_16 * 67), 67);
            break;
        }
        table_entry_address_12 += 67;
        index_16++;
    }
    if (competition_table != 0) {
        if (index_16 >= 22) {
            print_to_text(text_buffer, save_database_text_12, index_file_name);
            REPORT_ERROR(database_source, 0x122e);
        }
        if (competition_table != 0) {
            if (index_16 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_12 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    extra_competition_count_2 = extra_competition_count;
                    competition_table_2 = competition_table;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_12) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_12) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_12) = extra_competition_count_2;
                    if (here::fn_005501d0((s32)file_handle_2, is_packed, (s32)competition_table_2, extra_competition_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            if (database_load_mode != 0) {
                                resolve_database_indexes(0);
                            }
                            return 0;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    value_37 = *(s32 *)g_00ae2344;
                    if (value_37 > 0 && here::fn_005501d0((s32)file_handle_2, is_packed, (s32)&competitions[competition_count_2] - value_37 * 107, value_37) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_11;
            }
        }
    }
    if (index_16 < 22) {
        whole_frame_2++;
    }
    go_on_11:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 12, 24, -1);
    index_15 = 0;
    table_entry_address_11 = (u32)g_00ae1ab3;
    while (table_entry_address_11 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_11 == 18) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_15 * 67), 67);
            break;
        }
        table_entry_address_11 += 67;
        index_15++;
    }
    if (award_history != 0) {
        if (index_15 >= 22) {
            print_to_text(text_buffer, save_database_text_13, index_file_name);
            REPORT_ERROR(database_source, 0x1268);
        }
        if (award_history != 0) {
            if (index_15 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_11 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    award_history_count_2 = award_history_count;
                    text_2 = award_history;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_11) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_11) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_11) = award_history_count_2;
                    if (write_58_byte_records(file_handle_2, is_packed, text_2, award_history_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_12;
            }
        }
    }
    if (index_15 < 22) {
        whole_frame_2++;
    }
    go_on_12:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 13, 24, -1);
    index_13 = 0;
    table_entry_address_10 = (u32)g_00ae1ab3;
    while (table_entry_address_10 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_10 == 19) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_13 * 67), 67);
            break;
        }
        table_entry_address_10 += 67;
        index_13++;
    }
    if (competition_history != 0) {
        if (index_13 >= 22) {
            print_to_text(text_buffer, save_database_text_14, index_file_name);
            REPORT_ERROR(database_source, 0x129a);
        }
        if (competition_history != 0) {
            if (index_13 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_10 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    competition_history_2 = competition_history;
                    value_29 = competition_history_count - extra_competition_history_count;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_10) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_10) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_10) = value_29;
                    if (write_26_byte_records(file_handle_2, is_packed, competition_history_2, value_29) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_13;
            }
        }
    }
    if (index_13 < 22) {
        whole_frame_2++;
    }
    go_on_13:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 14, 24, -1);
    index_12 = 0;
    table_entry_address_9 = (u32)g_00ae1ab3;
    while (table_entry_address_9 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_9 == 20) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_12 * 67), 67);
            break;
        }
        table_entry_address_9 += 67;
        index_12++;
    }
    if (competition_histories != 0) {
        if (index_12 >= 22) {
            print_to_text(text_buffer, save_database_text_15, index_file_name);
            REPORT_ERROR(database_source, 0x12cc);
        }
        if (competition_histories != 0) {
            if (index_12 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_9 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    extra_competition_history_count_2 = extra_competition_history_count;
                    text = competition_histories;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_9) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_9) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_9) = extra_competition_history_count_2;
                    if (write_26_byte_records(file_handle_2, is_packed, text, extra_competition_history_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_14;
            }
        }
    }
    if (index_12 < 22) {
        whole_frame_2++;
    }
    go_on_14:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 15, 24, -1);
    index_11 = 0;
    table_entry_address_8 = (u32)g_00ae1ab3;
    while (table_entry_address_8 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_8 == 2) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_11 * 67), 67);
            break;
        }
        table_entry_address_8 += 67;
        index_11++;
    }
    if (colours != 0) {
        if (index_11 >= 22) {
            print_to_text(text_buffer, save_database_text_16, index_file_name);
            REPORT_ERROR(database_source, 0x12fe);
        }
        if (colours != 0) {
            if (index_11 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_8 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    city_count_2_2 = colour_count;
                    cities_2 = colours;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_8) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_8) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_8) = city_count_2_2;
                    if (write_58_byte_records(file_handle_2, is_packed, cities_2, city_count_2_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_15;
            }
        }
    }
    if (index_11 < 22) {
        whole_frame_2++;
    }
    go_on_15:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 16, 24, -1);
    index_10 = 0;
    table_entry_address_7 = (u32)g_00ae1ab3;
    while (table_entry_address_7 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_7 == 4) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_10 * 67), 67);
            break;
        }
        table_entry_address_7 += 67;
        index_10++;
    }
    if (nations != 0) {
        if (index_10 >= 22) {
            print_to_text(text_buffer, save_database_text_17, index_file_name);
            REPORT_ERROR(database_source, 0x1330);
        }
        if (nations != 0) {
            if (index_10 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_7 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    nation_count_2 = nation_count;
                    nation = nations;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_7) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_7) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_7) = nation_count_2;
                    if (write_nation_records(file_handle_2, is_packed, nation, nation_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle_2);
                        if (database_load_mode != 0) {
                            resolve_database_indexes(0);
                        }
                        return 0;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_16;
            }
        }
    }
    if (index_10 < 22) {
        whole_frame_2++;
    }
    go_on_16:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 17, 24, -1);
    index_9 = 0;
    table_entry_address_6 = (u32)g_00ae1ab3;
    while (table_entry_address_6 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_6 == 5) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_9 * 67), 67);
            break;
        }
        table_entry_address_6 += 67;
        index_9++;
    }
    if (stadiums != 0) {
        if (index_9 >= 22) {
            print_to_text(text_buffer, save_database_text_2, index_file_name);
            REPORT_ERROR(database_source, 0x1362);
        }
        if (stadiums != 0) {
            if (index_9 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_6 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    stadium_count_2 = stadium_count;
                    stadiums_2 = stadiums;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_6) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_6) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_6) = stadium_count_2;
                    if (write_stadium_records(file_handle_2, is_packed, stadiums_2, stadium_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        goto again;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_17;
            }
        }
    }
    if (index_9 < 22) {
        whole_frame_2++;
    }
    go_on_17:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 18, 24, -1);
    index_8 = 0;
    table_entry_address_5 = (u32)g_00ae1ab3;
    while (table_entry_address_5 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_5 == 6) {
            *(s32 *)&whole_frame[4] = whole_frame_2;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_8 * 67), 67);
            break;
        }
        table_entry_address_5 += 67;
        index_8++;
    }
    if (persons != 0) {
        if (index_8 >= 22) {
            print_to_text(text_buffer, save_database_text_18, index_file_name);
            REPORT_ERROR(database_source, 0x1394);
        }
        if (persons != 0) {
            if (index_8 < 22) {
                if (is_packed != 0) {
                    file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                table_entry_offset_5 = whole_frame_2 * 67;
                if (file_handle_2 != 0) {
                    person_count_2 = person_count;
                    person = persons;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_5) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_5) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_5) = person_count_2;
                    if (write_person_records(file_handle_2, is_packed, person, person_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        goto again;
                    }
                    if (is_packed != 0) {
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = (s32)file_handle_2;
                        flush_buffered((u32)*(u8 (*)[7])(s32)&whole_frame[12]);
                    } else {
                        close_file((s32)file_handle_2);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_18;
            }
        }
    }
    if (index_8 < 22) {
        whole_frame_2++;
    }
    go_on_18:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 19, 24, -1);
    whole_frame_5 = 0;
    table_entry_address_4 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (table_entry_address_4 < (s32)g_00ae2075) {
        value_11 = *(s32 *)table_entry_address_4;
        if (value_11 == 8 || value_11 == 22) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_5;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + whole_frame_5 * 67), 67);
            goto go_on_19;
        }
        table_entry_address_4 += 67;
        whole_frame_5++;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_5;
    go_on_19:;
    if (preferences != 0) {
        if (whole_frame_5 >= 22) {
            print_to_text(text_buffer, save_database_text_19, index_file_name);
            REPORT_ERROR(database_source, 0x13c6);
        }
        if (preferences != 0) {
            if (whole_frame_5 < 22) {
                table_entry_offset_4 = whole_frame_2 * 67;
                entry_name_3 = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + table_entry_offset_4);
                if (strcmp(entry_name_3, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name_3, save_database_text_20);
                }
                if (is_packed != 0) {
                    file_handle = open_zip_entry(path, entry_name_3, 1, extra_a, extra_b);
                } else {
                    file_handle = open_file_for_writing(path, entry_name_3);
                }
                if (file_handle != 0) {
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 51) + table_entry_offset_4) = 22;
                    if (is_packed != 0) {
                        file_position_3 = tell_zip_entry((ZipArchive *)file_handle);
                    } else {
                        file_position_3 = here::fn_00946aae((s32)file_handle);
                    }
                    preference_count_2 = preference_count;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_4) = file_position_3;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_4) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_4) = preference_count_2;
                    if (write_preference_records(file_handle, is_packed, preferences, preference_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)file_handle;
                            flush_buffered((u32)&whole_frame[4]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle);
                        goto go_on_28;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)file_handle;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)file_handle);
                    }
                    whole_frame_5 = *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12];
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_20;
            }
        }
    }
    if (whole_frame_5 < 22) {
        whole_frame_2++;
    }
    go_on_20:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 20, 24, -1);
    whole_frame_4 = 0;
    table_entry_address_3 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (table_entry_address_3 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_3 == 9) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_4;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + whole_frame_4 * 67), 67);
            goto go_on_21;
        }
        table_entry_address_3 += 67;
        whole_frame_4++;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_4;
    go_on_21:;
    if (non_players != 0) {
        if (whole_frame_4 >= 22) {
            print_to_text(text_buffer, save_database_text_21, index_file_name);
            REPORT_ERROR(database_source, 0x13ff);
        }
        if (non_players != 0) {
            if (whole_frame_4 < 22) {
                table_entry_offset_3 = whole_frame_2 * 67;
                entry_name_2 = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + table_entry_offset_3);
                if (strcmp(entry_name_2, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name_2, save_database_text_22);
                }
                if (is_packed != 0) {
                    file_handle = open_zip_entry(path, entry_name_2, 1, extra_a, extra_b);
                } else {
                    file_handle = open_file_for_writing(path, entry_name_2);
                }
                if (file_handle != 0) {
                    if (is_packed != 0) {
                        file_position_2 = tell_zip_entry((ZipArchive *)file_handle);
                    } else {
                        file_position_2 = here::fn_00946aae((s32)file_handle);
                    }
                    non_player_count_2 = non_player_count;
                    non_players_2 = non_players;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_3) = file_position_2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_3) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_3) = non_player_count_2;
                    if (write_non_player_records(file_handle, is_packed, non_players_2, non_player_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[8] = (s32)file_handle;
                            flush_buffered((u32)&whole_frame[8]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle);
                        goto go_on_28;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)file_handle;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)file_handle);
                    }
                    whole_frame_4 = *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12];
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_22;
            }
        }
    }
    if (whole_frame_4 < 22) {
        whole_frame_2++;
    }
    go_on_22:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 21, 24, -1);
    whole_frame_3 = 0;
    table_entry_address_2 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (table_entry_address_2 < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address_2 == 10) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_3;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + whole_frame_3 * 67), 67);
            goto go_on_23;
        }
        table_entry_address_2 += 67;
        whole_frame_3++;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_3;
    go_on_23:;
    if (players != 0) {
        if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] >= 22) {
            print_to_text(text_buffer, save_database_text_23, index_file_name);
            REPORT_ERROR(database_source, 0x1437);
        }
        if (players != 0) {
            if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] < 22) {
                table_entry_offset_2 = whole_frame_2 * 67;
                entry_name = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + table_entry_offset_2);
                if (strcmp(entry_name, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name, save_database_text_24);
                }
                if (is_packed != 0) {
                    file_handle = open_zip_entry(path, entry_name, 1, extra_a, extra_b);
                } else {
                    file_handle = open_file_for_writing(path, entry_name);
                }
                if (file_handle != 0) {
                    if (is_packed != 0) {
                        file_position = tell_zip_entry((ZipArchive *)file_handle);
                    } else {
                        file_position = here::fn_00946aae((s32)file_handle);
                    }
                    player_count_2 = player_count;
                    players_2 = players;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset_2) = file_position;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset_2) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset_2) = player_count_2;
                    if (write_player_records(file_handle, is_packed, players_2, player_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[8] = (s32)file_handle;
                            flush_buffered((u32)&whole_frame[8]);
                            goto go_on_28;
                        }
                        close_file((s32)file_handle);
                        goto go_on_28;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)file_handle;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)file_handle);
                    }
                } else {
                    goto go_on_28;
                }
            } else {
                goto go_on_24;
            }
        }
    }
    if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] < 22) {
        whole_frame_2++;
    }
    go_on_24:;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 22, 24, -1);
    index_14 = 0;
    table_entry_address = (u32)g_00ae1ab3;
    while (table_entry_address < (s32)g_00ae2075) {
        if (*(s32 *)table_entry_address == 17) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)database_file_table + index_14 * 67), 67);
            break;
        }
        table_entry_address += 67;
        index_14++;
    }
    if (staff_histories != 0) {
        if (index_14 >= 22) {
            print_to_text(text_buffer, save_database_text_25, index_file_name);
            REPORT_ERROR(database_source, 0x1470);
        }
        if (staff_histories != 0 && index_14 < 22) {
            if (is_packed != 0) {
                file_handle_2 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
            } else {
                file_handle_2 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
            }
            table_entry_offset = whole_frame_2 * 67;
            if (file_handle_2 != 0) {
                value = staff_history_count;
                staff_history = staff_histories;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + table_entry_offset) = 0;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + table_entry_offset) = 1;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + table_entry_offset) = value;
                if (write_staff_history_records(file_handle_2, is_packed, staff_history, value) == 0) {
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)file_handle_2;
                        flush_buffered((u32)&whole_frame[8]);
                        goto go_on_28;
                    }
                    goto again;
                }
                if (is_packed != 0) {
                    *(s32 *)&whole_frame[8] = (s32)file_handle_2;
                    flush_buffered((u32)&whole_frame[8]);
                } else {
                    close_file((s32)file_handle_2);
                }
            } else {
                goto go_on_28;
            }
        }
    }
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 23, 24, -1);
    if (is_packed != 0) {
        file_handle = open_zip_entry(path, index_file_name, 1, extra_a, extra_b);
    } else {
        file_handle = open_file_for_writing(path, index_file_name);
    }
    if (file_handle == 0) {
        if (database_load_mode != 0) {
            resolve_database_indexes((s32)file_handle);
            return 0;
        }
        return 0;
    }
    if (is_packed != 0) {
        write_buffered((char *)g_00ae2344, 4, 1, (BufferedFile *)file_handle);
        write_buffered((char *)g_00ae2348, 4, 1, (BufferedFile *)file_handle);
        result_4 = write_buffered((char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640], 67, 22, (BufferedFile *)file_handle);
    } else {
        write_file((u32)g_00ae2344, 4, 1, file_handle);
        write_file((u32)g_00ae2348, 4, 1, file_handle);
        result_4 = write_file((u32)*(u8 (*)[1476])(s32)&whole_frame[640], 67, 22, file_handle);
    }
    if (result_4 != 22) {
        if (is_packed != 0) {
            *(s32 *)&whole_frame[8] = (s32)file_handle;
            flush_buffered((u32)&whole_frame[8]);
        } else {
            close_file((s32)file_handle);
        }
        if (is_packed != 0) {
            *(s32 *)&whole_frame[8] = (s32)file_handle;
            flush_buffered((u32)&whole_frame[8]);
        } else {
            close_file((s32)file_handle);
        }
    } else {
        *(s8 *)&whole_frame[19] = 1;
        if (is_packed != 0) {
            write_buffered((char *)&whole_frame[19], 1, 1, (BufferedFile *)file_handle);
            write_buffered((char *)(u32)*(u8 (*)[460])(s32)&whole_frame[2116], 460, 1, (BufferedFile *)file_handle);
        } else {
            write_file((u32)&whole_frame[19], 1, 1, file_handle);
            write_file((u32)*(u8 (*)[460])(s32)&whole_frame[2116], 460, 1, file_handle);
        }
        if (club_original_indexes == 0) {
            *(s32 *)&whole_frame[4] = -1;
            if (is_packed != 0) {
                write_buffered((char *)&whole_frame[4], 4, 1, (BufferedFile *)file_handle);
            } else {
                write_file((u32)&whole_frame[4], 4, 1, file_handle);
                goto otherwise_2;
            }
        } else if (is_packed != 0) {
            write_buffered((char *)&club_count, 4, 1, (BufferedFile *)file_handle);
            write_buffered(club_original_indexes, club_count * 4, 1, (BufferedFile *)file_handle);
        } else {
            write_file((u32)&club_count, 4, 1, file_handle);
            write_file((s32)club_original_indexes, club_count * 4, 1, file_handle);
            goto otherwise_2;
        }
        write_buffered((char *)&current_language, 4, 1, (BufferedFile *)file_handle);
        *(s32 *)&whole_frame[8] = (s32)file_handle;
        flush_buffered((u32)&whole_frame[8]);
        goto go_on_25;
        otherwise_2:;
        write_file((u32)&current_language, 4, 1, file_handle);
        close_file((s32)file_handle);
        go_on_25:;
        if (database_load_mode != 0) {
            resolve_database_indexes(1);
        }
        if (is_packed != 0) {
            result = build_file_path(data_folder, empty_text);
            strcpy((char *)(s8 *)*(u8 (*)[260])(s32)&whole_frame[124], result);
            add_files_to_zip(path, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[124], database_temp_pattern, extra_a, extra_b);
        }
        return 1;
    }
    go_on_28:;
    if (database_load_mode != 0) {
        resolve_database_indexes(0);
    }
    return 0;
}

// fn_005315a0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b605c[];
extern "C" u8 g_009b6088[];
extern "C" u8 g_009b60b4[];
extern "C" u8 g_009b60dc[];
extern "C" u8 g_009b6110[];
extern "C" u8 g_009b6140[];
extern "C" u8 g_009b6164[];
extern "C" u8 g_009b6188[];
extern "C" u8 g_009b61ac[];
extern "C" u8 g_009b61d0[];
extern "C" u8 g_009b61f4[];
extern "C" u8 g_009b6218[];
extern "C" u8 g_009b6240[];
extern "C" u8 g_009b6274[];
extern "C" u8 g_009b62b0[];
extern "C" u8 continent_count[];  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 city_count[];  // g_00ae2354
extern "C" u8 stadium_count[];  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 non_player_count[];  // g_00ae2368
extern "C" u8 player_count[];  // g_00ae236c
extern "C" u8 preference_count[];  // g_00ae2370
extern "C" u8 staff_history_count[];  // g_00ae2374
extern "C" u8 competition_count_2[];  // g_00ae2378
extern "C" u8 competition_history_count[];  // g_00ae237c
extern "C" u8 total_awards[];  // g_00ae2388
extern "C" u8 official_count[];  // g_00ae2390
extern "C" u8 colour_count[];  // g_00ae2394
extern "C" u8 continents[];  // g_00ae23a4
extern "C" u8 nations[];  // g_00ae23a8
extern "C" u8 cities_3[];  // g_00ae23ac
extern "C" u8 stadiums[];  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" u8 non_players[];  // g_00ae23c0
extern "C" u8 players[];  // g_00ae23c4
extern "C" u8 preferences[];  // g_00ae23c8
extern "C" u8 staff_histories[];  // g_00ae23cc
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 competition_history[];  // g_00ae23d4
extern "C" u8 all_awards[];  // g_00ae23e0
extern "C" u8 officials[];  // g_00ae23e8
extern "C" u8 colours[];  // g_00ae23ec
extern "C" u8 first_names[];  // g_00ae23f0
extern "C" u8 second_names[];  // g_00ae23f4
extern "C" u8 common_names[];  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma pack(push, 1)
struct R43 { s32 f0; s32 f4; s32 f8; char gap[10]; s32 f22; s32 f26; char rest[13]; };
#pragma pack(pop)
struct Tab { R43 *p; R43 &at(s32 i) { return p[i]; } R43 *ptr(s32 i) { return p + i; } };
void fn_005315a0(s32 is_after_save)
{
    u8 file_type[256];
    u8 file_name[256];
    u8 file_name_2[256];
    u8 file_type_2[256];
    u8 file_type_3[256];
    u8 file_name_3[256];
    s32 index = 0;
    if (*(s32 *)club_count > 0) {
        do {
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->nation < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 83) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->nation > *(s32 *)nation_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b62b0, (s32)((Club *)(index * 581 + *(s32 *)clubs))->nation);
                    *(s32 *)(index * 581 + *(s32 *)clubs + 83) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 83) = *(s32 *)nations + (s32)((Club *)(index * 581 + *(s32 *)clubs))->nation * 290;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->division >= 0 && (s32)((Club *)(index * 581 + *(s32 *)clubs))->division <= *(s32 *)competition_count_2) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 87) = (s32)((Club *)(index * 581 + *(s32 *)clubs))->division * 107 + *(s32 *)competitions;
            } else {
                *(s32 *)(index * 581 + *(s32 *)clubs + 87) = 0;
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->last_division < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 91) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->last_division > *(s32 *)competition_count_2) {
                    print_to_text((u32)text_buffer, (u32)g_009b6274, (s32)((Club *)(index * 581 + *(s32 *)clubs))->last_division);
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 91) = (s32)((Club *)(index * 581 + *(s32 *)clubs))->last_division * 107 + *(s32 *)competitions;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_division < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_division > *(s32 *)competition_count_2) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 96) = (s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_division * 107 + *(s32 *)competitions;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->stadium < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 105) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->stadium > *(s32 *)stadium_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6240, (s32)((Club *)(index * 581 + *(s32 *)clubs))->stadium);
                    *(s32 *)(index * 581 + *(s32 *)clubs + 105) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 105) = *(s32 *)stadiums + (s32)((Club *)(index * 581 + *(s32 *)clubs))->stadium * 78;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_stadium < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 110) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_stadium > *(s32 *)stadium_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 110) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 110) = *(s32 *)stadiums + (s32)((Club *)(index * 581 + *(s32 *)clubs))->reserve_stadium * 78;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_1 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 131) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_1 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 131) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 131) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_1 * 58;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_2 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 139) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_2 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 139) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 139) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_2 * 58;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_3 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 147) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_3 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 147) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 147) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->foreground_3 * 58;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_1 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 135) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_1 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 135) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 135) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->background_1 * 58;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_2 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 143) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_2 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 143) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 143) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->background_2 * 58;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_3 < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 151) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->background_3 > *(s32 *)colour_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 151) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 151) = *(s32 *)colours + (s32)((Club *)(index * 581 + *(s32 *)clubs))->background_3 * 58;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 155) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 155) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 155) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 155) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 155) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 155) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 159) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 159) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 159) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 159) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 159) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 159) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 163) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 163) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 163) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 163) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 163) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 163) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 167) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 167) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 167) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 167) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 167) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 167) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 171) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 171) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 171) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 171) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 171) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 171) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 175) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 175) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 175) > *(s32 *)person_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 175) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 175) = *(s32 *)persons + *(s32 *)(index * 581 + *(s32 *)clubs + 175) * 110;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 179) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 179) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 179) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 179) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 179) = *(s32 *)(index * 581 + *(s32 *)clubs + 179) * 581 + *(s32 *)clubs;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 183) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 183) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 183) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 183) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 183) = *(s32 *)(index * 581 + *(s32 *)clubs + 183) * 581 + *(s32 *)clubs;
                }
            }
            if (*(s32 *)(index * 581 + *(s32 *)clubs + 187) < 0) {
                *(s32 *)(index * 581 + *(s32 *)clubs + 187) = 0;
            } else {
                if (*(s32 *)(index * 581 + *(s32 *)clubs + 187) > *(s32 *)club_count) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 187) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 187) = *(s32 *)(index * 581 + *(s32 *)clubs + 187) * 581 + *(s32 *)clubs;
                }
            }
            for (s32 index_4 = 0; index_4 < 50; index_4++) {
                s32 value_4 = *(s32 *)clubs;
                if (is_after_save == 0 && *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) >= *(s32 *)person_count) {
                    if (*(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) > *(s32 *)person_count + 1325) {
                        print_to_text((u32)text_buffer, (u32)g_009b6218, index, *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215));
                        value_4 = *(s32 *)clubs;
                    }
                } else {
                    if (*(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) >= 0) {
                        *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) = *(s32 *)persons + *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) * 110;
                        continue;
                    }
                }
                *(s32 *)(index * 581 + index_4 * 4 + value_4 + 215) = 0;
                ;
            }
            for (s32 index_3 = 0; index_3 < 7; index_3++) {
                if (*(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61f4, index, *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435));
                    *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = 0;
                } else {
                    if (*(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) >= 0) {
                        *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = *(s32 *)persons + *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) * 110;
                    } else {
                        *(s32 *)(index * 581 + index_3 * 4 + *(s32 *)clubs + 435) = 0;
                    }
                }
            }
            for (s32 index_2 = 0; index_2 < 5; index_2++) {
                if (*(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61d0, index, *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415));
                    *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = 0;
                } else {
                    if (*(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) >= 0) {
                        *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = *(s32 *)persons + *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) * 110;
                    } else {
                        *(s32 *)(index * 581 + index_2 * 4 + *(s32 *)clubs + 415) = 0;
                    }
                }
            }
            for (s32 n = 0; n < 3; n++) {
                if (*(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b61ac, index, *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463));
                    *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = 0;
                } else {
                    if (*(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) >= 0) {
                        *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = *(s32 *)persons + *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) * 110;
                    } else {
                        *(s32 *)(index * 581 + n * 4 + *(s32 *)clubs + 463) = 0;
                    }
                }
            }
            for (s32 m = 0; m < 3; m++) {
                if (*(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6188, index, *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195));
                    *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = 0;
                } else {
                    if (*(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) >= 0) {
                        *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = *(s32 *)persons + *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) * 110;
                    } else {
                        *(s32 *)(index * 581 + m * 4 + *(s32 *)clubs + 195) = 0;
                    }
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->manager >= 0) {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->manager >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6164, index, (s32)((Club *)(index * 581 + *(s32 *)clubs))->manager);
                    *(s32 *)(index * 581 + *(s32 *)clubs + 207) = 0;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 207) = *(s32 *)persons + (s32)((Club *)(index * 581 + *(s32 *)clubs))->manager * 110;
                }
            } else {
                *(s32 *)(index * 581 + *(s32 *)clubs + 207) = 0;
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->chairman >= *(s32 *)person_count) {
                print_to_text((u32)text_buffer, (u32)g_009b6140, index, (s32)((Club *)(index * 581 + *(s32 *)clubs))->chairman);
                *(s32 *)(index * 581 + *(s32 *)clubs + 191) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->chairman >= 0) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 191) = *(s32 *)persons + (s32)((Club *)(index * 581 + *(s32 *)clubs))->chairman * 110;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 191) = 0;
                }
            }
            if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->assistant_manager >= *(s32 *)person_count) {
                print_to_text((u32)text_buffer, (u32)g_009b6110, index, (s32)((Club *)(index * 581 + *(s32 *)clubs))->assistant_manager);
                *(s32 *)(index * 581 + *(s32 *)clubs + 211) = 0;
            } else {
                if ((s32)((Club *)(index * 581 + *(s32 *)clubs))->assistant_manager >= 0) {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 211) = *(s32 *)persons + (s32)((Club *)(index * 581 + *(s32 *)clubs))->assistant_manager * 110;
                } else {
                    *(s32 *)(index * 581 + *(s32 *)clubs + 211) = 0;
                }
            }
            for (s32 j = 0; j < 20; j++) {
                if (*(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) >= *(s32 *)person_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b60dc, index, *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480));
                    *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = 0;
                } else {
                    if (*(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) >= 0) {
                        *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = *(s32 *)persons + *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) * 110;
                    } else {
                        *(s32 *)(index * 581 + j * 4 + *(s32 *)clubs + 480) = 0;
                    }
                }
            }
            index++;
        } while (index < *(s32 *)club_count);
    }
    s32 count_10 = 0;
    if (*(s32 *)nation_count > 0) {
        do {
            s32 k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->continent;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 113) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 113) = *(s32 *)continents + k * 198;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->capital;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 122) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 122) = *(s32 *)cities_3 + k * 56;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->national_stadium;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 128) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 128) = *(s32 *)stadiums + k * 78;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->foreground_1;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 144) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 144) = *(s32 *)colours + k * 58;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->foreground_2;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 152) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 152) = *(s32 *)colours + k * 58;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->foreground_3;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 160) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 160) = *(s32 *)colours + k * 58;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->background_1;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 148) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 148) = *(s32 *)colours + k * 58;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->background_2;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 156) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 156) = *(s32 *)colours + k * 58;
            }
            k = (s32)((Nation *)(count_10 * 290 + *(s32 *)nations))->background_3;
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 164) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 164) = *(s32 *)colours + k * 58;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)nations + 272);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 272) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 272) = *(s32 *)nations + k * 290;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)nations + 276);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 276) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 276) = *(s32 *)nations + k * 290;
            }
            k = *(s32 *)(count_10 * 290 + *(s32 *)nations + 280);
            if (k < 0) {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 280) = 0;
            } else {
                *(s32 *)(count_10 * 290 + *(s32 *)nations + 280) = *(s32 *)nations + k * 290;
            }
            count_10++;
        } while (count_10 < *(s32 *)nation_count);
    }
    s32 count_9 = 0;
    if (*(s32 *)official_count > 0) {
        do {
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 4) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) = *(s32 *)(count_9 * 43 + *(s32 *)officials + 4) * 60 + *(s32 *)first_names;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 8) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) = *(s32 *)(count_9 * 43 + *(s32 *)officials + 8) * 60 + *(s32 *)second_names;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 22) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) = *(s32 *)nations + *(s32 *)(count_9 * 43 + *(s32 *)officials + 22) * 290;
            }
            if (*(s32 *)(count_9 * 43 + *(s32 *)officials + 26) < 0) {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) = 0;
            } else {
                *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) = *(s32 *)cities_3 + *(s32 *)(count_9 * 43 + *(s32 *)officials + 26) * 56;
            }
            count_9++;
        } while (count_9 < *(s32 *)official_count);
    }
    s32 count_8 = 0;
    if (*(s32 *)stadium_count > 0) {
        do {
            if ((s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->city < 0) {
                *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
            } else {
                if ((s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->city > *(s32 *)city_count) {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
                } else {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = *(s32 *)cities_3 + (s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->city * 56;
                }
            }
            if ((s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->nearby_stadium < 0) {
                *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) = 0;
            } else {
                if ((s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->nearby_stadium > *(s32 *)stadium_count) {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 56) = 0;
                } else {
                    *(s32 *)(count_8 * 78 + *(s32 *)stadiums + 72) = *(s32 *)stadiums + (s32)((Stadium *)(count_8 * 78 + *(s32 *)stadiums))->nearby_stadium * 78;
                }
            }
            count_8++;
        } while (count_8 < *(s32 *)stadium_count);
    }
    s32 count_7 = 0;
    if (*(s32 *)preference_count > 0) {
        do {
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 4) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 8) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 12) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 16) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 20) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) = *(s32 *)clubs + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 24) * 581;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 28) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 32) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 36) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 40) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 44) * 110;
            }
            if (*(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) < 0) {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) = 0;
            } else {
                *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) = *(s32 *)persons + *(s32 *)(*(s32 *)preferences + count_7 * 52 + 48) * 110;
            }
            count_7++;
        } while (count_7 < *(s32 *)preference_count);
    }
    s32 count_6 = 0;
    if (*(s32 *)non_player_count > 0) {
        do {
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_23 < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_23 >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 35) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_23 * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_27 < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_27 >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 39) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_27 * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2b < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2b >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 43) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2b * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2f < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2f >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 47) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_2f * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_33 < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_33 >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 51) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_33 * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_37 < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_37 >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 55) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_37 * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3b < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3b >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 59) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3b * 110;
                }
            }
            if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3f < 0) {
                *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = 0;
            } else {
                if ((s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3f >= *(s32 *)person_count) {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = 0;
                } else {
                    *(s32 *)(*(s32 *)non_players + count_6 * 68 + 63) = *(s32 *)persons + (s32)((NonPlayer *)(*(s32 *)non_players + count_6 * 68))->field_3f * 110;
                }
            }
            count_6++;
        } while (count_6 < *(s32 *)non_player_count);
    }
    s32 arguments = 0;
    if (*(s32 *)person_count > 0) {
        do {
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->first_name < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 4) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 4) = (s32)((Person *)(arguments * 110 + *(s32 *)persons))->first_name * 60 + *(s32 *)first_names;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->second_name < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 8) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 8) = (s32)((Person *)(arguments * 110 + *(s32 *)persons))->second_name * 60 + *(s32 *)second_names;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->common_name < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 12) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 12) = (s32)((Person *)(arguments * 110 + *(s32 *)persons))->common_name * 60 + *(s32 *)common_names;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->nation < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 26) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 26) = *(s32 *)nations + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->nation * 290;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->club < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 57) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 57) = *(s32 *)clubs + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->club * 581;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->second_nation < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 30) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 30) = *(s32 *)nations + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->second_nation * 290;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->national_job_nation < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 36) = 0;
            } else {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 36) = *(s32 *)clubs + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->national_job_nation * 581;
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->player < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 97) = 0;
            } else {
                if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->player >= *(s32 *)player_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b60b4, arguments, (s32)((Person *)(arguments * 110 + *(s32 *)persons))->player);
                    split_path((u32)database_source, 0, 0, (u32)file_name_2, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_3, 0x18f6);
                    show_message((u32)error_title, (u32)message_text, 0);
                    Person *value_3 = (Person *)(*(s32 *)persons);
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + (s32)value_3 + 97) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)persons + 97) = *(s32 *)players + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->player * 70;
                }
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->preferences < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 101) = 0;
            } else {
                if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->preferences >= *(s32 *)preference_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b6088, arguments, (s32)((Person *)(arguments * 110 + *(s32 *)persons))->preferences);
                    split_path((u32)database_source, 0, 0, (u32)file_name, (u32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 0x1907);
                    show_message((u32)error_title, (u32)message_text, 0);
                    Person *value_2 = (Person *)(*(s32 *)persons);
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + (s32)value_2 + 101) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)persons + 101) = *(s32 *)preferences + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->preferences * 52;
                }
            }
            if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->non_player < 0) {
                *(s32 *)(arguments * 110 + *(s32 *)persons + 105) = 0;
            } else {
                if ((s32)((Person *)(arguments * 110 + *(s32 *)persons))->non_player >= *(s32 *)non_player_count) {
                    print_to_text((u32)text_buffer, (u32)g_009b605c, arguments, (s32)((Person *)(arguments * 110 + *(s32 *)persons))->non_player);
                    split_path((u32)database_source, 0, 0, (u32)file_name_3, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_2, 0x1918);
                    show_message((u32)error_title, (u32)message_text, 0);
                    Person *value = (Person *)(*(s32 *)persons);
                    *(s32 *)left_button_down = 0;
                    *(s32 *)(arguments * 110 + (s32)value + 105) = 0;
                } else {
                    *(s32 *)(arguments * 110 + *(s32 *)persons + 105) = *(s32 *)non_players + (s32)((Person *)(arguments * 110 + *(s32 *)persons))->non_player * 68;
                }
            }
            arguments++;
        } while (arguments < *(s32 *)person_count);
    }
    s32 count_5 = 0;
    if (*(s32 *)total_awards > 0) {
        do {
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) >= *(s32 *)continent_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) = *(s32 *)continents + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 83) * 198;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) >= *(s32 *)nation_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) = *(s32 *)nations + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 87) * 290;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) >= *(s32 *)colour_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) = *(s32 *)colours + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 91) * 58;
                }
            }
            if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) < 0) {
                *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = 0;
            } else {
                if (*(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) >= *(s32 *)colour_count) {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = 0;
                } else {
                    *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) = *(s32 *)colours + *(s32 *)(*(s32 *)all_awards + count_5 * 101 + 95) * 58;
                }
            }
            count_5++;
        } while (count_5 < *(s32 *)total_awards);
    }
    s32 count_4 = 0;
    if (*(s32 *)staff_history_count > 0) {
        do {
            if (((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->person_id < 0) {
                ((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->person_id = 0;
            } else {
                ((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->person_id = *(s32 *)persons + ((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->person_id * 110;
            }
            if ((s32)((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->club < 0) {
                *(s32 *)(*(s32 *)staff_histories + count_4 * 17 + 10) = 0;
            } else {
                *(s32 *)(*(s32 *)staff_histories + count_4 * 17 + 10) = *(s32 *)clubs + (s32)((StaffHistory *)(*(s32 *)staff_histories + count_4 * 17))->club * 581;
            }
            count_4++;
        } while (count_4 < *(s32 *)staff_history_count);
    }
    s32 count_3 = 0;
    if (*(s32 *)city_count > 0) {
        do {
            if (*(s32 *)(count_3 * 56 + *(s32 *)cities_3 + 31) < 0) {
                *(s32 *)(count_3 * 56 + *(s32 *)cities_3 + 31) = 0;
            } else {
                *(s32 *)(count_3 * 56 + *(s32 *)cities_3 + 31) = *(s32 *)nations + *(s32 *)(count_3 * 56 + *(s32 *)cities_3 + 31) * 290;
            }
            count_3++;
        } while (count_3 < *(s32 *)city_count);
    }
    s32 count_2 = 0;
    if (*(s32 *)competition_history_count > 0) {
        do {
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) = *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 4) * 107 + *(s32 *)competitions;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 10) * 581;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) = 0;
            } else {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 14) * 581;
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = 0;
            } else {
                if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) > *(s32 *)club_count) {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = 0;
                } else {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 18) * 581;
                }
            }
            if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) < 0) {
                *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = 0;
            } else {
                if (*(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) > *(s32 *)club_count) {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = 0;
                } else {
                    *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) = *(s32 *)clubs + *(s32 *)(*(s32 *)competition_history + count_2 * 26 + 22) * 581;
                }
            }
            count_2++;
        } while (count_2 < *(s32 *)competition_history_count);
    }
    s32 count = 0;
    if (*(s32 *)competition_count_2 > 0) {
        do {
            if ((s32)((Competition *)(count * 107 + *(s32 *)competitions))->nation < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 93) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 93) = *(s32 *)nations + (s32)((Competition *)(count * 107 + *(s32 *)competitions))->nation * 290;
            }
            if ((s32)((Competition *)(count * 107 + *(s32 *)competitions))->continent < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 89) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 89) = *(s32 *)continents + (s32)((Competition *)(count * 107 + *(s32 *)competitions))->continent * 198;
            }
            if ((s32)((Competition *)(count * 107 + *(s32 *)competitions))->foreground < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 97) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 97) = *(s32 *)colours + (s32)((Competition *)(count * 107 + *(s32 *)competitions))->foreground * 58;
            }
            if ((s32)((Competition *)(count * 107 + *(s32 *)competitions))->background < 0) {
                *(s32 *)(count * 107 + *(s32 *)competitions + 101) = 0;
            } else {
                *(s32 *)(count * 107 + *(s32 *)competitions + 101) = *(s32 *)colours + (s32)((Competition *)(count * 107 + *(s32 *)competitions))->background * 58;
            }
            count++;
        } while (count < *(s32 *)competition_count_2);

    }

}

// fn_00532e00 plays
void scramble_database_people()
{
    s32 other_index;
    Person *other_person;
    u8 international_caps;
    u8 international_goals;
    Player *player;
    s8 result;
    Player *player_2;
    s8 caps_removed;
    s32 index;
    PersonName *common_name;
    s32 count;
    PersonName *common_names_2;
    s32 common_name_index;
    Person *person;
    Person *people;
    s32 common_name_count_2;
    PersonName *person_name;
    PersonName *second;
    PersonName *first;
    Nation *nation;
    swap_random_players();
    people = persons;
    person = people;
    for (index = 0; index < person_count; index = index + 1, person = person + 1) {
        nation = person->nation;
        if (nation != 0) {
            first = pick_first_name(nation);
            if (first != 0 && first->name[0] != 0) {
                person->first_name = first;
            }
            second = pick_second_name(person->nation);
            if (second != 0 && second->name[0] != 0) {
                person->second_name = second;
            }
            common_name_index = blank_common_name_index;
            if (common_name_index == -1) {
                common_name_count_2 = common_name_count;
                count = 0;
                if (common_name_count_2 > 0) {
                    common_names_2 = common_names;
                    person_name = common_names_2;
                    do {
                        if (person_name->name[0] == 0) {
                            blank_common_name_index = count;
                            if (count == -1) {
                                break;
                            }
                            common_name = &common_names_2[count];
                            goto go_on;
                        }
                        count++;
                        person_name++;
                    } while (count < common_name_count_2);
                }
                common_name_index = random_below(common_name_count_2);
            }
            common_name = &common_names[common_name_index];
        go_on:;
            person->common_name = common_name;
        }
    }
    shuffle_squad_attributes();
    other_person = persons;
    for (other_index = 0; other_index < person_count; other_index = other_index + 1, other_person = other_person + 1) {
        if (other_person->nation != 0) {
            player_2 = other_person->player;
            if (player_2 != 0) {
                if (other_person->international_caps != 0) {
                    if (get_age_on_date(other_person, (u32)&game_date) < 20) {
                        other_person->international_caps = 0;
                    } else if (get_age_on_date(other_person, (u32)&game_date) < 30 && other_person->player->current_ability < 80) {
                        other_person->international_caps = 0;
                    } else if (get_age_on_date(other_person, (u32)&game_date) < 26 && other_person->player->home_reputation < 0x128e) {
                        other_person->international_caps = 0;
                    } else if (get_age_on_date(other_person, (u32)&game_date) < 25 && (u8)other_person->international_caps > 10) {
                        result = random_below(5);
                        other_person->international_caps = result;
                    } else {
                        caps_removed = random_below((u8)other_person->international_caps);
                        other_person->international_caps -= caps_removed;
                    }
                } else if (player_2->current_ability > 140 && *(s8 *)&other_person->year_of_birth > 20 && random_below(4) == 0) {
                    result = random_below(3);
                    other_person->international_caps = result;
                }
                international_goals = other_person->international_goals;
                if (international_goals != 0) {
                    international_caps = other_person->international_caps;
                    if (international_caps == 0) {
                        other_person->international_goals = international_caps;
                    } else if (international_goals > 4 && (player = other_person->player)->attacker != 20 && player->attacking_midfielder != 20) {
                        other_person->international_goals = 1;
                    } else if (international_goals > international_caps) {
                        if (other_person->player->attacker != 20) {
                            other_person->international_goals = 0;
                        } else {
                            other_person->international_goals = random_below((u8)other_person->international_caps);
                        }
                    } else if (random_below(3) != 0) {
                        other_person->international_goals += -1 - random_below((u8)other_person->international_goals);
                    } else {
                        other_person->international_goals += random_below(3) + 1;
                    }
                }
                if (other_person->international_caps == 0) {
                    other_person->international_goals = 0;
                }
                other_person->wage = 0;
                other_person->value = 0;
            }
        }
    }
}

// fn_00533080 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 persons[];  // g_00ae23bc
s32 fn_0053d740(s32, s32);  // is_eu_person
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s32 random_below(s32);  // fn_0090cfc0
struct T {
    Date copy_date(s32);  // fn_00417c10
    void fn_005335f0(s32);  // copy_person_record
    void do_nothing();  // fn_005a53c0
};

#pragma pack(push, 1)
struct Record {
    u8 head[16]; Date d16; u8 gap24[17]; Date d41; Date d49; u8 gap57[5]; Date d62; Date d70; u8 tail[32];
    Record() {}
    ~Record() { ((T *)this)->do_nothing(); }
};
#pragma pack(pop)

#pragma optimize("p", on)
void fn_00533080()
{
    s32 swaps_left;
    s16 value;
    Player *value_2;
    s32 value_3;
    s32 first_index;
    s32 value_4;
    s32 value_5;
    s32 second_index;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Person *value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    Person *value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    Club *value_21;
    Person *person;
    s32 value_22;
    Club *value_23;
    s32 is_eu_person;
    s32 value_24;
    Record record;
    Date date;
    swaps_left = (s32)((double)*(s32 *)person_count * 16.0);
    if (swaps_left > 0) {
        do {
            first_index = random_below(*(s32 *)person_count);
            second_index = random_below(*(s32 *)person_count);
            if (first_index != second_index) {
                value_22 = *(s32 *)persons;
                value_3 = first_index * 110;
                if ((s32)((Person *)(value_22 + value_3))->player != 0) {
                    value_5 = second_index * 110;
                    person = (Person *)(value_5 + value_22);
                    if ((s32)((Person *)(value_5 + value_22))->player != 0) {
                        value_24 = (s32)((Person *)(value_22 + value_3))->non_player;
                        if (value_24 == 0 ? (s32)person->non_player != 0 : (s32)person->non_player == 0) {
                            swaps_left--;
                            continue;
                        }
                        value_23 = (Club *)((s32)((Person *)(value_22 + value_3))->club);
                        value_21 = (Club *)((s32)person->club);
                        if (value_23 != 0 && value_21 != 0) {
                            if ((s32)value_23->nation != (s32)value_21->nation || (s32)value_23->division != (s32)value_21->division) {
                                is_eu_person = fn_0053d740(value_22 + value_3, 0);
                                if (is_eu_person != fn_0053d740((s32)person, 0) || is_foreign_player(*(s32 *)persons + value_3, (s32)value_23->nation, 1) == 0 || is_foreign_player(value_5 + *(s32 *)persons, (s32)value_21->nation, 1) == 0) {
                                    swaps_left--;
                                    continue;
                                }
                            }
                            value_17 = (Person *)(*(s32 *)persons + value_3);
                            *(s32 *)&record = ((Person *)(*(s32 *)persons + value_3))->id;
                            *(s32 *)((u8 *)&record + 4) = (s32)value_17->first_name;
                            *(s32 *)((u8 *)&record + 8) = (s32)value_17->second_name;
                            value_20 = (s32)value_17 + 16;
                            *(s32 *)((u8 *)&record + 12) = (s32)value_17->common_name;
                            ((T *)(u32)((u8 *)&record + 16))->copy_date(value_20);
                            *(s16 *)((u8 *)&record + 24) = value_17->year_of_birth;
                            *(s32 *)((u8 *)&record + 26) = (s32)value_17->nation;
                            *(s32 *)((u8 *)&record + 30) = (s32)value_17->second_nation;
                            *(s8 *)((u8 *)&record + 34) = value_17->international_caps;
                            *(s8 *)((u8 *)&record + 35) = value_17->international_goals;
                            *(s32 *)((u8 *)&record + 36) = (s32)value_17->national_job_nation;
                            value_19 = (s32)value_17 + 41;
                            *(s8 *)((u8 *)&record + 40) = value_17->national_job;
                            ((T *)(u32)((u8 *)&record + 41))->copy_date(value_19);
                            ((T *)(u32)((u8 *)&record + 49))->copy_date((s32)value_17 + 49);
                            value_18 = (s32)value_17 + 62;
                            *(s32 *)((u8 *)&record + 49 + 8) = (s32)value_17->club;
                            *(s8 *)((u8 *)&record + 49 + 12) = value_17->club_job;
                            ((T *)(u32)((u8 *)&record + 62))->copy_date(value_18);
                            ((T *)(u32)((u8 *)&record + 70))->copy_date((s32)value_17 + 70);
                            *(s32 *)((u8 *)&record + 78) = value_17->wage;
                            *(s32 *)((u8 *)&record + 78 + 4) = value_17->value;
                            *(s8 *)((u8 *)&record + 78 + 8) = value_17->adaptability;
                            *(s8 *)((u8 *)&record + 78 + 9) = value_17->ambition;
                            *(s8 *)((u8 *)&record + 78 + 10) = value_17->determination;
                            *(s8 *)((u8 *)&record + 78 + 11) = value_17->loyalty;
                            *(s8 *)((u8 *)&record + 78 + 12) = value_17->pressure;
                            *(s8 *)((u8 *)&record + 78 + 13) = value_17->professionalism;
                            *(s8 *)((u8 *)&record + 78 + 14) = value_17->sportsmanship;
                            *(s8 *)((u8 *)&record + 78 + 15) = value_17->temperament;
                            *(s8 *)((u8 *)&record + 78 + 16) = value_17->playing_squad;
                            *(s8 *)((u8 *)&record + 78 + 17) = value_17->classification;
                            *(s8 *)((u8 *)&record + 78 + 18) = value_17->club_valuation;
                            *(s32 *)((u8 *)&record + 78 + 19) = (s32)value_17->player;
                            *(s32 *)((u8 *)&record + 78 + 23) = (s32)value_17->preferences;
                            *(s32 *)((u8 *)&record + 78 + 27) = (s32)value_17->non_player;
                            *(s8 *)((u8 *)&record + 78 + 31) = value_17->squad_selected_for;
                            value_12 = *(s32 *)persons;
                            value_11 = (Person *)(value_5 + value_12);
                            value_13 = value_12 + value_3;
                            *(s32 *)value_13 = ((Person *)(value_5 + value_12))->id;
                            *(s32 *)(value_13 + 4) = (s32)value_11->first_name;
                            *(s32 *)(value_13 + 8) = (s32)value_11->second_name;
                            value_16 = (s32)value_11 + 16;
                            *(s32 *)(value_13 + 12) = (s32)value_11->common_name;
                            ((T *)(value_13 + 16))->copy_date(value_16);
                            *(s16 *)(value_13 + 24) = value_11->year_of_birth;
                            *(s32 *)(value_13 + 26) = (s32)value_11->nation;
                            *(s32 *)(value_13 + 30) = (s32)value_11->second_nation;
                            *(s8 *)(value_13 + 34) = value_11->international_caps;
                            *(s8 *)(value_13 + 35) = value_11->international_goals;
                            *(s32 *)(value_13 + 36) = (s32)value_11->national_job_nation;
                            value_15 = (s32)value_11 + 41;
                            *(s8 *)(value_13 + 40) = value_11->national_job;
                            ((T *)(value_13 + 41))->copy_date(value_15);
                            ((T *)(value_13 + 49))->copy_date((s32)value_11 + 49);
                            value_14 = (s32)value_11 + 62;
                            *(s32 *)(value_13 + 57) = (s32)value_11->club;
                            *(s8 *)(value_13 + 61) = value_11->club_job;
                            ((T *)(value_13 + 62))->copy_date(value_14);
                            ((T *)(value_13 + 70))->copy_date((s32)value_11 + 70);
                            *(s32 *)(value_13 + 78) = value_11->wage;
                            *(s32 *)(value_13 + 82) = value_11->value;
                            *(s8 *)(value_13 + 86) = value_11->adaptability;
                            *(s8 *)(value_13 + 87) = value_11->ambition;
                            *(s8 *)(value_13 + 88) = value_11->determination;
                            *(s8 *)(value_13 + 89) = value_11->loyalty;
                            *(s8 *)(value_13 + 90) = value_11->pressure;
                            *(s8 *)(value_13 + 91) = value_11->professionalism;
                            *(s8 *)(value_13 + 92) = value_11->sportsmanship;
                            *(s8 *)(value_13 + 93) = value_11->temperament;
                            *(s8 *)(value_13 + 94) = value_11->playing_squad;
                            *(s8 *)(value_13 + 95) = value_11->classification;
                            *(s8 *)(value_13 + 96) = value_11->club_valuation;
                            *(s32 *)(value_13 + 97) = (s32)value_11->player;
                            *(s32 *)(value_13 + 101) = (s32)value_11->preferences;
                            *(s32 *)(value_13 + 105) = (s32)value_11->non_player;
                            *(s8 *)(value_13 + 109) = value_11->squad_selected_for;
                            ((T *)(value_5 + *(s32 *)persons))->fn_005335f0((u32)(u8 *)&record);
                            value_10 = *(s32 *)persons;
                            value_9 = ((Person *)(value_10 + value_3))->id;
                            ((Person *)(value_10 + value_3))->id = ((Person *)(value_5 + value_10))->id;
                            ((Person *)(value_5 + *(s32 *)persons))->id = value_9;
                            value_8 = *(s32 *)persons;
                            value_7 = (s32)((Person *)(value_8 + value_3))->club;
                            *(s32 *)(value_8 + value_3 + 57) = (s32)((Person *)(value_5 + value_8))->club;
                            *(s32 *)(value_5 + *(s32 *)persons + 57) = value_7;
                            if (random_below(2) != 0) {
                                ((T *)(u32)(u8 *)&date)->copy_date(*(s32 *)persons + value_3 + 16);
                                ((T *)(*(s32 *)persons + value_3 + 16))->copy_date(value_5 + *(s32 *)persons + 16);
                                ((T *)(value_5 + *(s32 *)persons + 16))->copy_date((u32)(u8 *)&date);
                            }
                            value_4 = *(s32 *)persons;
                            value_2 = (Player *)((s32)((Person *)(value_4 + value_3))->player);
                            value_6 = value_2->current_ability;
                            value = value_2->potential_ability;
                            value_2->current_ability = ((Person *)(value_5 + value_4))->player->current_ability;
                            ((Person *)(*(s32 *)persons + value_3))->player->potential_ability = ((Person *)(value_5 + *(s32 *)persons))->player->potential_ability;
                            ((Person *)(value_5 + *(s32 *)persons))->player->current_ability = value_6;
                            ((Person *)(value_5 + *(s32 *)persons))->player->potential_ability = value;
                        }
                    }
                }
            }
            swaps_left--;
        } while (swaps_left != 0);
    }
}

// fn_005335f0 exact
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
};

u8 *Database::copy_person_record(Person *source)
{
    u8 *self = (u8 *)this;
    u32 scratch[2];
    u32 source_2 = source->id;
    ((Person *)self)->id = source_2;
    source_2 = (u32)source->first_name;
    ((Person *)self)->first_name = (PersonName *)source_2;
    source_2 = (u32)source->second_name;
    ((Person *)self)->second_name = (PersonName *)source_2;
    source_2 = (u32)source->common_name;
    ((Person *)self)->common_name = (PersonName *)source_2;
    ((T *)&((Person *)self)->date_of_birth)->copy_date(scratch, (u16 *)&source->date_of_birth);
    u16 birth_year = source->year_of_birth;
    ((Person *)self)->year_of_birth = birth_year;
    source_2 = (u32)source->nation;
    ((Person *)self)->nation = (Nation *)source_2;
    source_2 = (u32)source->second_nation;
    ((Person *)self)->second_nation = (Nation *)source_2;
    u8 source_3 = source->international_caps;
    self[0x22] = source_3;
    source_3 = source->international_goals;
    self[0x23] = source_3;
    source_2 = (u32)source->national_job_nation;
    ((Person *)self)->national_job_nation = (Nation *)source_2;
    source_3 = source->national_job;
    self[0x28] = source_3;
    ((T *)&((Person *)self)->joined_nation)->copy_date(scratch, (u16 *)&source->joined_nation);
    ((T *)&((Person *)self)->nation_contract_expires)->copy_date(scratch, (u16 *)&source->nation_contract_expires);
    source_2 = (u32)source->club;
    ((Person *)self)->club = (Club *)source_2;
    source_3 = source->club_job;
    self[0x3d] = source_3;
    ((T *)&((Person *)self)->joined_club)->copy_date(scratch, (u16 *)&source->joined_club);
    ((T *)&((Person *)self)->club_contract_expires)->copy_date(scratch, (u16 *)&source->club_contract_expires);
    source_2 = source->wage;
    ((Person *)self)->wage = source_2;
    source_2 = source->value;
    ((Person *)self)->value = source_2;
    source_3 = source->adaptability;
    self[0x56] = source_3;
    source_3 = source->ambition;
    self[0x57] = source_3;
    source_3 = source->determination;
    self[0x58] = source_3;
    source_3 = source->loyalty;
    self[0x59] = source_3;
    source_3 = source->pressure;
    self[0x5a] = source_3;
    source_3 = source->professionalism;
    self[0x5b] = source_3;
    source_3 = source->sportsmanship;
    self[0x5c] = source_3;
    source_3 = source->temperament;
    self[0x5d] = source_3;
    source_3 = source->playing_squad;
    self[0x5e] = source_3;
    source_3 = source->classification;
    self[0x5f] = source_3;
    source_3 = source->club_valuation;
    self[0x60] = source_3;
    source_2 = (u32)source->player;
    ((Person *)self)->player = (Player *)source_2;
    source_2 = (u32)source->preferences;
    ((Person *)self)->preferences = (Preferences *)source_2;
    source_2 = (u32)source->non_player;
    ((Person *)self)->non_player = (NonPlayer *)source_2;
    self[0x6d] = source->squad_selected_for;
    return self;
}

// fn_00533710 exact
extern "C" s32 abs(s32);

void shuffle_squad_attributes()
{
    Person *squad;
    Person *person;
    Club *club;
    Person *squad_2;
    club = clubs;
    for (s32 club_index = 0; club_index < club_count; club_index = club_index + 1, club = club + 1) {
        for (s32 rounds = 100; rounds != 0; rounds--) {
            s32 first_slot = random_below(50);
            squad_2 = club->squad[first_slot];
            s32 second_slot = random_below(50);
            squad = club->squad[second_slot];
            if (squad_2 != 0 && squad_2->player != 0 && club->squad[second_slot] != 0 && club->squad[second_slot]->player != 0 && (squad_2->international_caps == 0 && club->squad[second_slot]->international_caps == 0 || abs(squad_2->player->current_ability - club->squad[second_slot]->player->current_ability) <= 10) && abs(*(s8 *)&squad_2->year_of_birth - *(s8 *)&squad->year_of_birth) <= 4) {
                if (random_below(2) != 0) {
                    s8 pace = club->squad[first_slot]->player->pace;
                    club->squad[first_slot]->player->pace = club->squad[second_slot]->player->pace;
                    club->squad[second_slot]->player->pace = pace;
                    s8 acceleration = club->squad[first_slot]->player->acceleration;
                    club->squad[first_slot]->player->acceleration = club->squad[second_slot]->player->acceleration;
                    club->squad[second_slot]->player->acceleration = acceleration;
                }
                if (random_below(2) != 0) {
                    s8 stamina = club->squad[first_slot]->player->stamina;
                    club->squad[first_slot]->player->stamina = club->squad[second_slot]->player->stamina;
                    club->squad[second_slot]->player->stamina = stamina;
                }
                if (club->squad[first_slot]->player->defender != 20 && random_below(2) != 0) {
                    s8 jumping = club->squad[first_slot]->player->jumping;
                    club->squad[first_slot]->player->jumping = club->squad[second_slot]->player->jumping;
                    club->squad[second_slot]->player->jumping = jumping;
                    s8 heading = club->squad[first_slot]->player->heading;
                    club->squad[first_slot]->player->heading = club->squad[second_slot]->player->heading;
                    club->squad[second_slot]->player->heading = heading;
                }
                s16 potential_ability = club->squad[first_slot]->player->potential_ability;
                s16 current_ability = club->squad[first_slot]->player->current_ability;
                club->squad[first_slot]->player->current_ability = club->squad[second_slot]->player->current_ability;
                club->squad[first_slot]->player->potential_ability = club->squad[second_slot]->player->potential_ability;
                club->squad[second_slot]->player->current_ability = current_ability;
                club->squad[second_slot]->player->potential_ability = potential_ability;
            }
        }
    }
    person = persons;
    for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
        if (person->player != 0) {
            balance_player_attributes(person);
            refine_player_attributes(person);
        }
    }
}

// fn_005339a0 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" s32 current_language;  // g_009b5984
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b62e8[];
extern "C" u8 g_009b62fc[];
extern "C" u8 g_009b6304[];
extern "C" u8 g_009b630c[];
extern "C" u8 g_009b6314[];
extern "C" u8 g_009b631c[];
extern "C" u8 g_009b6324[];
extern "C" u8 language_names_file[];  // g_009b632c
extern "C" u8 g_009b6334[];
extern "C" u8 french_language_file[];  // g_009b633c
extern "C" u8 g_009b6344[];
extern "C" s32 continent_count;  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 city_count;  // g_00ae2354
extern "C" s32 stadium_count;  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 total_awards;  // g_00ae2388
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 nations;  // g_00ae23a8
extern "C" s32 cities_3;  // g_00ae23ac
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 all_awards;  // g_00ae23e0
extern "C" s32 club_original_indexes;  // g_00ae23fc
extern "C" s32 language_name_tables;  // g_00ae2408
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 pundit_manager;  // g_00b74430
extern "C" u8 screens[];  // g_00b74450
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void free_language_tables();  // fn_00544f30
    s32 load_pundit_lists(s8);  // fn_007da190
    void free_pundit_lists();  // fn_007da690
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};
#pragma pack(1)

void fn_005339a0(u32 language, s32 is_nested)
{
    struct Frame {
        char text_0[200];
        char text_c8[260];
        u8 unused_1cc[1036];
    } frame;
    u8 frame__0[762];
    s32 frame__0_2;
    s32 file;
    s32 object;
    s32 value;
    s32 second;
    s8 value_2;
    s32 value_3;
    s32 i;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 memory;
    s32 j;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    s32 k;
    s8 value_15;
    s32 value_16;
    s32 value_17;
    s8 value_18;
    s32 value_19;
    s32 memory_2;
    s32 m;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 n;
    s8 value_26;
    s32 value_27;
    s32 memory_3;
    s32 index;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 index_2;
    s8 value_31;
    s32 value_32;
    s32 memory_4;
    s32 index_3;
    s8 value_33;
    s32 value_34;
    s32 value_35;
    s32 index_4;
    s8 value_36;
    s32 value_37;
    s32 value_38;
    s8 value_39;
    s32 value_40;
    s32 memory_5;
    s32 index_5;
    s8 value_41;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    s32 value_46;
    s32 index_6;
    s8 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s32 value_52;
    s32 memory_6;
    s32 index_7;
    s8 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 index_8;
    s8 value_61;
    s32 value_62;
    s32 value_63;
    s32 memory_7;
    s32 index_9;
    s8 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s8 value_68;
    s32 value_69;
    s32 value_70;
    s8 value_71;
    s32 value_72;
    s32 value_73;
    s8 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 memory_8;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    s8 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    s32 frame__0_3;
    s32 index_10;
    s8 value_94;
    s32 value_95;
    s32 value_96;
    s8 value_97;
    s32 value_98;
    s32 value_99;
    s8 value_100;
    s32 value_101;
    s32 value_102;
    s32 value_103;
    s32 value_104;
    s32 value_105;
    s32 memory_9;
    s32 index_11;
    s8 value_106;
    s32 value_107;
    s32 value_108;
    s8 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    s32 value_124;
    s32 value_125;
    u32 value_126;
    s32 value_127;
    s32 value_128;
    u32 value_129;
    s32 value_130;
    u32 value_131;
    s32 value_132;
    u32 value_133;
    s32 value_134;
    u32 value_135;
    s32 value_136;
    u32 value_137;
    s32 value_138;
    u32 value_139;
    s32 file_signature;
    s32 file_path;
    s32 value_140;
    s32 result;
    frame__0_2 = 0;
    if (nations != 0 && current_language != language) {
        switch ((s32)language) {
        case 7:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6344);
            break;
        case 2:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)french_language_file);
            break;
        case 3:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6334);
            break;
        case 0:
        case 1:
        case 11:
        case 12:
            result = build_file_path((u32)data_folder, (u32)language_names_file);
            strcpy((s8 *)frame.text_c8, (s8 *)result);
            value_140 = language_name_tables;
            value_3 = is_nested != 0;
            if (value_140 != 0) {
                ((T *)value_140)->free_language_tables();
                delete_object(value_140);
                language_name_tables = 0;
            }
            goto go_on;
        case 4:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6324);
            break;
        case 9:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b631c);
            break;
        case 8:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6314);
            break;
        case 5:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b630c);
            break;
        case 10:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6304);
            break;
        case 6:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b62fc);
            break;
        default:
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1e37);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)french_language_file);
            break;
        }
        value_3 = 2;
        strcpy((s8 *)frame.text_c8, (s8 *)file_path);
        go_on:;
        format_text((u32)frame.text_0, (u32)g_009b62e8);
        if ((s8)value_3 < 2) {
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, 0, (s8)value_3 != 0 ? 16 : 8, -1);
        }
        file = open_file((u32)frame.text_c8, (u32)binary_read_mode);
        if (file == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1e48);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = frame__0_2;
            }
            return;
        }
        file_signature = read_file_signature(file);
        read_file((u32)(u8 *)&frame__0, 32, 1, file);
        if (file_signature == -0xe00000f) {
            value_137 = *(u32 *)((u8 *)&frame__0 + 4);
            value_139 = value_137 & 0xff0000 | value_137 >> 16;
            value_138 = value_137 * 0x10000;
            value_136 = value_137 & 0xff00;
            *(s32 *)&frame__0 = (*(u32 *)&frame__0 & 0xff0000 | *(u32 *)&frame__0 >> 16) >> 8 | (*(u32 *)&frame__0 * 0x10000 | *(u32 *)&frame__0 & 0xff00) * 256;
            value_133 = *(u32 *)((u8 *)&frame__0 + 8);
            value_135 = value_133 & 0xff0000 | value_133 >> 16;
            value_134 = value_133 * 0x10000;
            value_132 = value_133 & 0xff00;
            *(s32 *)((u8 *)&frame__0 + 4) = value_139 >> 8 | (value_138 | value_136) * 256;
            value_129 = *(u32 *)((u8 *)&frame__0 + 12);
            value_131 = value_129 & 0xff0000 | value_129 >> 16;
            value_130 = value_129 * 0x10000;
            value_128 = value_129 & 0xff00;
            *(s32 *)((u8 *)&frame__0 + 8) = value_135 >> 8 | (value_134 | value_132) * 256;
            value_126 = *(u32 *)((u8 *)&frame__0 + 16);
            value_127 = value_126 & 0xff0000;
            *(s32 *)((u8 *)&frame__0 + 12) = value_131 >> 8 | (value_130 | value_128) * 256;
            *(s32 *)((u8 *)&frame__0 + 16) = (value_127 | value_126 >> 16) >> 8 | (value_126 * 0x10000 | value_126 & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 20) = (*(u32 *)((u8 *)&frame__0 + 20) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 20) >> 16) >> 8 | (*(u32 *)((u8 *)&frame__0 + 20) * 0x10000 | *(u32 *)((u8 *)&frame__0 + 20) & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 24) = (*(u32 *)((u8 *)&frame__0 + 24) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 24) >> 16) >> 8 | (*(s32 *)((u8 *)&frame__0 + 24) * 0x10000 | *(s32 *)((u8 *)&frame__0 + 24) & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 28) = (*(u32 *)((u8 *)&frame__0 + 28) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 28) >> 16) >> 8 | (*(s32 *)((u8 *)&frame__0 + 28) * 0x10000 | *(s32 *)((u8 *)&frame__0 + 28) & 0xff00) * 256;
            frame__0_2 = 0;
        }
        frame__0_3 = *(s32 *)&frame__0;
        value_123 = *(s32 *)((u8 *)&frame__0 + 8);
        value_124 = *(s32 *)((u8 *)&frame__0 + 20);
        value_125 = *(s32 *)((u8 *)&frame__0 + 12);
        if (*(s32 *)((u8 *)&frame__0 + 4) == continent_count && value_125 == *(s32 *)nation_count && *(s32 *)((u8 *)&frame__0 + 16) == city_count && value_124 + value_123 == competition_count_2 - 127 && *(s32 *)((u8 *)&frame__0 + 24) == stadium_count && *(s32 *)((u8 *)&frame__0 + 28) == total_awards) {
            if (club_original_indexes != frame__0_2) {
                memory_9 = allocate(frame__0_3 * 79);
                if (memory_9 != 0) {
                    read_file(memory_9, 79, *(s32 *)&frame__0, file);
                    value_108 = 0;
                    for (index_11 = 0; index_11 < *(s32 *)club_count; index_11 = index_11 + 1, value_108 = value_108 + 581) {
                        value_122 = *(s32 *)clubs;
                        value_120 = *(s32 *)(club_original_indexes + index_11 * 4) * 79;
                        value_119 = value_120 + memory_9;
                        if (*(s8 *)(value_120 + memory_9 + 52) == 0 && *(s8 *)value_119 != 0) {
                            value_121 = value_108 + value_122 + 56;
                            if (strcmp((s8 *)(value_108 + value_122 + 4), (s8 *)value_121) == 0 && strlen((s8 *)value_119) < 26) {
                                fn_009466d0(value_121, value_119, 26);
                            }
                        }
                        value_118 = *(s32 *)(club_original_indexes + index_11 * 4) * 79;
                        value_117 = value_118 + memory_9;
                        if (*(s8 *)(value_118 + memory_9) != 0) {
                            fn_009466d0(value_108 + *(s32 *)clubs + 4, value_117, 51);
                        }
                        *(s8 *)(value_108 + *(s32 *)clubs + 55) = *(s8 *)(*(s32 *)(club_original_indexes + index_11 * 4) * 79 + memory_9 + 51);
                        value_114 = *(s32 *)(club_original_indexes + index_11 * 4) * 79 + memory_9;
                        value_116 = value_114 + 52;
                        if (*(s8 *)(value_114 + 52) != 0) {
                            fn_009466d0(value_108 + *(s32 *)clubs + 56, value_116, 26);
                            *(s8 *)(value_108 + *(s32 *)clubs + 82) = *(s8 *)(*(s32 *)(club_original_indexes + index_11 * 4) * 79 + memory_9 + 78);
                        } else {
                            value_115 = *(s32 *)clubs;
                            if (index_11 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_108 + value_115 + 56, value_108 + value_115 + 4, 26);
                                *(s8 *)(value_108 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_108 + *(s32 *)clubs + 82) = *(s8 *)(value_108 + *(s32 *)clubs + 55);
                            } else if (*(s8 *)(value_108 + value_115 + 56) == *(s8 *)(value_108 + value_115 + 4) && *(s8 *)(value_114 + 78) == -1) {
                                *(s8 *)(value_108 + value_115 + 82) = *(s8 *)(value_108 + value_115 + 55);
                            } else {
                                *(s8 *)(value_108 + value_115 + 82) = *(s8 *)(value_114 + 78);
                            }
                        }
                        if (language == 5) {
                            value_113 = *(s32 *)clubs;
                            if (*(s8 *)(value_108 + value_113 + 55) == -1) {
                                *(s8 *)(value_108 + value_113 + 55) = 1;
                            }
                            value_111 = *(s32 *)clubs;
                            value_112 = value_108 + value_111 + 82;
                            if (*(s8 *)(value_108 + value_111 + 82) == -1) {
                                *(s8 *)value_112 = *(s8 *)(value_108 + value_111 + 55);
                            }
                        } else {
                            value_110 = *(s32 *)clubs;
                            value_109 = *(s8 *)(value_108 + value_110 + 55);
                            if (value_109 <= 0) {
                                value_109 = 0;
                            }
                            *(s8 *)(value_108 + value_110 + 55) = value_109;
                            value_107 = *(s32 *)clubs;
                            value_106 = *(s8 *)(value_108 + value_107 + 82);
                            if (value_106 <= 0) {
                                value_106 = 0;
                            }
                            *(s8 *)(value_108 + value_107 + 82) = value_106;
                        }
                    }
                    free_memory(memory_9);
                } else {
                    value_96 = 0;
                    for (index_10 = 0; index_10 < *(s32 *)&frame__0; index_10 = index_10 + 1, value_96 = value_96 + 581) {
                        fn_00946a22(file, *(s32 *)(club_original_indexes + index_10 * 4) * 79 + 32, 0);
                        read_file((u32)((u8 *)&frame__0 + 32), 79, 1, file);
                        if (*(s8 *)((u8 *)&frame__0 + 84) == 0) {
                            if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                                value_105 = *(s32 *)clubs;
                                value_104 = value_96 + value_105 + 56;
                                if (strcmp((s8 *)(value_96 + value_105 + 4), (s8 *)value_104) == 0 && strlen((s8 *)((u8 *)&frame__0 + 32)) < 26) {
                                    fn_009466d0(value_104, (u32)((u8 *)&frame__0 + 32), 26);
                                }
                            } else {
                                goto go_on_2;
                            }
                        }
                        if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                            fn_009466d0(value_96 + *(s32 *)clubs + 4, (u32)((u8 *)&frame__0 + 32), 51);
                        }
                        go_on_2:;
                        *(s8 *)(value_96 + *(s32 *)clubs + 55) = *(s8 *)((u8 *)&frame__0 + 83);
                        if (*(s8 *)((u8 *)&frame__0 + 84) != 0) {
                            fn_009466d0(value_96 + *(s32 *)clubs + 56, (u32)((u8 *)&frame__0 + 84), 26);
                            value_99 = *(s32 *)clubs;
                            value_100 = *(s8 *)((u8 *)&frame__0 + 110);
                            *(s8 *)(value_96 + value_99 + 82) = value_100;
                        } else {
                            value_99 = *(s32 *)clubs;
                            if (index_10 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_96 + value_99 + 56, value_96 + value_99 + 4, 26);
                                *(s8 *)(value_96 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_96 + *(s32 *)clubs + 82) = *(s8 *)(value_96 + *(s32 *)clubs + 55);
                            } else {
                                value_100 = *(s8 *)((u8 *)&frame__0 + 110);
                                if (*(s8 *)(value_96 + value_99 + 56) == *(s8 *)(value_96 + value_99 + 4) && value_100 == -1) {
                                    *(s8 *)(value_96 + value_99 + 82) = *(s8 *)(value_96 + value_99 + 55);
                                } else {
                                    *(s8 *)(value_96 + value_99 + 82) = value_100;
                                }
                            }
                        }
                        if (language == 5) {
                            value_103 = *(s32 *)clubs;
                            if (*(s8 *)(value_96 + value_103 + 55) == -1) {
                                *(s8 *)(value_96 + value_103 + 55) = 1;
                            }
                            value_101 = *(s32 *)clubs;
                            value_102 = value_96 + value_101 + 82;
                            if (*(s8 *)(value_96 + value_101 + 82) == -1) {
                                *(s8 *)value_102 = *(s8 *)(value_96 + value_101 + 55);
                            }
                        } else {
                            value_98 = *(s32 *)clubs;
                            value_97 = *(s8 *)(value_96 + value_98 + 55);
                            if (value_97 <= 0) {
                                value_97 = 0;
                            }
                            *(s8 *)(value_96 + value_98 + 55) = value_97;
                            value_95 = *(s32 *)clubs;
                            value_94 = *(s8 *)(value_96 + value_95 + 82);
                            if (value_94 <= 0) {
                                value_94 = 0;
                            }
                            *(s8 *)(value_96 + value_95 + 82) = value_94;
                        }
                    }
                    fn_00946a22(file, *(s32 *)&frame__0 * 79 + 32, 0);
                }
            } else {
                memory_8 = allocate(frame__0_3 * 79);
                if (memory_8 != frame__0_2) {
                    read_file(memory_8, 79, *(s32 *)&frame__0, file);
                    if (*(s32 *)&frame__0 > frame__0_2) {
                        value_82 = 0;
                        value_89 = memory_8 + 52;
                        do {
                            value_93 = *(s32 *)clubs;
                            if (*(s8 *)value_89 == 0 && *(s8 *)(value_89 - 52) != 0) {
                                value_92 = value_82 + value_93 + 56;
                                if (strcmp((s8 *)(value_82 + value_93 + 4), (s8 *)value_92) == 0) {
                                    value_91 = value_89 - 52;
                                    if (strlen((s8 *)value_91) < 26) {
                                        fn_009466d0(value_92, value_91, 26);
                                    }
                                }
                            }
                            if (*(s8 *)(value_89 - 52) != 0) {
                                fn_009466d0(value_82 + *(s32 *)clubs + 4, value_89 - 52, 51);
                            }
                            *(s8 *)(value_82 + *(s32 *)clubs + 55) = *(s8 *)(value_89 - 1);
                            if (*(s8 *)value_89 != 0) {
                                fn_009466d0(value_82 + *(s32 *)clubs + 56, value_89, 26);
                                value_88 = *(s8 *)(value_89 + 26);
                                value_90 = *(s32 *)clubs;
                            } else {
                                value_90 = *(s32 *)clubs;
                                if (frame__0_2 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                    fn_009466d0(value_82 + value_90 + 56, value_82 + value_90 + 4, 26);
                                    *(s8 *)(value_82 + *(s32 *)clubs + 81) = 0;
                                    *(s8 *)(value_82 + *(s32 *)clubs + 82) = *(s8 *)(value_82 + *(s32 *)clubs + 55);
                                    goto go_on_4;
                                }
                                if (*(s8 *)(value_82 + value_90 + 56) == *(s8 *)(value_82 + value_90 + 4) && *(s8 *)(value_89 + 26) == -1) {
                                    *(s8 *)(value_82 + value_90 + 82) = *(s8 *)(value_82 + value_90 + 55);
                                    goto go_on_4;
                                }
                                value_88 = *(s8 *)(value_89 + 26);
                            }
                            *(s8 *)(value_82 + value_90 + 82) = value_88;
                            go_on_4:;
                            if (language == 5) {
                                value_87 = *(s32 *)clubs;
                                if (*(s8 *)(value_82 + value_87 + 55) == -1) {
                                    *(s8 *)(value_82 + value_87 + 55) = 1;
                                }
                                value_85 = *(s32 *)clubs;
                                value_86 = value_82 + value_85 + 82;
                                if (*(s8 *)(value_82 + value_85 + 82) == -1) {
                                    *(s8 *)value_86 = *(s8 *)(value_82 + value_85 + 55);
                                }
                            } else {
                                value_84 = *(s32 *)clubs;
                                value_83 = *(s8 *)(value_82 + value_84 + 55);
                                if (value_83 <= 0) {
                                    value_83 = 0;
                                }
                                *(s8 *)(value_82 + value_84 + 55) = value_83;
                                value_81 = *(s32 *)clubs;
                                value_80 = *(s8 *)(value_82 + value_81 + 82);
                                if (value_80 <= 0) {
                                    value_80 = 0;
                                }
                                *(s8 *)(value_82 + value_81 + 82) = value_80;
                            }
                            frame__0_2++;
                            value_89 += 79;
                            value_82 += 581;
                        } while (frame__0_2 < *(s32 *)&frame__0);
                    }
                    free_memory(memory_8);
                } else if (*(s32 *)&frame__0 > frame__0_2) {
                    value_70 = 0;
                    do {
                        read_file((u32)((u8 *)&frame__0 + 32), 79, 1, file);
                        if (*(s8 *)((u8 *)&frame__0 + 84) == 0) {
                            if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                                value_79 = *(s32 *)clubs;
                                value_78 = value_70 + value_79 + 56;
                                if (strcmp((s8 *)(value_70 + value_79 + 4), (s8 *)value_78) == 0 && strlen((s8 *)((u8 *)&frame__0 + 32)) < 26) {
                                    fn_009466d0(value_78, (u32)((u8 *)&frame__0 + 32), 26);
                                }
                            } else {
                                goto go_on_5;
                            }
                        }
                        if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                            fn_009466d0(value_70 + *(s32 *)clubs + 4, (u32)((u8 *)&frame__0 + 32), 51);
                        }
                        go_on_5:;
                        *(s8 *)(value_70 + *(s32 *)clubs + 55) = *(s8 *)((u8 *)&frame__0 + 83);
                        if (*(s8 *)((u8 *)&frame__0 + 84) != 0) {
                            fn_009466d0(value_70 + *(s32 *)clubs + 56, (u32)((u8 *)&frame__0 + 84), 26);
                            value_73 = *(s32 *)clubs;
                            value_74 = *(s8 *)((u8 *)&frame__0 + 110);
                            *(s8 *)(value_70 + value_73 + 82) = value_74;
                        } else {
                            value_73 = *(s32 *)clubs;
                            if (frame__0_2 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_70 + value_73 + 56, value_70 + value_73 + 4, 26);
                                *(s8 *)(value_70 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_70 + *(s32 *)clubs + 82) = *(s8 *)(value_70 + *(s32 *)clubs + 55);
                            } else {
                                value_74 = *(s8 *)((u8 *)&frame__0 + 110);
                                if (*(s8 *)(value_70 + value_73 + 56) == *(s8 *)(value_70 + value_73 + 4) && value_74 == -1) {
                                    *(s8 *)(value_70 + value_73 + 82) = *(s8 *)(value_70 + value_73 + 55);
                                } else {
                                    *(s8 *)(value_70 + value_73 + 82) = value_74;
                                }
                            }
                        }
                        if (language == 5) {
                            value_77 = *(s32 *)clubs;
                            if (*(s8 *)(value_70 + value_77 + 55) == -1) {
                                *(s8 *)(value_70 + value_77 + 55) = 1;
                            }
                            value_75 = *(s32 *)clubs;
                            value_76 = value_70 + value_75 + 82;
                            if (*(s8 *)(value_70 + value_75 + 82) == -1) {
                                *(s8 *)value_76 = *(s8 *)(value_70 + value_75 + 55);
                            }
                        } else {
                            value_72 = *(s32 *)clubs;
                            value_71 = *(s8 *)(value_70 + value_72 + 55);
                            if (value_71 <= 0) {
                                value_71 = 0;
                            }
                            *(s8 *)(value_70 + value_72 + 55) = value_71;
                            value_69 = *(s32 *)clubs;
                            value_68 = *(s8 *)(value_70 + value_69 + 82);
                            if (value_68 <= 0) {
                                value_68 = 0;
                            }
                            *(s8 *)(value_70 + value_69 + 82) = value_68;
                        }
                        frame__0_2++;
                        value_70 += 581;
                    } while (frame__0_2 < *(s32 *)&frame__0);
                }
            }
            value_2 = value_3;
            second = value_2 != 0 ? 16 : 8;
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, value_2 < 2 ? 1 : 9, second, -1);
            memory_7 = allocate(*(s32 *)((u8 *)&frame__0 + 4) * 186);
            if (memory_7 != 0) {
                read_file(memory_7, 186, *(s32 *)((u8 *)&frame__0 + 4), file);
                value_65 = 0;
                value_67 = memory_7;
                for (index_9 = 0; index_9 < *(s32 *)((u8 *)&frame__0 + 4); index_9 = index_9 + 1, value_67 = value_67 + 186) {
                    if (*(s8 *)(value_67 + 31 - 31) != 0) {
                        fn_009466d0(continents + value_65 + 4, value_67 + 31 - 31, 26);
                    }
                    *(s8 *)(continents + value_65 + 30) = *(s8 *)(value_67 + 31 - 5);
                    if (*(s8 *)(value_67 + 31) != 0) {
                        fn_009466d0(continents + value_65 + 35, value_67 + 31, 26);
                    }
                    if (*(s8 *)(value_67 + 31 - 4) != 0) {
                        fn_009466d0(continents + value_65 + 31, value_67 + 31 - 4, 4);
                    }
                    if (*(s8 *)(value_67 + 31 + 26) != 0) {
                        fn_009466d0(continents + value_65 + 61, value_67 + 31 + 26, 101);
                    }
                    *(s8 *)(continents + value_65 + 162) = *(s8 *)(value_67 + 31 + 127);
                    if (*(s8 *)(value_67 + 31 + 128) != 0) {
                        fn_009466d0(continents + value_65 + 163, value_67 + 31 + 128, 26);
                    }
                    *(s8 *)(continents + value_65 + 189) = *(s8 *)(value_67 + 31 + 154);
                    value_66 = continents;
                    value_64 = *(s8 *)(value_66 + value_65 + 30);
                    if (value_64 <= 0) {
                        value_64 = 0;
                    }
                    *(s8 *)(value_66 + value_65 + 30) = value_64;
                    value_65 += 198;
                }
                free_memory(memory_7);
                value_2 = value_3;
            } else {
                value_62 = 0;
                for (index_8 = 0; index_8 < *(s32 *)((u8 *)&frame__0 + 4); index_8 = index_8 + 1, value_62 = value_62 + 198) {
                    read_file((u32)((u8 *)&frame__0 + 576), 186, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 576) != 0) {
                        fn_009466d0(continents + value_62 + 4, (u32)((u8 *)&frame__0 + 576), 26);
                    }
                    *(s8 *)(continents + value_62 + 30) = *(s8 *)((u8 *)&frame__0 + 602);
                    if (*(s8 *)((u8 *)&frame__0 + 607) != 0) {
                        fn_009466d0(continents + value_62 + 35, (u32)((u8 *)&frame__0 + 607), 26);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 603) != 0) {
                        fn_009466d0(continents + value_62 + 31, (u32)((u8 *)&frame__0 + 603), 4);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 633) != 0) {
                        fn_009466d0(continents + value_62 + 61, (u32)((u8 *)&frame__0 + 633), 101);
                    }
                    *(s8 *)(continents + value_62 + 162) = *(s8 *)((u8 *)&frame__0 + 734);
                    if (*(s8 *)((u8 *)&frame__0 + 735) != 0) {
                        fn_009466d0(continents + value_62 + 163, (u32)((u8 *)&frame__0 + 735), 26);
                    }
                    *(s8 *)(continents + value_62 + 189) = *(s8 *)((u8 *)&frame__0 + 761);
                    value_63 = continents;
                    value_61 = *(s8 *)(value_63 + value_62 + 30);
                    if (value_61 <= 0) {
                        value_61 = 0;
                    }
                    *(s8 *)(value_63 + value_62 + 30) = value_61;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, value_2 < 2 ? 2 : 10, second, -1);
            memory_6 = allocate(*(s32 *)((u8 *)&frame__0 + 8) * 83);
            if (memory_6 != 0) {
                read_file(memory_6, 83, *(s32 *)((u8 *)&frame__0 + 8), file);
                value_59 = memory_6;
                for (index_7 = 0; index_7 < *(s32 *)((u8 *)&frame__0 + 8); index_7 = index_7 + 1, value_59 = value_59 + 83) {
                    value_60 = value_59 + 52 - 52;
                    value_55 = index_7 + competition_count_2 - *(s32 *)((u8 *)&frame__0 + 8) - 127;
                    if (*(s8 *)value_60 != 0) {
                        fn_009466d0(value_55 * 107 + competitions + 4, value_60, 51);
                    }
                    value_54 = value_55 * 107;
                    *(s8 *)(competitions + value_54 + 55) = *(s8 *)(value_59 + 52 - 1);
                    if (*(s8 *)(value_59 + 52) != 0) {
                        fn_009466d0(competitions + value_54 + 56, value_59 + 52, 26);
                        *(s8 *)(competitions + value_54 + 82) = *(s8 *)(value_59 + 52 + 26);
                    } else {
                        fn_009466d0(competitions + value_54 + 56, competitions + value_54 + 4, 26);
                        *(s8 *)(competitions + value_54 + 81) = 0;
                        *(s8 *)(competitions + value_54 + 82) = *(s8 *)(competitions + value_54 + 55);
                    }
                    if (*(s8 *)(value_59 + 52 + 27) != 0) {
                        fn_009466d0(competitions + value_54 + 83, value_59 + 52 + 27, 4);
                    }
                    value_58 = competitions;
                    value_57 = *(s8 *)(value_58 + value_54 + 55);
                    if (value_57 <= 0) {
                        value_57 = 0;
                    }
                    *(s8 *)(value_58 + value_54 + 55) = value_57;
                    value_56 = competitions;
                    value_53 = *(s8 *)(value_56 + value_54 + 82);
                    if (value_53 <= 0) {
                        value_53 = 0;
                    }
                    *(s8 *)(value_56 + value_54 + 82) = value_53;
                }
                free_memory(memory_6);
            } else {
                for (index_6 = 0; index_6 < *(s32 *)((u8 *)&frame__0 + 8); index_6++) {
                    read_file((u32)((u8 *)&frame__0 + 112), 83, 1, file);
                    value_49 = index_6 + competition_count_2 - *(s32 *)((u8 *)&frame__0 + 8) - 127;
                    if (*(s8 *)((u8 *)&frame__0 + 112) != 0) {
                        fn_009466d0(value_49 * 107 + competitions + 4, (u32)((u8 *)&frame__0 + 112), 51);
                    }
                    value_48 = value_49 * 107;
                    *(s8 *)(competitions + value_48 + 55) = *(s8 *)((u8 *)&frame__0 + 163);
                    if (*(s8 *)((u8 *)&frame__0 + 164) != 0) {
                        fn_009466d0(competitions + value_48 + 56, (u32)((u8 *)&frame__0 + 164), 26);
                        *(s8 *)(competitions + value_48 + 82) = *(s8 *)((u8 *)&frame__0 + 190);
                    } else {
                        fn_009466d0(competitions + value_48 + 56, competitions + value_48 + 4, 26);
                        *(s8 *)(competitions + value_48 + 81) = 0;
                        *(s8 *)(competitions + value_48 + 82) = *(s8 *)(competitions + value_48 + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 191) != 0) {
                        fn_009466d0(competitions + value_48 + 83, (u32)((u8 *)&frame__0 + 191), 4);
                    }
                    value_52 = competitions;
                    value_51 = *(s8 *)(value_52 + value_48 + 55);
                    if (value_51 <= 0) {
                        value_51 = 0;
                    }
                    *(s8 *)(value_52 + value_48 + 55) = value_51;
                    value_50 = competitions;
                    value_47 = *(s8 *)(value_50 + value_48 + 82);
                    if (value_47 <= 0) {
                        value_47 = 0;
                    }
                    *(s8 *)(value_50 + value_48 + 82) = value_47;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 3 : 11, second, -1);
            memory_5 = allocate(*(s32 *)((u8 *)&frame__0 + 12) * 109);
            if (memory_5 != 0) {
                read_file(memory_5, 109, *(s32 *)((u8 *)&frame__0 + 12), file);
                value_43 = 0;
                value_46 = memory_5;
                for (index_5 = 0; index_5 < *(s32 *)((u8 *)&frame__0 + 12); index_5 = index_5 + 1, value_46 = value_46 + 109) {
                    if (*(s8 *)(value_46 + 52 - 52) != 0) {
                        fn_009466d0(value_43 + nations + 4, value_46 + 52 - 52, 51);
                    }
                    *(s8 *)(value_43 + nations + 55) = *(s8 *)(value_46 + 52 - 1);
                    if (*(s8 *)(value_46 + 52) != 0) {
                        fn_009466d0(value_43 + nations + 56, value_46 + 52, 26);
                        *(s8 *)(value_43 + nations + 82) = *(s8 *)(value_46 + 52 + 26);
                    } else {
                        fn_009466d0(value_43 + nations + 56, value_43 + nations + 4, 26);
                        *(s8 *)(value_43 + nations + 81) = 0;
                        *(s8 *)(value_43 + nations + 82) = *(s8 *)(value_43 + nations + 55);
                    }
                    if (*(s8 *)(value_46 + 52 + 27) != 0) {
                        fn_009466d0(value_43 + nations + 83, value_46 + 52 + 27, 4);
                    }
                    if (*(s8 *)(value_46 + 52 + 31) != 0) {
                        fn_009466d0(value_43 + nations + 87, value_46 + 52 + 31, 26);
                    }
                    value_45 = nations;
                    value_44 = *(s8 *)(value_43 + value_45 + 55);
                    if (value_44 <= 0) {
                        value_44 = 0;
                    }
                    *(s8 *)(value_43 + value_45 + 55) = value_44;
                    value_42 = nations;
                    value_41 = *(s8 *)(value_43 + value_42 + 82);
                    if (value_41 <= 0) {
                        value_41 = 0;
                    }
                    *(s8 *)(value_43 + value_42 + 82) = value_41;
                    value_43 += 290;
                }
                free_memory(memory_5);
            } else {
                value_38 = 0;
                for (index_4 = 0; index_4 < *(s32 *)((u8 *)&frame__0 + 12); index_4 = index_4 + 1, value_38 = value_38 + 290) {
                    read_file((u32)((u8 *)&frame__0 + 280), 109, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 280) != 0) {
                        fn_009466d0(value_38 + nations + 4, (u32)((u8 *)&frame__0 + 280), 51);
                    }
                    *(s8 *)(value_38 + nations + 55) = *(s8 *)((u8 *)&frame__0 + 331);
                    if (*(s8 *)((u8 *)&frame__0 + 332) != 0) {
                        fn_009466d0(value_38 + nations + 56, (u32)((u8 *)&frame__0 + 332), 26);
                        *(s8 *)(value_38 + nations + 82) = *(s8 *)((u8 *)&frame__0 + 358);
                    } else {
                        fn_009466d0(value_38 + nations + 56, value_38 + nations + 4, 26);
                        *(s8 *)(value_38 + nations + 81) = 0;
                        *(s8 *)(value_38 + nations + 82) = *(s8 *)(value_38 + nations + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 359) != 0) {
                        fn_009466d0(value_38 + nations + 83, (u32)((u8 *)&frame__0 + 359), 4);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 363) != 0) {
                        fn_009466d0(value_38 + nations + 87, (u32)((u8 *)&frame__0 + 363), 26);
                    }
                    value_40 = nations;
                    value_39 = *(s8 *)(value_38 + value_40 + 55);
                    if (value_39 <= 0) {
                        value_39 = 0;
                    }
                    *(s8 *)(value_38 + value_40 + 55) = value_39;
                    value_37 = nations;
                    value_36 = *(s8 *)(value_38 + value_37 + 82);
                    if (value_36 <= 0) {
                        value_36 = 0;
                    }
                    *(s8 *)(value_38 + value_37 + 82) = value_36;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 4 : 12, second, -1);
            memory_4 = allocate(*(s32 *)((u8 *)&frame__0 + 24) * 52);
            if (memory_4 != 0) {
                read_file(memory_4, 52, *(s32 *)((u8 *)&frame__0 + 24), file);
                value_35 = 0;
                value_34 = memory_4;
                for (index_3 = 0; index_3 < *(s32 *)((u8 *)&frame__0 + 24); index_3++) {
                    if (*(s8 *)value_34 != 0) {
                        fn_009466d0(value_35 + stadiums + 4, value_34, 51);
                    }
                    value_33 = *(s8 *)(value_34 + 51);
                    if (value_33 <= 0) {
                        value_33 = 0;
                    }
                    value_34 += 52;
                    *(s8 *)(value_35 + stadiums + 55) = value_33;
                    value_35 += 78;
                }
                free_memory(memory_4);
            } else {
                value_32 = 0;
                for (index_2 = 0; index_2 < *(s32 *)((u8 *)&frame__0 + 24); index_2++) {
                    read_file((u32)((u8 *)&frame__0 + 524), 52, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 524) != 0) {
                        fn_009466d0(value_32 + stadiums + 4, (u32)((u8 *)&frame__0 + 524), 51);
                    }
                    value_31 = *(s8 *)((u8 *)&frame__0 + 575);
                    if (value_31 <= 0) {
                        value_31 = 0;
                    }
                    *(s8 *)(value_32 + stadiums + 55) = value_31;
                    value_32 += 78;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 5 : 13, second, -1);
            memory_3 = allocate(*(s32 *)((u8 *)&frame__0 + 16) * 52);
            if (memory_3 != 0) {
                read_file(memory_3, 52, *(s32 *)((u8 *)&frame__0 + 16), file);
                value_30 = 0;
                value_29 = memory_3;
                for (index = 0; index < *(s32 *)((u8 *)&frame__0 + 16); index++) {
                    if (*(s8 *)value_29 != 0) {
                        fn_009466d0(value_30 + cities_3 + 4, value_29, 26);
                    }
                    value_28 = *(s8 *)(value_29 + 51);
                    if (value_28 <= 0) {
                        value_28 = 0;
                    }
                    value_29 += 52;
                    *(s8 *)(value_30 + cities_3 + 30) = value_28;
                    value_30 += 56;
                }
                free_memory(memory_3);
            } else {
                value_27 = 0;
                for (n = 0; n < *(s32 *)((u8 *)&frame__0 + 16); n++) {
                    read_file((u32)((u8 *)&frame__0 + 472), 52, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 472) != 0) {
                        fn_009466d0(value_27 + cities_3 + 4, (u32)((u8 *)&frame__0 + 472), 26);
                    }
                    value_26 = *(s8 *)((u8 *)&frame__0 + 523);
                    if (value_26 <= 0) {
                        value_26 = 0;
                    }
                    *(s8 *)(value_27 + cities_3 + 30) = value_26;
                    value_27 += 56;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 6 : 14, second, -1);
            memory_2 = allocate(*(s32 *)((u8 *)&frame__0 + 28) * 79);
            if (memory_2 != 0) {
                read_file(memory_2, 79, *(s32 *)((u8 *)&frame__0 + 28), file);
                value_22 = 0;
                value_25 = memory_2;
                for (m = 0; m < *(s32 *)((u8 *)&frame__0 + 28); m = m + 1, value_25 = value_25 + 79) {
                    if (*(s8 *)(value_25 + 52 - 52) != 0) {
                        fn_009466d0(value_22 + all_awards + 4, value_25 + 52 - 52, 51);
                    }
                    *(s8 *)(value_22 + all_awards + 55) = *(s8 *)(value_25 + 52 - 1);
                    if (*(s8 *)(value_25 + 52) != 0) {
                        fn_009466d0(value_22 + all_awards + 56, value_25 + 52, 26);
                        *(s8 *)(value_22 + all_awards + 82) = *(s8 *)(value_25 + 52 + 26);
                    } else {
                        fn_009466d0(value_22 + all_awards + 56, value_22 + all_awards + 4, 26);
                        *(s8 *)(value_22 + all_awards + 81) = 0;
                        *(s8 *)(value_22 + all_awards + 82) = *(s8 *)(value_22 + all_awards + 55);
                    }
                    value_24 = all_awards;
                    value_23 = *(s8 *)(value_22 + value_24 + 55);
                    if (value_23 <= 0) {
                        value_23 = 0;
                    }
                    *(s8 *)(value_22 + value_24 + 55) = value_23;
                    value_21 = all_awards;
                    value_20 = *(s8 *)(value_22 + value_21 + 82);
                    if (value_20 <= 0) {
                        value_20 = 0;
                    }
                    *(s8 *)(value_22 + value_21 + 82) = value_20;
                    value_22 += 101;
                }
                free_memory(memory_2);
            } else {
                value_17 = 0;
                for (k = 0; k < *(s32 *)((u8 *)&frame__0 + 28); k = k + 1, value_17 = value_17 + 101) {
                    read_file((u32)((u8 *)&frame__0 + 392), 79, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 392) != 0) {
                        fn_009466d0(value_17 + all_awards + 4, (u32)((u8 *)&frame__0 + 392), 51);
                    }
                    *(s8 *)(value_17 + all_awards + 55) = *(s8 *)((u8 *)&frame__0 + 443);
                    if (*(s8 *)((u8 *)&frame__0 + 444) != 0) {
                        fn_009466d0(value_17 + all_awards + 56, (u32)((u8 *)&frame__0 + 444), 26);
                        *(s8 *)(value_17 + all_awards + 82) = *(s8 *)((u8 *)&frame__0 + 470);
                    } else {
                        fn_009466d0(value_17 + all_awards + 56, value_17 + all_awards + 4, 26);
                        *(s8 *)(value_17 + all_awards + 81) = 0;
                        *(s8 *)(value_17 + all_awards + 82) = *(s8 *)(value_17 + all_awards + 55);
                    }
                    value_19 = all_awards;
                    value_18 = *(s8 *)(value_17 + value_19 + 55);
                    if (value_18 <= 0) {
                        value_18 = 0;
                    }
                    *(s8 *)(value_17 + value_19 + 55) = value_18;
                    value_16 = all_awards;
                    value_15 = *(s8 *)(value_17 + value_16 + 82);
                    if (value_15 <= 0) {
                        value_15 = 0;
                    }
                    *(s8 *)(value_17 + value_16 + 82) = value_15;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 7 : 15, second, -1);
            memory = allocate(*(s32 *)((u8 *)&frame__0 + 20) * 83);
            if (memory != 0) {
                read_file(memory, 83, *(s32 *)((u8 *)&frame__0 + 20), file);
                value_10 = 0;
                value_14 = memory;
                for (j = 0; j < *(s32 *)((u8 *)&frame__0 + 20); j = j + 1, value_14 = value_14 + 83) {
                    if (*(s8 *)(value_14 + 52 - 52) != 0) {
                        fn_009466d0(competitions + value_10 + 4, value_14 + 52 - 52, 51);
                    }
                    *(s8 *)(competitions + value_10 + 55) = *(s8 *)(value_14 + 52 - 1);
                    if (*(s8 *)(value_14 + 52) != 0) {
                        fn_009466d0(competitions + value_10 + 56, value_14 + 52, 26);
                        *(s8 *)(competitions + value_10 + 82) = *(s8 *)(value_14 + 52 + 26);
                    } else {
                        fn_009466d0(competitions + value_10 + 56, competitions + value_10 + 4, 26);
                        *(s8 *)(competitions + value_10 + 81) = 0;
                        *(s8 *)(competitions + value_10 + 82) = *(s8 *)(competitions + value_10 + 55);
                    }
                    if (*(s8 *)(value_14 + 52 + 27) != 0) {
                        fn_009466d0(competitions + value_10 + 83, value_14 + 52 + 27, 4);
                    }
                    value_13 = competitions;
                    value_12 = *(s8 *)(value_13 + value_10 + 55);
                    if (value_12 <= 0) {
                        value_12 = 0;
                    }
                    *(s8 *)(value_13 + value_10 + 55) = value_12;
                    value_11 = competitions;
                    value_9 = *(s8 *)(value_11 + value_10 + 82);
                    if (value_9 <= 0) {
                        value_9 = 0;
                    }
                    *(s8 *)(value_11 + value_10 + 82) = value_9;
                    value_10 += 107;
                }
                free_memory(memory);
            } else {
                value_5 = 0;
                for (i = 0; i < *(s32 *)((u8 *)&frame__0 + 20); i = i + 1, value_5 = value_5 + 107) {
                    read_file((u32)((u8 *)&frame__0 + 196), 83, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 196) != 0) {
                        fn_009466d0(competitions + value_5 + 4, (u32)((u8 *)&frame__0 + 196), 51);
                    }
                    *(s8 *)(competitions + value_5 + 55) = *(s8 *)((u8 *)&frame__0 + 247);
                    if (*(s8 *)((u8 *)&frame__0 + 248) != 0) {
                        fn_009466d0(competitions + value_5 + 56, (u32)((u8 *)&frame__0 + 248), 26);
                        *(s8 *)(competitions + value_5 + 82) = *(s8 *)((u8 *)&frame__0 + 274);
                    } else {
                        fn_009466d0(competitions + value_5 + 56, competitions + value_5 + 4, 26);
                        *(s8 *)(competitions + value_5 + 81) = 0;
                        *(s8 *)(competitions + value_5 + 82) = *(s8 *)(competitions + value_5 + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 275) != 0) {
                        fn_009466d0(competitions + value_5 + 83, (u32)((u8 *)&frame__0 + 275), 4);
                    }
                    value_8 = competitions;
                    value_7 = *(s8 *)(value_8 + value_5 + 55);
                    if (value_7 <= 0) {
                        value_7 = 0;
                    }
                    *(s8 *)(value_8 + value_5 + 55) = value_7;
                    value_6 = competitions;
                    value_4 = *(s8 *)(value_6 + value_5 + 82);
                    if (value_4 <= 0) {
                        value_4 = 0;
                    }
                    *(s8 *)(value_6 + value_5 + 82) = value_4;
                }
            }
            close_file(file);
            ((T *)(u32)screens)->send_message_packet((u32)frame.text_0, (s8)value_3 < 2 ? 8 : 16, second, -1);
            value = pundit_manager;
            current_language = language;
            if (value != 0) {
                if (value != 0) {
                    ((T *)value)->free_pundit_lists();
                    delete_object(value);
                }
                object = allocate_object(10);
                if (object != 0) {
                    pundit_manager = ((T *)object)->load_pundit_lists(language);
                    return;
                }
                pundit_manager = 0;
            }
            return;
        }
        close_file(file);
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, frame__0_2, frame__0_2, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1e68);
            show_message((u32)error_title, (u32)message_text, frame__0_2);
            *(s32 *)left_button_down = frame__0_2;
        }
    }
}

// fn_00535920 exact
u32 get_loaded_language()
{
    return (u32)current_language;
}

// fn_00535930 exact
u32 has_language_file(s32 language)
{
    if (language != 0 && language != 1) {
        if (language == 2) {
            return does_file_exist(build_file_path(data_folder, french_language_file));
        }
        if (language == 3) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_2));
        }
        if (language == 4) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_3));
        }
        if (language == 5) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_6));
        }
        if (language == 6) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_8));
        }
        if (language == 7) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_1));
        }
        if (language == 8) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_5));
        }
        if (language == 9) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_4));
        }
        if (language == 10) {
            return does_file_exist(build_file_path(data_folder, switch_language_text_7));
        }
        if (language != 12 && language != 11) {
            return 0;
        }
    }
    return does_file_exist(build_file_path(data_folder, language_names_file));
}

// fn_00535a80 plays alone
#include "match.h"
#include "records.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b5988[];
extern "C" s32 blank_common_name_index;  // g_009b59b4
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
extern "C" u8 unpacked_staff_attributes[];  // g_00ae18bc
extern "C" u8 g_00ae18be[];
extern "C" u8 unpacked_player_attributes[];  // g_00ae2044
extern "C" u8 g_00ae2046[];
extern "C" u8 g_00ae2114[];
extern "C" u8 g_00ae2116[];
extern "C" u8 staff_attributes[];  // g_00ae2238
extern "C" u8 g_00ae223a[];
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 nations;  // g_00ae23a8
extern "C" u8 persons[];  // g_00ae23bc
extern "C" s32 common_names;  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 game_start_date[];  // g_00dd6ec8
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
    s32 init_year_day(s16, s16);  // fn_00549ef0
    void set_day_month_year(s16, s8, u16, s32);  // fn_0054a130
    s32 fn_0054cab0(s32, s32);
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};
#pragma pack(1)

#pragma optimize("p", on)
void fn_00535a80(Date *date)
{
    struct Frame {
        u8 unused_0[3];
        s8 part_3;
        u8 unused_4[7];
        char text_b[16];
        char text_1b[11];
        s8 part_26;
        s8 part_27;
        u8 unused_28[7];
        s8 part_2f;
        u8 unused_30[11];
        s8 part_3b;
        u8 unused_3c[8];
        char text_44[192];
        u8 unused_104[4];
        char text_108[8];
        char text_110[8];
        char text_118[8];
        char text_120[8];
        char text_128[8];
        char text_130[8];
        char text_138[8];
        char text_140[8];
        char text_148[8];
        char text_150[8];
        char text_158[8];
        char text_160[8];
        char text_168[8];
        char text_170[8];
        char text_178[8];
        char text_180[256];
        char text_280[192];
        u8 unused_340[2816];
    } frame;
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
    Person *person_2;
    NonPlayer *value_25;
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
    Person *value_48;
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
    Nation *value_66;
    s8 value_67;
    s8 value_68;
    s8 value_69;
    s8 value_70;
    Nation *value_71;
    s8 value_72;
    s8 value_73;
    Nation *value_74;
    s8 value_75;
    Club *value_76;
    s8 value_77;
    s16 value_78;
    s32 value_79;
    s8 result_4;
    s8 value_80;
    s32 value_81;
    Nation *value_82;
    s16 value_83;
    s16 value_84;
    s16 result_5;
    s16 value_85;
    s32 value_86;
    Club *value_87;
    s16 value_88;
    s32 value_89;
    s16 value_90;
    Club *value_91;
    s32 value_92;
    s16 value_93;
    s32 value_94;
    Club *value_95;
    s32 value_96;
    s16 value_97;
    s16 value_98;
    s32 value_99;
    Club *value_100;
    s16 value_101;
    s32 value_102;
    s16 value_103;
    Club *value_104;
    s16 value_105;
    s8 value_106;
    s16 value_107;
    s8 result_6;
    s16 value_108;
    s8 result_7;
    s8 value_109;
    Player *value_110;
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
    s16 value_129;
    s32 value_130;
    s32 value_131;
    s32 value_132;
    s16 value_133;
    s32 value_134;
    s32 value_135;
    s32 value_136;
    Person *value_137;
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
    Nation *value_183;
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
    Club *value_191;
    s32 value_192;
    double number_2;
    double number_3;
    s32 limit_2;
    s8 value_193;
    Nation *value_194;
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
    Club *value_208;
    s32 value_209;
    s32 value_210;
    s32 value_211;
    s16 value_212;
    s32 result_27;
    s32 result_28;
    Club *value_213;
    s32 value_214;
    s32 value_215;
    s8 value_216;
    s32 value_217;
    s8 value_218;
    u32 value_219;
    Nation *value_220;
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
    Club *value_251;
    s16 value_252;
    s32 nation;
    Club *value_253;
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
    *(s8 *)frame.text_1b = 0;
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
        *(s16 *)((u32)frame.text_44 + value_259) = -127;
        *(s16 *)((u32)frame.text_280 + value_259) = -127;
        *(s8 *)((u32)(frame.text_44 + 2) + value_259) = -127;
        *(s8 *)((u32)(frame.text_280 + 2) + value_259) = -127;
        value_259 = value_259 + 3;
    } while (value_259 < 189);
    person_2 = (Person *)(*(s32 *)persons);
    value_246 = 0;
    for (index = 0; index < *(s32 *)person_count; index = index + 1, person_2++) {
        if ((s32)person_2->common_name == -2) {
            result_29 = blank_common_name_index;
            if (result_29 == -1) {
                limit_3 = common_name_count;
                value_256 = 0;
                if (limit_3 > 0) {
                    value_257 = common_names;
                    value_258 = value_257;
                    do {
                        if (*(s8 *)value_258 == 0) {
                            blank_common_name_index = value_256;
                            if (value_256 == -1) {
                                break;
                            }
                            value_255 = value_257 + value_256 * 60;
                            goto go_on;
                        }
                        value_256 = value_256 + 1;
                        value_258 = value_258 + 60;
                    } while (value_256 < limit_3);
                }
                result_29 = random_below(limit_3);
            }
            value_255 = common_names + result_29 * 60;
            go_on:;
            *(s32 *)((s32)person_2 + 12) = value_255;
        }
        if ((s32)person_2->first_name == -2) {
            *(s32 *)((s32)person_2 + 4) = pick_first_name((s32)person_2->nation);
        }
        if ((s32)person_2->second_name == -2) {
            *(s32 *)((s32)person_2 + 8) = pick_second_name((s32)person_2->nation);
        }
        if ((s32)person_2->club == 0) {
            ((T *)((s32)person_2 + 62))->copy_date((u32)frame.text_178, (s32)date);
        }
        value_254 = *(u16 *)((s32)person_2 + 64);
        if (value_254 < 1970) {
            if ((s32)person_2->club != 0) {
                ((T *)((s32)person_2 + 62))->set_day_month_year(1, 0, 1996, -1);
            } else {
                *(s16 *)((s32)person_2 + 62) = date->day;
                *(s16 *)((s32)person_2 + 64) = date->year;
            }
        } else if (value_254 == 1996 && *(s16 *)((s32)person_2 + 62) == 1) {
            value_253 = (Club *)((s32)person_2->club);
            if (value_253 != 0) {
                nation = (s32)value_253->nation;
                if (nation != 0 && *(s32 *)(s32)((Nation *)nation)->continent == EUROPE && is_eu_person((s32)person_2, nation) == 0) {
                    value_252 = date->year;
                    ((T *)((s32)person_2 + 62))->copy_date((u32)frame.text_160, ((T *)(u32)frame.text_120)->init_year_day(1, (s16)(value_252 - random_below(2) - 1)));
                }
            }
        }
        value_251 = (Club *)((s32)person_2->club);
        if (value_251 != 0 && (s32)value_251->nation == 0) {
            *(s32 *)((s32)person_2 + 57) = 0;
        }
        value_211 = (s32)person_2 + 62;
        *(Words2 *)frame.text_108 = *(Words2 *)((T *)(u32)game_start_date)->fn_0054cab0((u32)frame.text_138, 5);
        if (date_earlier((u32)frame.text_108, value_211) != 0) {
            ((T *)value_211)->copy_date((u32)frame.text_148, ((T *)(u32)game_start_date)->fn_0054cab0((u32)frame.text_158, 5));
        }
        value_250 = *(u16 *)((s32)person_2 + 72);
        if (value_250 < 1999 || value_250 > 2010) {
            *(Words2 *)frame.text_118 = *(Words2 *)((T *)(u32)frame.text_170)->init_year_day(31, 1900);
            value_249 = *(s32 *)frame.text_118;
            value_211 = (s32)person_2 + 70;
            if (*(s16 *)(frame.text_118 + 2) != *(s16 *)((s32)person_2 + 72) || (s16)value_249 != *(s16 *)value_211) {
                ((T *)value_211)->copy_date((u32)frame.text_130, ((T *)(u32)frame.text_128)->init_year_day(31, 1900));
            }
        }
        value_248 = *(u16 *)((s32)person_2 + 51);
        if (value_248 < 1999 || value_248 > 2010) {
            *(Words2 *)frame.text_110 = *(Words2 *)((T *)(u32)frame.text_140)->init_year_day(31, 1900);
            value_247 = *(s32 *)frame.text_110;
            value_211 = (s32)person_2 + 49;
            if (*(s16 *)(frame.text_110 + 2) != *(s16 *)((s32)person_2 + 51) || (s16)value_247 != *(s16 *)value_211) {
                ((T *)value_211)->copy_date((u32)frame.text_168, ((T *)(u32)frame.text_150)->init_year_day(31, 1900));
            }
        }
        if (value_246 >= value_245 / 100) {
            value_246 = 0;
            first = *(s8 *)frame.text_1b += 1;
            format_text((u32)text_buffer, (u32)g_009b6414);
            ((T *)(u32)screens)->send_message_packet((u32)text_buffer, first, 100, -1);
        } else {
            value_246 = value_246 + 1;
        }
        value_244 = person_2->adaptability;
        if (value_244 < 1 || value_244 > 20) {
            if (value_244 == -1) {
                person_2->adaptability = random_below(16) + 5;
            } else {
                value_242 = random_below(20) + 1;
                value_243 = random_below(20) + 1;
                if (value_242 > value_243) {
                    person_2->adaptability = value_243;
                } else {
                    person_2->adaptability = value_242;
                }
            }
        }
        value_241 = person_2->ambition;
        if (value_241 < 1 || value_241 > 20) {
            if (value_241 == -1) {
                value_239 = random_below(16) + 5;
            } else {
                value_240 = random_below(20) + 1;
                value_239 = ((s8)(random_below(20) + 1) + value_240) / 2;
            }
            person_2->ambition = value_239;
        }
        value_238 = person_2->determination;
        if (value_238 < 1 || value_238 > 20) {
            if (value_238 == -1) {
                value_236 = random_below(16) + 5;
            } else {
                value_237 = random_below(20) + 1;
                value_236 = ((s8)(random_below(20) + 1) + value_237) / 2;
            }
            person_2->determination = value_236;
        }
        value_235 = person_2->loyalty;
        if (value_235 < 1 || value_235 > 20) {
            if (value_235 == -1) {
                person_2->loyalty = random_below(16) + 5;
            } else {
                value_233 = random_below(20) + 1;
                value_234 = random_below(20) + 1;
                if (value_233 > value_234) {
                    person_2->loyalty = value_234;
                } else {
                    person_2->loyalty = value_233;
                }
            }
        }
        value_232 = person_2->pressure;
        if (value_232 < 1 || value_232 > 20) {
            if (value_232 == -1) {
                value_230 = random_below(16) + 5;
            } else {
                value_231 = random_below(20) + 1;
                value_230 = ((s8)(random_below(20) + 1) + value_231) / 2;
            }
            person_2->pressure = value_230;
        }
        value_229 = person_2->professionalism;
        if (value_229 < 1 || value_229 > 20) {
            if (value_229 == -1) {
                value_227 = random_below(16) + 5;
            } else {
                value_228 = random_below(20) + 1;
                value_227 = ((s8)(random_below(20) + 1) + value_228) / 2;
            }
            person_2->professionalism = value_227;
        }
        value_226 = person_2->sportsmanship;
        if (value_226 < 1 || value_226 > 20) {
            if (value_226 == -1) {
                person_2->sportsmanship = random_below(16) + 5;
            } else {
                value_224 = random_below(20) + 1;
                value_225 = random_below(20) + 1;
                if (value_224 > value_225) {
                    person_2->sportsmanship = value_225;
                } else {
                    person_2->sportsmanship = value_224;
                }
            }
        }
        value_223 = person_2->temperament;
        if (value_223 < 1 || value_223 > 20) {
            if (value_223 == -1) {
                value_221 = random_below(11) + 10;
            } else {
                value_222 = random_below(11) + 5;
                value_221 = ((s8)(random_below(11) + 5) + value_222) / 2;
            }
            person_2->temperament = value_221;
        }
        value_220 = (Nation *)((s32)person_2->nation);
        if (value_220 != 0) {
            value_219 = value_220->actual_region - 4;
            switch ((s32)value_219) {
            case 2:
            case 4:
                person_2->sportsmanship -= random_below(10);
                goto go_on_3;
            case 0:
            case 8:
                person_2->sportsmanship -= random_below(15);
                person_2->temperament -= random_below(15);
                break;
            case 7:
                break;
            case 9:
                goto go_on_2;
            default:
                goto go_on_3;
            }
            person_2->sportsmanship += random_below(8);
            person_2->temperament += random_below(8);
            go_on_2:;
            person_2->sportsmanship -= random_below(5);
            person_2->temperament -= random_below(5);
            go_on_3:;
            value_218 = person_2->sportsmanship;
            if (value_218 < 1) {
                value_217 = 1;
            } else if (value_218 > 20) {
                value_217 = 20;
            } else {
                value_217 = value_218;
            }
            person_2->sportsmanship = value_217;
            if (person_2->temperament < 1) {
                value_215 = 1;
            } else {
                value_216 = person_2->temperament;
                if (value_216 > 20) {
                    value_215 = 20;
                } else {
                    value_215 = value_216;
                }
            }
            person_2->temperament = value_215;
        }
        *(s8 *)(index * 79 + person_contract_index + 11) = *(s8 *)(index * 79 + person_contract_index + 11) & 240;
        if ((s32)person_2->nation == 0) {
            value_214 = (s32)person_2->national_job_nation;
            if (value_214 != 0 && *(s32 *)(value_214 + 83) != 0) {
                *(s32 *)((s32)person_2 + 26) = *(s32 *)(value_214 + 83);
            } else {
                value_213 = (Club *)((s32)person_2->club);
                if (value_213 != 0 && (s32)value_213->nation != 0) {
                    *(s32 *)((s32)person_2 + 26) = (s32)value_213->nation;
                } else {
                    result_28 = random_below(*(s32 *)nation_count);
                    *(s32 *)((s32)person_2 + 26) = nations + result_28 * 290;
                }
            }
        }
        value_110 = (Player *)((s32)person_2->player);
        if (value_110 != 0) {
            value_174 = value_110->current_ability;
            value_178 = (u16)value_174;
            *(s16 *)(frame.text_1b + 1) = value_110->potential_ability;
            if (random_below(2000) == 0) {
                *(s32 *)(frame.text_1b + 1) = -2;
            } else if (random_below(750) == 0) {
                *(s32 *)(frame.text_1b + 1) = -1;
            } else {
                result_27 = random_below(100);
                if (result_27 == 0) {
                    *(s32 *)(frame.text_1b + 1) = result_27;
                }
            }
            value_212 = value_110->home_reputation;
            value_202 = value_110->current_reputation;
            *(s16 *)(frame.text_b + 1) = value_110->world_reputation;
            value_110->morale = 10;
            value_194 = (Nation *)((s32)person_2->nation);
            *(s16 *)(frame.text_b + 9) = value_212;
            *(s32 *)(frame.text_1b + 5) = (u16)value_202;
            value_193 = *(s8 *)((s32)value_194 + 142);
            if (value_193 == 0) {
                print_to_text((u32)text_buffer, (u32)g_009b63f0, value_194->reputation);
                value_193 = random_below(10) + 1;
            }
            value_196 = (s32)person_2->club;
            if (value_196 != 0) {
                value_195 = *(s8 *)(value_196 + 128);
                if (value_195 == 0) {
                    if (value_210 != 0) {
                        value_210 = 0;
                    }
                    result_25 = random_below(4);
                    value_195 = result_25 + 1;
                }
            } else {
                result_25 = random_below(2);
                value_195 = result_25 + 1;
            }
            *(s32 *)(frame.text_b + 5) = value_195;
            limit_2 = (value_195 * 3 + value_193 >> 2) * 10;
            if ((s16)limit_2 > 80) {
                limit_2 = 80;
            }
            if (value_202 < 1 || value_202 > 200) {
                value_209 = *(s32 *)(frame.text_b + 9);
                if ((s16)value_209 >= 1 && (s16)value_209 <= 200) {
                    value_208 = (Club *)((s32)person_2->club);
                    if (value_208 != 0 && (s32)person_2->nation == (s32)value_208->nation) {
                        value_205 = *(s32 *)(frame.text_b + 9) - random_below(10);
                        value_204 = value_205 + random_below(10);
                        if ((s16)value_204 < 1) {
                            value_204 = 1;
                            goto go_on_5;
                        }
                        if ((s16)value_204 > 200) {
                            value_204 = 200;
                        }
                        goto go_on_5;
                    }
                }
                value_207 = *(s32 *)(frame.text_b + 1);
                if ((s16)value_207 >= 1 && (s16)value_207 <= 200) {
                    if ((s16)value_207 < 180) {
                        value_204 = *(s32 *)(frame.text_b + 1) - random_below(10) + 20;
                    } else {
                        value_204 = random_below(10) + 170;
                    }
                } else if (*(s16 *)(frame.text_1b + 1) == -1 && value_174 > 100) {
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
                go_on_5:;
                if ((s32)person_2->club == 0) {
                    if (person_2->international_caps != 0) {
                        *(s32 *)(frame.text_1b + 5) = (s16)value_204;
                        number_7 = (double)*(s32 *)(frame.text_1b + 5);
                        number_6 = number_7 * 0.25;
                    } else {
                        *(s32 *)(frame.text_1b + 5) = (s16)value_204;
                        number_7 = (double)*(s32 *)(frame.text_1b + 5);
                        number_6 = number_7 * 0.6;
                    }
                    value_204 = (s32)(number_7 - number_6);
                }
                if ((s16)value_204 < 1) {
                    value_204 = 1;
                    value_203 = value_204;
                } else {
                    value_203 = 200;
                    if (!((s16)value_204 > 200)) {
                        value_203 = value_204;
                    }
                }
                value_202 = value_203;
                *(s32 *)(frame.text_1b + 5) = value_203;
            }
            value_206 = *(s32 *)(frame.text_b + 9);
            if ((s16)value_206 >= 1) {
                if ((s16)value_206 > 200) {
                    value_202 = *(s32 *)(frame.text_1b + 5);
                } else {
                    goto go_on_7;
                }
            }
            if (value_202 >= 1 && value_202 <= 200) {
                if (value_202 < 10) {
                    value_199 = random_below(5) + 1;
                } else if (value_202 > 190) {
                    value_199 = random_below(10) + 185;
                } else {
                    value_200 = *(s32 *)(frame.text_1b + 5) - random_below(10);
                    value_199 = value_200 + random_below(10);
                }
            } else {
                value_201 = *(s32 *)(frame.text_b + 1);
                if ((s16)value_201 >= 1 && (s16)value_201 <= 200) {
                    if ((s16)value_201 > 180) {
                        value_199 = random_below(10) + 180;
                    } else {
                        value_199 = *(s32 *)(frame.text_b + 1) - random_below(10) + 20;
                    }
                } else if (*(s16 *)(frame.text_1b + 1) == -1) {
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
            if ((s32)person_2->club == 0) {
                if (person_2->international_caps != 0) {
                    *(s32 *)(frame.text_b + 9) = (s16)value_199;
                    number_5 = (double)*(s32 *)(frame.text_b + 9);
                    number_4 = number_5 * 0.25;
                } else {
                    *(s32 *)(frame.text_b + 9) = (s16)value_199;
                    number_5 = (double)*(s32 *)(frame.text_b + 9);
                    number_4 = number_5 * 0.6;
                }
                value_199 = (s32)(number_5 - number_4);
            }
            if ((s16)value_199 < 1) {
                value_199 = 1;
                *(s32 *)(frame.text_b + 9) = value_199;
            } else {
                *(s32 *)(frame.text_b + 9) = 200;
                if (!((s16)value_199 > 200)) {
                    *(s32 *)(frame.text_b + 9) = value_199;
                }
            }
            go_on_7:;
            value_198 = *(s32 *)(frame.text_b + 1);
            if ((s16)value_198 >= 1 && (s16)value_198 <= 200) {
                value_190 = *(s32 *)(frame.text_1b + 5);
            } else {
                value_197 = *(s32 *)(frame.text_b + 9);
                if ((s16)value_197 >= 1 && (s16)value_197 <= 200) {
                    if ((s16)value_197 > 100) {
                        *(s32 *)(frame.text_b + 1) = (s16)value_197;
                        value_192 = (s32)((double)*(s32 *)(frame.text_b + 1) * 0.25);
                        value_190 = *(s32 *)(frame.text_1b + 5);
                    } else {
                        result_26 = random_below(3);
                        value_190 = *(s32 *)(frame.text_1b + 5);
                        value_192 = result_26 + 1;
                    }
                } else {
                    value_190 = *(s32 *)(frame.text_1b + 5);
                    if ((s16)value_190 >= 1 && (s16)value_190 <= 200) {
                        if ((s16)value_190 < 175) {
                            *(s32 *)(frame.text_b + 1) = (s16)value_190;
                            value_192 = (s32)((double)*(s32 *)(frame.text_b + 1) * 0.15);
                        } else {
                            *(s32 *)(frame.text_b + 1) = (s16)value_190;
                            value_192 = (s32)((double)*(s32 *)(frame.text_b + 1) * 0.25);
                        }
                    } else if (value_174 >= 1 && value_174 <= 200) {
                        *(s32 *)(frame.text_b + 1) = value_174;
                        value_192 = random_below(random_below((s32)((double)*(s32 *)(frame.text_b + 1) * 0.25))) + 1;
                    } else {
                        value_192 = (s16)limit_2 / 3;
                        if ((s16)value_192 > 5) {
                            value_192 = 5;
                        }
                    }
                }
                if ((s32)person_2->club == 0) {
                    if (person_2->international_caps != 0) {
                        *(s32 *)(frame.text_b + 1) = (s16)value_192;
                        number_3 = (double)*(s32 *)(frame.text_b + 1);
                        number_2 = number_3 * 0.25;
                    } else {
                        *(s32 *)(frame.text_b + 1) = (s16)value_192;
                        number_3 = (double)*(s32 *)(frame.text_b + 1);
                        number_2 = number_3 * 0.6;
                    }
                    value_192 = (s32)(number_3 - number_2);
                }
                if ((s16)value_192 < 1) {
                    value_192 = 1;
                    *(s32 *)(frame.text_b + 1) = value_192;
                } else if ((s16)value_192 > 200) {
                    *(s32 *)(frame.text_b + 1) = 200;
                } else {
                    *(s32 *)(frame.text_b + 1) = value_192;
                }
            }
            value_191 = (Club *)((s32)person_2->club);
            if (value_191 == 0 || (s32)value_191->nation == (s32)person_2->nation) {
                *(s32 *)(frame.text_b + 9) = value_190;
            }
            if (person_2 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)database_source, (s32)person_2, (s32)person_2, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x312e);
                    show_message((u32)error_title, (u32)message_text, (s32)person_2);
                    *(s32 *)left_button_down = (s32)person_2;
                }
            } else {
                if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
                    result_21 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18) - 1;
                    *&frame.part_3 = result_21;
                } else {
                    result_21 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18);
                    *&frame.part_3 = result_21;
                }
                if (result_21 >= 14 && result_21 <= 50) {
                    goto go_on_9;
                }
            }
            value_189 = person_2->year_of_birth;
            if (value_189 > 1900) {
                result_24 = random_below(11);
                ((T *)((s32)person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_24, value_189, -1);
            } else {
                value_188 = (s32)person_2 + 16;
                if ((s32)person_2->non_player != 0) {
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
                    split_path((u32)database_source, (s32)person_2, (s32)person_2, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x312e);
                    show_message((u32)error_title, (u32)message_text, (s32)person_2);
                    *(s32 *)left_button_down = (s32)person_2;
                }
                *&frame.part_3 = -1;
            } else {
                value_187 = *(s8 *)((s32)date + 2);
                value_186 = (s32)person_2 + 18;
                if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
                    value_185 = value_187 - *(s8 *)value_186 - 1;
                } else {
                    value_185 = value_187 - *(s8 *)value_186;
                }
                *&frame.part_3 = value_185;
            }
            result_21 = *&frame.part_3;
            go_on_9:;
            person_2->year_of_birth = result_21;
            value_184 = (s32)person_2->club;
            if (value_184 != 0 && value_184 == 0 && person_2->international_caps == 0) {
                value_183 = (Nation *)((s32)person_2->nation);
                if (value_183 != 0) {
                    value_182 = value_183->id;
                    if (value_182 == ENGLAND || value_182 == FRANCE || value_182 == GERMANY || value_182 == ITALY || value_182 == SPAIN || value_182 == HOLLAND) {
                        goto go_on_10;
                    }
                }
                if (*(s16 *)(frame.text_1b + 5) < 120 && value_174 < 100) {
                    if (result_21 < 21 && *(s16 *)(frame.text_1b + 1) < 140) {
                        *(s32 *)(frame.text_b + 1) = 1;
                        goto go_on_10;
                    }
                    *(s32 *)(frame.text_b + 1) = *(s16 *)(frame.text_b + 1);
                    number = (double)*(s32 *)(frame.text_b + 1) * 0.5;
                } else if (result_21 < 24) {
                    *(s32 *)(frame.text_b + 1) = *(s16 *)(frame.text_b + 1);
                    number = (double)*(s32 *)(frame.text_b + 1) * 0.75;
                } else {
                    *(s32 *)(frame.text_b + 1) = *(s16 *)(frame.text_b + 1);
                    number = (double)*(s32 *)(frame.text_b + 1) * 0.85;
                }
                *(s32 *)(frame.text_b + 1) = (s32)number;
            }
            go_on_10:;
            value_181 = *(s32 *)(frame.text_1b + 1);
            if ((s16)value_181 == -2) {
                if (random_below(10) != 0) {
                    value_177 = random_below(81) + 120;
                } else {
                    value_177 = random_below(41) + 160;
                }
                if (random_below(20) == 0) {
                    result_18 = random_below(50);
                    value_177 = value_177 - result_18;
                } else if ((s16)value_177 > 165) {
                    result_18 = random_below(30);
                    value_177 = value_177 - result_18;
                }
                if (value_174 > (s16)value_177) {
                    value_177 = value_178;
                }
                if ((s16)value_177 < 10) {
                    value_177 = 10;
                    *(s32 *)(frame.text_1b + 1) = value_177;
                } else if ((s16)value_177 > 200) {
                    *(s32 *)(frame.text_1b + 1) = 200;
                } else {
                    *(s32 *)(frame.text_1b + 1) = value_177;
                }
            } else if ((s16)value_181 != -1 && ((s16)value_181 <= 140 || result_21 >= (s32)random_below(30) || value_174 >= 170 || random_below(-*(s32 *)(frame.text_b + 5) + 0x271a) != 0)) {
                value_180 = *(s32 *)(frame.text_1b + 1);
                if (!((s16)value_180 >= 1 && (s16)value_180 <= 200 && (result_21 >= 25 || random_below(25) != 0))) {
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
                        *(s32 *)(frame.text_1b + 1) = value_179;
                    } else if ((s16)value_179 > 200) {
                        *(s32 *)(frame.text_1b + 1) = 200;
                    } else {
                        *(s32 *)(frame.text_1b + 1) = value_179;
                    }
                }
            } else {
                if (random_below(10) != 0) {
                    value_177 = random_below(81) + 80;
                } else {
                    value_177 = random_below(81) + 120;
                }
                if (random_below(20) == 0) {
                    result_17 = random_below(50);
                    value_177 = value_177 - result_17;
                } else if ((s16)value_177 > 140) {
                    result_17 = random_below(30);
                    value_177 = value_177 - result_17;
                }
                if (value_174 > (s16)value_177) {
                    value_177 = value_178;
                }
                if ((s16)value_177 < 10) {
                    value_177 = 10;
                    *(s32 *)(frame.text_1b + 1) = value_177;
                } else {
                    *(s32 *)(frame.text_1b + 1) = 200;
                    if (!((s16)value_177 > 200)) {
                        *(s32 *)(frame.text_1b + 1) = value_177;
                    }
                }
            }
            if (value_174 >= 1) {
                value_169 = value_174;
                if (value_174 <= 200) {
                    goto go_on_17;
                }
            }
            result_15 = random_below(10);
            limit = *(s16 *)(frame.text_1b + 1);
            value_172 = result_15 + 20;
            result_16 = random_below(limit);
            if (result_16 < 5) {
                value_176 = 5;
            } else {
                value_176 = result_16;
            }
            value_173 = random_below((limit >> 2) * value_176 / 200) + (-*(s32 *)(frame.text_b + 5) + 0x2710) / 200 * 2 + 3;
            value_171 = abs(value_172 - *&frame.part_3);
            if (value_171 < 3) {
                value_171 = 3;
            }
            value_170 = limit - (s16)(value_173 * value_171 / 5);
            if (value_170 > 200) {
                value_170 = 200;
            } else if ((s16)value_170 < 1) {
                value_170 = 1;
                value_169 = value_170;
                if (random_below(10) != 0) {
                    value_169 = random_below(limit / 5) + 1;
                }
                goto go_on_17;
            }
            value_169 = value_170;
            if ((s16)value_170 == 1) {
                value_169 = value_170;
                if (random_below(10) != 0) {
                    value_169 = random_below(limit / 5) + 1;
                }
            }
            go_on_17:;
            if ((s32)person_2->club == 0) {
                if (person_2->international_caps != 0) {
                    if (person_2 == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)database_source, (s32)person_2, (s32)person_2, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x312e);
                            show_message((u32)error_title, (u32)message_text, (s32)person_2);
                            *(s32 *)left_button_down = (s32)person_2;
                        }
                        goto go_on_18;
                    }
                    if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
                        value_175 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18) - 1;
                    } else {
                        value_175 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18);
                    }
                    if (value_175 <= 32) {
                        goto go_on_18;
                    }
                }
                result_14 = random_below(6);
                *(s32 *)(frame.text_b + 5) = value_169;
                value_169 = value_169 + result_14 * (s32)((double)*(s32 *)(frame.text_b + 5) * -0.1);
                if (value_169 < 1) {
                    value_169 = 1;
                } else if (value_169 > 200) {
                    value_169 = 200;
                }
            }
            go_on_18:;
            value_168 = *(s32 *)(frame.text_1b + 1);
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
            value_167 = *(s32 *)(frame.text_1b + 5) * 5;
            value_110->current_ability = value_169;
            value_110->potential_ability = value_168;
            value_166 = *(s32 *)(frame.text_b + 9) * 5;
            value_110->current_reputation = value_167 * 10;
            value_110->home_reputation = value_166 * 10;
            value_110->world_reputation = *(s32 *)(frame.text_b + 1) * 50;
            *(s8 *)(person_2->id * 79 + person_contract_index + 9) = -100;
            unpack_player_attributes((s32)value_110, (s32)person_2, (u32)frame.text_44, (u32)&frame.part_27, (u32)&frame.part_3b, (u32)&frame.part_2f);
            value_165 = *(s16 *)frame.text_44;
            if (value_165 > 15 && value_165 < 20) {
                *(s16 *)frame.text_44 = 20;
                *(s16 *)(frame.text_44 + 3) = value_164;
                *(s16 *)(frame.text_44 + 6) = value_164;
                *(s16 *)(frame.text_44 + 9) = value_164;
                *(s16 *)(frame.text_44 + 12) = value_164;
                *(s16 *)(frame.text_44 + 15) = value_164;
                *(s16 *)(frame.text_44 + 18) = value_164;
                *(s16 *)(frame.text_44 + 30) = value_164;
                *(s16 *)(frame.text_44 + 33) = value_164;
                *(s16 *)(frame.text_44 + 27) = value_164;
            }
            value_160 = -1;
            value_161 = 0;
            value_163 = (u32)frame.text_44;
            while (value_161 <= 7) {
                value_162 = *(s16 *)value_163;
                if (value_162 == 20) {
                    value_146 = 1;
                    goto go_on_21;
                }
                if (value_162 > 5 && value_162 < 20 && (value_160 == -1 || value_162 > *(s16 *)((u32)frame.text_44 + value_160 * 3))) {
                    value_160 = value_161;
                }
                value_161 = value_161 + 1;
                value_163 = value_163 + 3;
            }
            if (value_160 > -1) {
                *(s16 *)((u32)frame.text_44 + value_160 * 3) = 20;
                value_146 = 1;
            } else {
                if (random_below(20) == 0) {
                    value_146 = 1;
                    *(s16 *)frame.text_44 = 20;
                    value_158 = 1;
                    *(s16 *)(frame.text_44 + 3) = 1;
                    *(s16 *)(frame.text_44 + 6) = 1;
                    *(s16 *)(frame.text_44 + 9) = 1;
                    value_157 = 1;
                    *(s16 *)(frame.text_44 + 15) = 1;
                    *(s16 *)(frame.text_44 + 18) = 1;
                    *(s16 *)(frame.text_44 + 30) = 1;
                    *(s16 *)(frame.text_44 + 33) = 1;
                    *(s16 *)(frame.text_44 + 27) = 1;
                    goto go_on_24;
                }
                result_11 = random_below(182);
                value_146 = 1;
                if (result_11 < 1) {
                    *(s16 *)(frame.text_44 + 3) = 20;
                    goto go_on_21;
                }
                if (result_11 < 7) {
                    *(s16 *)(frame.text_44 + 3) = (s8)(random_below(6) + 15);
                    *(s16 *)(frame.text_44 + 6) = 20;
                    goto go_on_21;
                }
                if (result_11 < 11) {
                    *(s16 *)(frame.text_44 + 3) = (s8)(random_below(6) + 15);
                    result_13 = random_below(6);
                    *(s16 *)(frame.text_44 + 6) = 20;
                    *(s16 *)(frame.text_44 + 9) = (s8)(result_13 + 15);
                } else {
                    if (result_11 < 15) {
                        *(s16 *)(frame.text_44 + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 21) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 6) = 20;
                        goto go_on_21;
                    }
                    if (result_11 < 16) {
                        *(s16 *)(frame.text_44 + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 9) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 12) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 6) = 20;
                    } else if (result_11 < 17) {
                        *(s16 *)(frame.text_44 + 3) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 21) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 12) = (s8)(random_below(6) + 15);
                        *(s16 *)(frame.text_44 + 6) = 20;
                    } else if (result_11 >= 37) {
                        if (result_11 < 49) {
                            result_13 = random_below(6);
                            *(s16 *)(frame.text_44 + 6) = 20;
                            *(s16 *)(frame.text_44 + 9) = (s8)(result_13 + 15);
                            goto go_on_21;
                        }
                        if (result_11 < 61) {
                            *(s16 *)(frame.text_44 + 21) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 6) = 20;
                            goto go_on_21;
                        }
                        if (result_11 < 73) {
                            *(s16 *)(frame.text_44 + 21) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 12) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 6) = 20;
                            goto go_on_21;
                        }
                        if (result_11 < 85) {
                            *(s16 *)(frame.text_44 + 9) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 12) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 6) = 20;
                            goto go_on_21;
                        }
                        if (result_11 < 86) {
                            *(s16 *)(frame.text_44 + 18) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 6) = 20;
                            goto go_on_21;
                        }
                        if (result_11 < 101) {
                            *(s16 *)(frame.text_44 + 9) = (s8)(random_below(6) + 15);
                            *(s16 *)(frame.text_44 + 12) = 20;
                            goto go_on_21;
                        }
                        if (result_11 < 103) {
                            *(s16 *)(frame.text_44 + 9) = (s8)(random_below(6) + 15);
                            result_12 = random_below(6);
                            *(s16 *)(frame.text_44 + 12) = 20;
                            *(s16 *)(frame.text_44 + 15) = (s8)(result_12 + 15);
                        } else {
                            if (result_11 < 106) {
                                *(s16 *)(frame.text_44 + 21) = (s8)(random_below(6) + 15);
                                *(s16 *)(frame.text_44 + 15) = (s8)(random_below(6) + 15);
                                *(s16 *)(frame.text_44 + 12) = 20;
                                goto go_on_21;
                            }
                            if (result_11 < 126) {
                                *(s16 *)(frame.text_44 + 12) = 20;
                                goto go_on_21;
                            }
                            if (result_11 < 140) {
                                result_12 = random_below(6);
                                *(s16 *)(frame.text_44 + 12) = 20;
                                *(s16 *)(frame.text_44 + 15) = (s8)(result_12 + 15);
                            } else {
                                if (result_11 < 142) {
                                    *(s16 *)(frame.text_44 + 18) = (s8)(random_below(6) + 15);
                                    *(s16 *)(frame.text_44 + 15) = (s8)(random_below(6) + 15);
                                    *(s16 *)(frame.text_44 + 12) = 20;
                                    goto go_on_21;
                                }
                                if (result_11 < 143) {
                                    *(s16 *)(frame.text_44 + 18) = (s8)(random_below(6) + 15);
                                    *(s16 *)(frame.text_44 + 12) = 20;
                                    goto go_on_21;
                                }
                                if (result_11 < 149) {
                                    *(s16 *)(frame.text_44 + 12) = 20;
                                    *(s16 *)(frame.text_44 + 15) = 20;
                                    goto go_on_21;
                                }
                                if (result_11 < 155) {
                                    *(s16 *)(frame.text_44 + 15) = 20;
                                    *(s16 *)(frame.text_44 + 18) = (s8)(random_below(6) + 15);
                                } else {
                                    *(s16 *)(frame.text_44 + 18) = 20;
                                    if (result_11 < 161) {
                                        *(s16 *)(frame.text_44 + 15) = (s8)(random_below(6) + 15);
                                    }
                                }
                            }
                        }
                    } else {
                        *(s16 *)(frame.text_44 + 6) = 20;
                    }
                }
            }
            go_on_21:;
            if (*(s16 *)frame.text_44 != 20) {
                if (*(s16 *)(frame.text_44 + 3) >= 15) {
                    *(s16 *)(frame.text_44 + 33) = 20;
                } else if (*(s16 *)(frame.text_44 + 21) >= 15 && *(s16 *)(frame.text_44 + 27) < 15 && *(s16 *)(frame.text_44 + 30) < 15) {
                    if ((s32)random_below(10) < 3) {
                        *(s16 *)(frame.text_44 + 30) = 20;
                    } else {
                        *(s16 *)(frame.text_44 + 27) = 20;
                        goto go_on_23;
                    }
                }
                if (*(s16 *)(frame.text_44 + 27) < 20) {
                    while (1) {
                        if (*(s16 *)(frame.text_44 + 30) < 20 && *(s16 *)(frame.text_44 + 33) < 20) {
                            if ((s32)random_below(11) < 4 || (s32)random_below(*(s16 *)(frame.text_44 + 33)) > 5) {
                                *(s16 *)(frame.text_44 + 33) = 20;
                            }
                            if ((s32)random_below(11) > 8 || (s32)random_below(*(s16 *)(frame.text_44 + 30)) > 5) {
                                *(s16 *)(frame.text_44 + 30) = 20;
                            }
                            if ((s32)random_below(11) >= 4 && (s32)random_below(*(s16 *)(frame.text_44 + 27)) <= 5) {
                                if (*(s16 *)(frame.text_44 + 27) >= 20) {
                                    goto go_on_23;
                                }
                            } else {
                                break;
                            }
                        } else {
                            goto go_on_23;
                        }
                    }
                    *(s16 *)(frame.text_44 + 27) = 20;
                }
            }
            go_on_23:;
            value_158 = *(s16 *)(frame.text_44 + 15);
            value_157 = *(s16 *)(frame.text_44 + 12);
            if (value_158 >= 15 && value_157 < 15 && *(s16 *)(frame.text_44 + 33) < 15) {
                value_157 = value_158;
            }
            go_on_24:;
            value_156 = value_157;
            value_159 = value_158 / 2;
            value_155 = value_159;
            if (value_157 > value_159) {
                value_155 = value_156;
            }
            *(s16 *)(frame.text_44 + 12) = value_155;
            value_153 = *(s16 *)(frame.text_44 + 6);
            value_152 = value_153;
            value_154 = *(s16 *)(frame.text_44 + 3) / 2;
            value_151 = value_154;
            if (value_153 > value_154) {
                value_151 = value_152;
            }
            *(s16 *)(frame.text_44 + 6) = value_151;
            if (*(s16 *)(frame.text_44 + 18) >= 15 && *(s16 *)(frame.text_44 + 33) < 15) {
                value_149 = random_below(11) + 10;
                value_150 = random_below(7) + 14;
                if (value_150 <= *(s16 *)(frame.text_44 + 15)) {
                    value_150 = *(s32 *)(frame.text_44 + 15);
                }
                *(s16 *)(frame.text_44 + 15) = value_150;
                if (value_149 <= *(s16 *)(frame.text_44 + 12)) {
                    value_149 = *(s32 *)(frame.text_44 + 12);
                }
                *(s16 *)(frame.text_44 + 12) = value_149;
            }
            value_147 = *(s16 *)(frame.text_44 + 36);
            value_148 = *(s16 *)(frame.text_44 + 39);
            if (value_147 != 20 && value_148 != 20) {
                if (value_147 >= (s16)value_146 && value_147 <= 20) {
                    if (value_148 >= (s16)value_146 && value_148 <= 20) {
                        if (value_148 > value_147) {
                            value_148 = 20;
                            *(s16 *)(frame.text_44 + 39) = 20;
                            goto go_on_27;
                        }
                        goto go_on_25;
                    }
                    if (value_147 <= 20) {
                        value_148 = 20;
                        *(s16 *)(frame.text_44 + 39) = 20;
                        goto go_on_27;
                    }
                }
                if (value_148 < (s16)value_146 || value_148 > 20) {
                    if (*(s16 *)(frame.text_44 + 30) > *(s16 *)(frame.text_44 + 27)) {
                        *(s16 *)(frame.text_44 + 36) = 20;
                        value_148 = (s8)(random_below(random_below(20)) + 1);
                        value_147 = *(s16 *)(frame.text_44 + 36);
                        *(s16 *)(frame.text_44 + 39) = value_148;
                    } else {
                        *(s16 *)(frame.text_44 + 39) = 20;
                        result_10 = random_below(random_below(20));
                        value_148 = *(s16 *)(frame.text_44 + 39);
                        value_147 = (s8)(result_10 + 1);
                        *(s16 *)(frame.text_44 + 36) = value_147;
                    }
                } else {
                    go_on_25:;
                    value_147 = 20;
                    *(s16 *)(frame.text_44 + 36) = 20;
                }
            }
            if (value_148 < (s16)value_146 || value_148 > 20) {
                value_148 = (s8)(random_below(random_below(20)) + 1);
                value_147 = *(s16 *)(frame.text_44 + 36);
                *(s16 *)(frame.text_44 + 39) = value_148;
            }
            go_on_27:;
            if (value_147 >= (s16)value_146 && value_147 <= 20) {
                if (value_147 == 20) {
                    goto go_on_28;
                }
            } else {
                result_9 = random_below(random_below(20));
                value_148 = *(s16 *)(frame.text_44 + 39);
                value_147 = (s8)(result_9 + 1);
                *(s16 *)(frame.text_44 + 36) = value_147;
                if (value_147 == 20) {
                    goto go_on_28;
                }
            }
            if (value_148 != 20) {
                if (random_below(4) != 0) {
                    value_147 = *(s16 *)(frame.text_44 + 36);
                    *(s16 *)(frame.text_44 + 39) = 20;
                } else {
                    value_147 = 20;
                    *(s16 *)(frame.text_44 + 36) = 20;
                }
            }
            go_on_28:;
            if (value_147 != -127) {
                value_144 = *(s32 *)(frame.text_44 + 36);
                value_145 = (u32)(frame.text_44 + 36);
                while (1) {
                    if (value_144 >= (s16)value_146 && *(s16 *)value_145 <= 20) {
                        value_144 = *(s16 *)(value_145 + 3);
                        value_145 = value_145 + 3;
                        if (value_144 == -127) {
                            break;
                        }
                    } else {
                        *(s32 *)(frame.text_b + 9) = 0;
                        *(s32 *)(frame.text_b + 5) = 250;
                        do {
                            result_8 = random_below(*(s32 *)person_count);
                            value_138 = *(s32 *)persons;
                            value_137 = (Person *)(result_8 * 110 + value_138);
                            value_136 = (s32)value_137->player;
                            value_140 = (s32)value_137;
                            if (value_136 != 0) {
                                value_143 = ((Player *)value_136)->current_ability;
                                if (value_143 >= 1 && value_143 <= 200) {
                                    value_142 = g_009b59b8;
                                    *(s8 *)frame.text_b = 0;
                                    if (value_142 != 0) {
                                        value_141 = 0;
                                        do {
                                            *(s16 *)((u32)unpacked_player_attributes + value_141) = -127;
                                            *(s16 *)((u32)g_00ae2114 + value_141) = -127;
                                            *(s8 *)((u32)g_00ae2046 + value_141) = -127;
                                            *(s8 *)((u32)g_00ae2116 + value_141) = -127;
                                            value_141 = value_141 + 3;
                                        } while (value_141 < 189);
                                        g_009b59b8 = 0;
                                    }
                                    unpack_player_attributes((s32)value_110, (s32)person_2, (u32)unpacked_player_attributes, (u32)&frame.part_26, 0, 0);
                                    unpack_player_attributes(value_136, value_140, (u32)g_00ae2114, 0, 0, 0);
                                    *(s32 *)(frame.text_1b + 5) = abs(value_110->current_ability - ((Player *)value_136)->current_ability);
                                    value_50 = (s32)((double)*(s32 *)(frame.text_1b + 5) * 2.5);
                                    value_55 = *(s16 *)unpacked_player_attributes;
                                    if (value_55 == 20) {
                                        if (*(s16 *)g_00ae2114 == value_55) {
                                            value_50 = 0;
                                            goto loop_done;
                                        }
                                    } else if (value_55 == -127) {
                                        goto loop_done;
                                    }
                                    value_52 = 0;
                                    do {
                                        value_51 = *(s16 *)((u32)g_00ae2114 + value_52);
                                        if (value_51 >= 1 && value_51 <= 20) {
                                            value_54 = *(s16 *)((u32)unpacked_player_attributes + value_52);
                                            if (value_54 >= 1 && value_54 <= 20) {
                                                value_139 = *(s8 *)frame.text_b;
                                                if (value_139 == 0) {
                                                    value_50 = value_50 + abs(value_55 - *(s16 *)g_00ae2114) * 1000;
                                                } else if (value_139 < *&frame.part_26) {
                                                    value_50 = value_50 + abs(value_54 - value_51) * 25;
                                                } else {
                                                    value_50 = value_50 + abs(value_54 - value_51) * 16;
                                                }
                                            }
                                        } else {
                                            value_50 = value_50 + 100;
                                        }
                                        value_53 = *(s8 *)frame.text_b += 1;
                                        value_52 = value_53 * 3;
                                    } while (*(s16 *)((u32)unpacked_player_attributes + value_52) != -127);
                                    loop_done:;
                                    if (value_50 < value_41 || *(s32 *)(frame.text_b + 9) == 0) {
                                        *(s32 *)(frame.text_b + 9) = value_136;
                                        value_41 = value_50;
                                    }
                                }
                            }
                            value_135 = *(s32 *)(frame.text_b + 5) -= 1;
                        } while (value_135 != 0);
                        if (*(s32 *)(frame.text_b + 9) != 0) {
                            value_134 = *(s32 *)(frame.text_b + 9);
                            unpack_player_attributes(value_134, (s32)person_2, (u32)frame.text_280, 0, 0, 0);
                            value_128 = value_110->current_ability;
                            value_127 = (u16)value_128;
                            if (value_128 < 1 || value_128 > 200) {
                                value_127 = random_below(100) + 1;
                            }
                            value_133 = *(s16 *)(value_134 + 5);
                            *(s32 *)(frame.text_b + 5) = (u16)value_133;
                            if (value_133 < 1 || value_133 > 200) {
                                *(s32 *)(frame.text_b + 5) = value_127;
                            }
                            value_117 = *&frame.part_27;
                            value_116 = value_117 * 3;
                            value_132 = (u32)frame.text_44 + value_116;
                            if (*(s16 *)((u32)frame.text_44 + value_116) != -127) {
                                do {
                                    if (*(s16 *)value_132 >= 1) {
                                        value_120 = *(s16 *)((u32)frame.text_44 + value_117 * 3);
                                        if (value_120 <= 20) {
                                            value_131 = (u32)(frame.text_44 + 2) + value_117 * 3;
                                            if (*(s16 *)frame.text_44 >= 15) {
                                                if (*(s8 *)value_131 == 2) {
                                                    value_119 = value_120 - 10;
                                                    if (value_119 < 1) {
                                                        value_119 = 1;
                                                    }
                                                    value_118 = (s8)value_119;
                                                    goto go_on_30;
                                                }
                                                goto go_on_31;
                                            }
                                            if (*(s8 *)value_131 == 1) {
                                                value_130 = value_120 - 10;
                                                if (value_130 < 1) {
                                                    value_130 = 1;
                                                }
                                                *(s16 *)((u32)frame.text_44 + value_117 * 3) = (s8)value_130;
                                            }
                                            goto go_on_31;
                                        }
                                    }
                                    value_129 = *(s16 *)((u32)frame.text_280 + value_117 * 3);
                                    if (value_129 > 0 && value_129 < 21) {
                                        if (value_117 < *&frame.part_2f) {
                                            value_126 = ((s16)value_127 - *(s16 *)(frame.text_b + 5)) / 10 + *(s8 *)((u32)frame.text_280 + value_117 * 3);
                                        } else {
                                            value_126 = *(s8 *)((u32)frame.text_280 + value_117 * 3);
                                            if (value_126 <= 5) {
                                                value_126 = value_126 + random_below(5);
                                            } else if (value_126 >= 15) {
                                                value_126 = value_126 - random_below(4);
                                            }
                                        }
                                        value_125 = value_126 + (random_below(6) - 3);
                                        if (value_125 < 1) {
                                            value_123 = (s8)(random_below(8) + 1);
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = value_123;
                                        } else if (value_125 > 20) {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = 20;
                                        } else {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = value_125;
                                        }
                                    } else {
                                        value_124 = random_below(11) + (value_110->current_ability / 10 - 5);
                                        if (value_124 < 1) {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = (s8)(random_below(8) + 1);
                                        } else if (value_124 > 20) {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = 20;
                                        } else {
                                            value_123 = value_124;
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) = value_123;
                                        }
                                    }
                                    if (value_117 * 3 != 156 && value_117 * 3 != 159) {
                                        if ((value_117 * 3 == 108 || value_117 * 3 == 111 || value_117 * 3 == 120) && *&frame.part_3 < 22 && *(s16 *)((u32)frame.text_44 + value_117 * 3) > 15) {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) -= (s8)random_below(5);
                                        }
                                    } else {
                                        value_122 = *(s16 *)((u32)frame.text_44 + value_117 * 3);
                                        if (value_122 < 12) {
                                            *(s16 *)((u32)frame.text_44 + value_117 * 3) += (s8)random_below(-value_122 + 13);
                                        }
                                    }
                                    value_121 = (u32)(frame.text_44 + 2) + value_117 * 3;
                                    if (*(s16 *)frame.text_44 >= 15) {
                                        if (*(s8 *)value_121 != 2) {
                                            goto go_on_31;
                                        }
                                    } else if (*(s8 *)value_121 != 1) {
                                        goto go_on_31;
                                    }
                                    value_118 = random_below(10) + 1;
                                    go_on_30:;
                                    *(s16 *)((u32)frame.text_44 + value_117 * 3) = value_118;
                                    go_on_31:;
                                    value_117 = value_117 + 1;
                                    value_132 = (u32)frame.text_44 + value_117 * 3;
                                } while (*(s16 *)((u32)frame.text_44 + value_117 * 3) != -127);
                            }
                            pack_player_attributes((s32)value_110, (s32)person_2, (u32)frame.text_44);
                            goto go_on_32;
                        }
                        value_112 = *&frame.part_27;
                        value_113 = (u32)frame.text_44 + value_112;
                        value_111 = value_113 + value_112 * 2;
                        if (*(s16 *)(value_113 + value_112 * 2) != -127) {
                            do {
                                if (*(s16 *)value_111 < 1 || *(s16 *)value_111 > 20) {
                                    value_115 = random_below(7) + (value_110->current_ability / 10 - 3);
                                    if (value_115 < 1) {
                                        *(s16 *)value_111 = (s8)(random_below(8) + 1);
                                    } else if (value_115 > 20) {
                                        *(s16 *)value_111 = 20;
                                    } else {
                                        *(s16 *)value_111 = value_115;
                                    }
                                    value_114 = value_111 + 2;
                                    if (*(s16 *)frame.text_44 >= 15) {
                                        if (*(s8 *)value_114 == 2) {
                                            *(s16 *)value_111 = random_below(5) + 1;
                                        }
                                    } else if (*(s8 *)value_114 == 1) {
                                        *(s16 *)value_111 = random_below(5) + 1;
                                    }
                                }
                                value_111 = value_111 + 3;
                            } while (*(s16 *)value_111 != -127);
                            break;
                        }
                        break;
                    }
                }
            }
            pack_player_attributes((s32)value_110, (s32)person_2, (u32)frame.text_44);
            go_on_32:;
            if (value_110->goalkeeper == 20 && value_110->jumping < 8) {
                value_110->jumping = random_below(6) + 5;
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
                if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
                    value_109 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18) - 1;
                } else {
                    value_109 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18);
                }
                if (value_109 >= 29 && value_109 <= 75) {
                    goto go_on_33;
                }
            }
            value_108 = person_2->year_of_birth;
            if (value_108 > 1900 && value_108 < 1967) {
                result_7 = random_below(11);
                ((T *)((s32)person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_7, value_108, -1);
            } else {
                value_107 = random_below(26) + 1940;
                result_6 = random_below(11);
                ((T *)((s32)person_2 + 16))->set_day_month_year((s16)(random_below(27) + 1), result_6, value_107, -1);
            }
            go_on_33:;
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
            } else if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
                value_106 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18) - 1;
            } else {
                value_106 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18);
            }
            person_2->year_of_birth = value_106;
        }
        value_25 = (NonPlayer *)((s32)person_2->non_player);
        if (value_25 != 0) {
            value_105 = value_25->world_reputation * 50;
            value_101 = value_25->current_reputation * 50;
            value_98 = value_25->home_reputation * 50;
            value_25->current_reputation = value_101;
            value_25->world_reputation = value_105;
            value_25->home_reputation = value_98;
            if (value_105 <= 0 || value_105 > 0x2710) {
                value_104 = (Club *)((s32)person_2->club);
                if (value_104 != 0) {
                    value_103 = value_104->reputation;
                    if (value_103 > 0x1676) {
                        *(s32 *)(frame.text_b + 5) = value_103;
                        value_25->world_reputation = (s32)((double)*(s32 *)(frame.text_b + 5) * 0.35);
                        goto go_on_34;
                    }
                }
                value_102 = (s32)person_2->national_job_nation;
                if (value_102 != 0) {
                    *(s32 *)(frame.text_b + 5) = *(s16 *)(value_102 + 128);
                    value_25->world_reputation = (s32)((double)*(s32 *)(frame.text_b + 5) * 0.5);
                } else {
                    value_25->world_reputation = 1;
                }
            }
            go_on_34:;
            value_97 = value_25->world_reputation;
            if (value_97 < 1) {
                value_96 = 1;
            } else {
                value_96 = 0x2710;
                if (value_97 <= 0x2710) {
                    value_96 = value_97;
                }
            }
            value_25->world_reputation = value_96;
            if (value_101 <= 0 || value_101 > 0x2710) {
                if (value_98 > 0 && value_98 <= 0x2710) {
                    value_25->current_reputation = value_98;
                } else if ((s16)value_96 > 0 && (s16)value_96 <= 0x2710) {
                    value_25->current_reputation = value_96;
                } else {
                    value_100 = (Club *)((s32)person_2->club);
                    if (value_100 != 0) {
                        value_25->current_reputation = value_100->reputation;
                    } else {
                        value_99 = (s32)person_2->national_job_nation;
                        if (value_99 != 0) {
                            *(s32 *)(frame.text_b + 5) = *(s16 *)(value_99 + 128);
                            value_25->current_reputation = (s32)((double)*(s32 *)(frame.text_b + 5) * 1.2);
                        } else {
                            value_25->current_reputation = 1;
                        }
                    }
                }
            }
            value_90 = value_25->current_reputation;
            if (value_90 < 1) {
                value_89 = 1;
            } else {
                value_89 = 0x2710;
                if (value_90 <= 0x2710) {
                    value_89 = value_90;
                }
            }
            value_25->current_reputation = value_89;
            if (value_98 <= 0 || value_98 > 0x2710) {
                if ((s16)value_89 > 0 && (s16)value_89 <= 0x2710) {
                    value_25->home_reputation = value_89;
                } else if ((s16)value_96 > 0 && (s16)value_96 <= 0x2710) {
                    value_25->home_reputation = value_96;
                } else {
                    value_95 = (Club *)((s32)person_2->club);
                    if (value_95 != 0) {
                        *(s32 *)(frame.text_b + 5) = value_95->reputation;
                        value_25->home_reputation = (s32)((double)*(s32 *)(frame.text_b + 5) * 0.9);
                    } else {
                        value_94 = (s32)person_2->national_job_nation;
                        if (value_94 != 0) {
                            *(s32 *)(frame.text_b + 5) = *(s16 *)(value_94 + 128);
                            value_25->home_reputation = (s32)((double)*(s32 *)(frame.text_b + 5) * 1.2);
                        } else {
                            value_25->home_reputation = 1;
                        }
                    }
                }
            }
            value_93 = value_25->home_reputation;
            if (value_93 < 1) {
                value_92 = 1;
            } else if (value_93 > 0x2710) {
                value_92 = 0x2710;
            } else {
                value_92 = value_93;
            }
            value_25->home_reputation = value_92;
            value_91 = (Club *)((s32)person_2->club);
            if (value_91 == 0 || (s32)value_91->nation == (s32)person_2->nation) {
                value_25->home_reputation = value_89;
            }
            value_88 = value_25->current_ability;
            if (value_88 <= 0 || value_88 > 200) {
                value_87 = (Club *)((s32)person_2->club);
                if (value_87 != 0) {
                    value_25->current_ability = value_87->reputation / 50;
                } else {
                    value_86 = (s32)person_2->national_job_nation;
                    if (value_86 != 0) {
                        value_25->current_ability = *(s16 *)(value_86 + 128) / 50;
                    } else {
                        value_25->current_ability = random_below(100) + 1;
                    }
                }
            }
            value_85 = value_25->potential_ability;
            if (value_85 <= 0 || value_85 > 200) {
                result_5 = random_below(200);
                value_84 = value_25->current_ability;
                value_83 = result_5 + 1;
                if (value_84 > value_83) {
                    value_83 = value_84;
                }
                value_25->potential_ability = value_83;
            }
            value_82 = (Nation *)((s32)person_2->nation);
            if (value_82 != 0 && value_25->directness == 0) {
                value_81 = value_82->id;
                if (value_81 != REPUBLIC_OF_IRELAND && value_81 != ENGLAND && value_81 != SCOTLAND && value_81 != NORTHERN_IRELAND && value_81 != WALES && value_81 != NORWAY) {
                    value_80 = 5 - random_below(5);
                    result_4 = random_below(7);
                } else {
                    value_80 = 13 - random_below(14);
                    result_4 = random_below(8);
                }
                value_25->directness = value_80 + result_4;
            }
            unpack_staff_attributes((s32)value_25, (s32)person_2, (u32)frame.text_44, 0);
            if (*(s16 *)frame.text_44 != -127) {
                value_78 = *(s32 *)frame.text_44;
                value_79 = (u32)frame.text_44;
                while (1) {
                    if (value_78 >= 1 && *(s16 *)value_79 <= 20) {
                        value_78 = *(s16 *)(value_79 + 3);
                        value_79 = value_79 + 3;
                        if (value_78 == -127) {
                            break;
                        }
                    } else {
                        value_77 = person_2->club_job;
                        *(s32 *)(frame.text_b + 9) = 0;
                        if (value_77 == 5) {
                            value_76 = (Club *)((s32)person_2->club);
                            if (value_76 != 0 && value_76->reputation > 0x186a) {
                                value_75 = value_25->directness;
                                if (value_75 < 1 || value_75 > 20) {
                                    value_74 = (Nation *)((s32)person_2->nation);
                                    if (value_74 != 0 && value_74->id == ITALY) {
                                        value_73 = random_below(16) + 1;
                                    } else {
                                        value_73 = random_below(14) + 7;
                                    }
                                    value_25->directness = value_73;
                                }
                                value_72 = value_25->attacking;
                                if (value_72 < 1 || value_72 > 20) {
                                    if (person_2->club->reputation > 0x1e46) {
                                        value_71 = (Nation *)((s32)person_2->nation);
                                        if (value_71 != 0 && value_71->id == ITALY) {
                                            value_70 = random_below(4) + 13;
                                        } else {
                                            value_70 = random_below(8) + 13;
                                        }
                                    } else {
                                        value_70 = random_below(9) + 12;
                                    }
                                    value_25->attacking = value_70;
                                }
                                value_69 = value_25->motivating;
                                if (value_69 < 1 || value_69 > 20) {
                                    value_25->motivating = random_below(13) + 8;
                                }
                                value_68 = value_25->pressing;
                                if (value_68 < 1 || value_68 > 20) {
                                    value_25->pressing = random_below(13) + 8;
                                }
                                value_67 = value_25->tactics;
                                if (value_67 < 1 || value_67 > 20) {
                                    if (person_2->club->reputation > 0x1e46) {
                                        value_66 = (Nation *)((s32)person_2->nation);
                                        if (value_66 != 0 && value_66->id == ITALY) {
                                            value_65 = random_below(7) + 14;
                                        } else {
                                            value_65 = random_below(9) + 12;
                                        }
                                    } else {
                                        value_65 = random_below(11) + 10;
                                    }
                                    value_25->tactics = value_65;
                                }
                            }
                        }
                        *(s32 *)(frame.text_b + 5) = 250;
                        do {
                            result_3 = random_below(*(s32 *)person_count);
                            value_49 = *(s32 *)persons;
                            value_48 = (Person *)(result_3 * 110 + value_49);
                            value_47 = (s32)value_48->non_player;
                            value_61 = (s32)value_48;
                            if (value_47 != 0) {
                                value_64 = ((NonPlayer *)value_47)->current_ability;
                                if (value_64 >= 1 && value_64 <= 200) {
                                    value_63 = g_009b59b9;
                                    *(s8 *)frame.text_b = 0;
                                    if (value_63 != 0) {
                                        value_62 = 0;
                                        do {
                                            *(s16 *)((u32)unpacked_staff_attributes + value_62) = -127;
                                            *(s16 *)((u32)staff_attributes + value_62) = -127;
                                            *(s8 *)((u32)g_00ae18be + value_62) = -127;
                                            *(s8 *)((u32)g_00ae223a + value_62) = -127;
                                            value_62 = value_62 + 3;
                                        } while (value_62 < 189);
                                        g_009b59b9 = 0;
                                    }
                                    unpack_staff_attributes((s32)value_25, (s32)person_2, (u32)unpacked_staff_attributes, 0);
                                    unpack_staff_attributes(value_47, value_61, (u32)staff_attributes, 0);
                                    value_42 = (s32)((double)abs(value_25->current_ability - ((NonPlayer *)value_47)->current_ability) * 2.5);
                                    if (*(s16 *)unpacked_staff_attributes != -127) {
                                        value_44 = 0;
                                        do {
                                            value_43 = *(s16 *)((u32)staff_attributes + value_44);
                                            if (value_43 >= 1 && value_43 <= 20) {
                                                value_46 = *(s16 *)((u32)unpacked_staff_attributes + value_44);
                                                if (value_46 >= 1 && value_46 <= 20) {
                                                    value_42 = value_42 + abs(value_46 - value_43) * 16;
                                                }
                                            } else {
                                                value_42 = value_42 + 100;
                                            }
                                            value_45 = *(s8 *)frame.text_b += 1;
                                            value_44 = value_45 * 3;
                                        } while (*(s16 *)((u32)unpacked_staff_attributes + value_44) != -127);
                                    }
                                    if (value_42 < value_41 || *(s32 *)(frame.text_b + 9) == 0) {
                                        *(s32 *)(frame.text_b + 9) = value_47;
                                        value_41 = value_42;
                                    }
                                }
                            }
                            value_60 = *(s32 *)(frame.text_b + 5) -= 1;
                        } while (value_60 != 0);
                        if (*(s32 *)(frame.text_b + 9) != 0) {
                            value_59 = *(s32 *)(frame.text_b + 9);
                            result_2 = unpack_staff_attributes(value_59, (s32)person_2, (u32)frame.text_280, 0);
                            value_40 = value_25->current_ability;
                            value_39 = (u16)value_40;
                            if (value_40 < 1 || value_40 > 200) {
                                result_2 = random_below(100);
                                value_39 = result_2 + 1;
                            }
                            value_58 = *(s16 *)(value_59 + 4);
                            *(s32 *)(frame.text_b + 5) = (u16)value_58;
                            if (value_58 < 1 || value_58 > 200) {
                                *(s32 *)(frame.text_b + 5) = value_39;
                            }
                            if (*(s16 *)frame.text_44 != -127) {
                                value_34 = 0;
                                value_57 = (u32)frame.text_44;
                                do {
                                    if (*(s16 *)value_57 < 1 || *(s16 *)((u32)frame.text_44 + value_34) > 20) {
                                        value_56 = *(s16 *)((u32)frame.text_280 + value_34);
                                        if (value_56 >= 1 && value_56 <= 20) {
                                            value_38 = ((s16)value_39 - *(s16 *)(frame.text_b + 5)) / 10 + *(s8 *)((u32)frame.text_280 + value_34);
                                            value_37 = value_38 + (random_below(6) - 3);
                                            if (value_37 >= 1) {
                                                if (value_37 > 20) {
                                                    *(s16 *)((u32)frame.text_44 + value_34) = 20;
                                                } else {
                                                    value_35 = value_37;
                                                    *(s16 *)((u32)frame.text_44 + value_34) = value_35;
                                                }
                                            } else {
                                                *(s16 *)((u32)frame.text_44 + value_34) = (s8)(random_below(8) + 1);
                                            }
                                        } else {
                                            value_36 = random_below(6) + (value_25->current_ability / 10 - 3);
                                            if (value_36 >= 1) {
                                                if (value_36 > 20) {
                                                    *(s16 *)((u32)frame.text_44 + value_34) = 20;
                                                } else {
                                                    value_35 = value_36;
                                                    *(s16 *)((u32)frame.text_44 + value_34) = value_35;
                                                }
                                            } else {
                                                *(s16 *)((u32)frame.text_44 + value_34) = (s8)(random_below(8) + 1);
                                            }
                                        }
                                    }
                                    value_34 = value_34 + 3;
                                    value_57 = (u32)frame.text_44 + value_34;
                                } while (*(s16 *)((u32)frame.text_44 + value_34) != -127);
                            }
                            pack_staff_attributes((s32)value_25, (s32)person_2, (u32)frame.text_44);
                            goto go_on_37;
                        }
                        if (*(s16 *)frame.text_44 != -127) {
                            value_33 = (u32)frame.text_44;
                            value_31 = (u32)frame.text_44;
                            do {
                                if (*(s16 *)value_33 < 1 || *(s16 *)value_31 > 20) {
                                    value_32 = random_below(7) + (value_25->current_ability / 10 - 3);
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
                        pack_staff_attributes((s32)value_25, (s32)person_2, (u32)frame.text_44);
                        goto go_on_37;
                    }
                }
            }
            pack_staff_attributes((s32)value_25, (s32)person_2, (u32)frame.text_44);
            go_on_37:;
            if (person_2->club_job == 9 && random_below(100) != 0) {
                value_30 = (s32)value_25 + 23;
                value_25->business = 1;
                value_25->physiotherapy = 1;
                if (*(s8 *)value_30 < 5) {
                    value_25->judgement = random_below(5) + 4;
                }
                if (value_25->judging_potential < 4) {
                    value_25->judging_potential = random_below(5) + 3;
                }
                if (value_25->coaching > 8) {
                    value_25->coaching = random_below(8) + 1;
                }
                if (value_25->coaching_goalkeepers > 8) {
                    value_25->coaching_goalkeepers = random_below(8) + 1;
                }
                if (value_25->coaching_technique > 5) {
                    value_25->coaching_technique = random_below(5) + 1;
                }
                if (value_25->directness > 5) {
                    value_25->directness = random_below(5) + 1;
                }
                if (value_25->marking > 5) {
                    value_25->marking = random_below(5) + 1;
                }
            } else if (person_2->club_job == 8 && random_below(100) != 0) {
                value_25->business = 1;
                value_25->physiotherapy = 1;
            } else if (person_2->club_job == 10 && random_below(100) != 0) {
                value_29 = (s32)value_25 + 30;
                value_25->business = 1;
                if (*(s8 *)value_29 < 5) {
                    value_25->physiotherapy = random_below(10) + 4;
                }
                if (value_25->coaching > 5) {
                    value_25->coaching = random_below(5) + 1;
                }
                if (value_25->coaching_goalkeepers > 5) {
                    value_25->coaching_goalkeepers = random_below(5) + 1;
                }
                if (value_25->coaching_technique > 5) {
                    value_25->coaching_technique = random_below(5) + 1;
                }
                if (value_25->directness > 5) {
                    value_25->directness = random_below(5) + 1;
                }
                if (value_25->judgement > 5) {
                    value_25->judgement = random_below(5) + 1;
                }
                if (value_25->judging_potential > 5) {
                    value_25->judging_potential = random_below(5) + 1;
                }
                if (!(value_25->marking <= 5)) {
                    value_25->marking = random_below(5) + 1;
                }
            }
            if (is_person_named((s32)person_2, (u32)g_009b63e0) != 0) {
                value_25->job_type = 3;
                value_25->directness = 7;
                value_25->attacking = 17;
            } else if (is_person_named((s32)person_2, (u32)g_009b63d0) == 0 && is_person_named((s32)person_2, (u32)g_009b63c4) == 0 && is_person_named((s32)person_2, (u32)g_009b63b4) == 0 && is_person_named((s32)person_2, (u32)g_009b63a8) == 0) {
                if (is_person_named((s32)person_2, (u32)g_009b6398) == 0 && is_person_named((s32)person_2, (u32)g_009b6388) == 0 && is_person_named((s32)person_2, (u32)g_009b6378) == 0 && is_person_named((s32)person_2, (u32)g_009b6368) == 0 && is_person_named((s32)person_2, (u32)g_009b635c) == 0) {
                    if (is_person_named((s32)person_2, (u32)g_009b634c) == 0) {
                        value_28 = value_25->job_type;
                        if (value_28 != 0 && value_28 < 10) {
                            goto go_on_41;
                        }
                        result = random_below(26);
                        switch ((s32)result) {
                        case 20:
                        case 21:
                        case 22:
                            break;
                        case 0:
                            value_25->job_type = 0;
                            goto go_on_41;
                        case 1:
                        case 2:
                            value_25->job_type = 1;
                            goto go_on_41;
                        case 15:
                        case 16:
                            value_25->job_type = 4;
                            goto go_on_41;
                        case 17:
                        case 18:
                        case 19:
                            value_25->job_type = 5;
                            goto go_on_41;
                        case 23:
                        case 24:
                            value_25->job_type = 7;
                            goto go_on_41;
                        case 25:
                            value_25->job_type = 8;
                            goto go_on_41;
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            value_25->job_type = 2;
                            goto go_on_41;
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 14:
                            value_25->job_type = 3;
                            goto go_on_41;
                        default:
                            goto go_on_41;
                        }
                    }
                    value_25->job_type = 6;
                } else {
                    value_25->job_type = 2;
                }
            } else {
                value_25->job_type = 3;
            }
            go_on_41:;
            *(s32 *)((s32)value_25 + 35) = 0;
            *(s32 *)((s32)value_25 + 39) = 0;
            *(s32 *)((s32)value_25 + 43) = 0;
            *(s32 *)((s32)value_25 + 47) = 0;
            *(s32 *)((s32)value_25 + 51) = 0;
            *(s32 *)((s32)value_25 + 55) = 0;
            *(s32 *)((s32)value_25 + 59) = 0;
            *(s32 *)((s32)value_25 + 63) = 0;
            if (person_2->club_job == 0 && person_2->national_job == 0) {
                if ((s32)person_2->player != 0) {
                    person_2->club_job = 11;
                } else {
                    value_27 = value_25->tactics;
                    if (value_27 > 10 && value_25->motivating > 10) {
                        person_2->club_job = 5;
                    } else {
                        value_26 = value_25->coaching;
                        if ((value_26 > 6 || value_25->coaching_goalkeepers > 6) && value_25->motivating > 10 && value_27 > 10) {
                            person_2->club_job = 6;
                        } else if (value_26 <= 6 && value_25->coaching_goalkeepers <= 6) {
                            person_2->club_job = value_25->physiotherapy > 10 ? 10 : 9;
                        } else {
                            person_2->club_job = 8;
                        }
                    }
                }
            }
        }
        if (person_2 == 0) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((u32)database_source, (s32)person_2, (s32)person_2, (s32)file_name_11, (s32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x312e);
                show_message((u32)error_title, (u32)message_text, (s32)person_2);
                *(s32 *)left_button_down = (s32)person_2;
            }
            value_24 = -1;
        } else if (*(s16 *)((s32)person_2 + 16) - date->day > 0) {
            value_24 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18) - 1;
        } else {
            value_24 = *(s8 *)((s32)date + 2) - *(s8 *)((s32)person_2 + 18);
        }
        person_2->year_of_birth = value_24;
    }
    value_23 = *(s32 *)person_count;
    person = *(s32 *)persons;
    *(s32 *)(frame.text_b + 5) = 0;
    if (value_23 > 0) {
        value_12 = -127;
        do {
            player = (s32)((Person *)person)->player;
            non_player = (s32)((Person *)person)->non_player;
            if (player != 0) {
                value_21 = 63;
                value_22 = (u32)(frame.text_180 + 2);
                do {
                    *(s16 *)(value_22 - 2) = value_12;
                    *(s8 *)value_22 = -127;
                    value_22 = value_22 + 3;
                    value_21 = value_21 - 1;
                } while (value_21 != 0);
                unpack_player_attributes(player, person, (u32)frame.text_180, (u32)&frame.part_26, (u32)&frame.part_3, (u32)frame.text_1b);
                value_16 = *(s8 *)frame.text_1b;
                value_15 = *&frame.part_26 + 2;
                if (value_15 < value_16) {
                    value_14 = value_15;
                    value_13 = value_16 - value_14;
                    value_17 = (u32)frame.text_180 + value_14 * 3;
                    do {
                        value_20 = *(s16 *)value_17 * 10;
                        *(s16 *)value_17 = value_20;
                        value_19 = value_20 - ((Player *)player)->current_ability;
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
                pack_player_attributes(player, person, (u32)frame.text_180);
                balance_player_attributes(person);
                refine_player_attributes(person);
            }
            if (non_player != 0) {
                value_10 = 63;
                value_11 = (u32)(frame.text_180 + 2);
                do {
                    *(s16 *)(value_11 - 2) = value_12;
                    *(s8 *)value_11 = -127;
                    value_11 = value_11 + 3;
                    value_10 = value_10 - 1;
                } while (value_10 != 0);
                unpack_staff_attributes(non_player, person, (u32)frame.text_180, (u32)frame.text_b);
                value_4 = *(s8 *)frame.text_b;
                value_7 = (u32)frame.text_180 + value_4;
                value_6 = value_7 + value_4 * 2;
                if (*(s16 *)(value_7 + value_4 * 2) != -127) {
                    do {
                        value_9 = *(s16 *)value_6 * 10;
                        *(s16 *)value_6 = value_9;
                        value_8 = value_9 - ((NonPlayer *)non_player)->current_ability;
                        *(s16 *)value_6 = value_8;
                        if (value_8 > 200) {
                            *(s16 *)value_6 = 200;
                        } else if (value_8 < -200) {
                            *(s16 *)value_6 = -200;
                        }
                        value_4 = value_4 + 1;
                        *(s16 *)value_6 = *(s16 *)value_6 / 2;
                        value_3 = value_4;
                        value_5 = (u32)frame.text_180 + value_3;
                        value_6 = value_5 + value_3 * 2;
                    } while (*(s16 *)(value_5 + value_3 * 2) != -127);
                }
                pack_staff_attributes(non_player, person, (u32)frame.text_180);
                balance_staff_attributes(person);
                value_12 = -127;
            }
            value = *(s32 *)person_count;
            value_2 = *(s32 *)(frame.text_b + 5) + 1;
            person = person + 110;
            *(s32 *)(frame.text_b + 5) = value_2;
        } while (value_2 < value);
    }
}

// fn_00538bc0 plays alone
#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

void refine_player_attributes(Person *person)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        u8 unused_2[3];
        s8 part_b;
        u8 unused_3[15];
        char text[9];
        u8 unused_4[4];
        char text_2[192];
        s32 values[100];
    } frame;
    TrainingManager *redo_training_manager;
    s8 reflexes;
    s8 average_skill;
    s8 old_reflexes;
    Player *player;
    s8 handling;
    s8 pass_number;
    s8 reduce_index;
    s8 first_index;
    s32 reduce_address;
    s32 raised_count;
    s32 excess_total;
    s16 positive_rating;
    s32 rating_address;
    s32 update_start_index;
    s8 update_index;
    s32 *update_flag_address;
    s16 new_rating;
    s8 rated_count;
    s32 total;
    s32 total_backup;
    s16 attribute_rating;
    s32 scan_rating_address;
    s32 scan_start_index;
    s8 best_unrated;
    s32 best_unrated_candidate;
    s8 scan_index;
    s32 *scan_flag_address;
    TrainingManager *undo_training_manager;
    raised_count = 0;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            undo_training_manager = training_manager;
            if (undo_training_manager != 0) {
                undo_training_manager->undo_or_redo_training(person, 0);
            }
            unpack_player_attributes((s8 *)player, (s8 *)person, (Block39 *)(s16 *)frame.text_2, (u8 *)&frame.part_b, (u8 *)frame.text, (u8 *)&frame.value);
            first_index = frame.part_b + 2;
            pass_number = 0;
            while (1) {
                *(s32 *)&frame.text[5] = 30;
                total = raised_count;
                do {
                    rated_count = 0;
                    best_unrated_candidate = 255;
                    total_backup = total;
                    rated_count = 0;
                    best_unrated_candidate = 255;
                    if (first_index < frame.value) {
                        scan_start_index = first_index;
                        scan_flag_address = &frame.values[scan_start_index];
                        scan_rating_address = (u32)frame.text_2 + scan_start_index * 3;
                        scan_index = first_index;
                        do {
                            attribute_rating = *(s16 *)scan_rating_address;
                            if (abs(attribute_rating) <= *(s16 *)&frame.text[5]) {
                                total += attribute_rating;
                                rated_count++;
                                *scan_flag_address = 1;
                            } else {
                                *scan_flag_address = 0;
                                if ((s8)best_unrated_candidate == -1 || attribute_rating > *(s16 *)((u32)frame.text_2 + (s8)best_unrated_candidate * 3)) {
                                    best_unrated_candidate = (u8)scan_index;
                                }
                            }
                            best_unrated = best_unrated_candidate;
                            scan_index++;
                            scan_flag_address++;
                            scan_rating_address += 3;
                        } while (scan_index < frame.value);
                        if (rated_count < 12) {
                            total_backup = total;
                            total = 0;
                        } else {
                            break;
                        }
                    }
                    best_unrated = best_unrated_candidate;
                    *(s32 *)&frame.text[5] += 5;
                } while (rated_count < 12);
                if (best_unrated > -1) {
                    frame.values[best_unrated] = 1;
                }
                excess_total = raised_count;
                if (first_index < frame.value) {
                    update_start_index = first_index;
                    update_flag_address = &frame.values[update_start_index];
                    rating_address = (u32)frame.text_2 + update_start_index * 3;
                    excess_total = raised_count;
                    update_index = first_index;
                    do {
                        if (update_index != best_unrated) {
                            if (*update_flag_address == 1) {
                                new_rating = *(s16 *)rating_address += -20 - total / rated_count;
                                if (new_rating < -125) {
                                    *(s16 *)rating_address = -125;
                                } else if (new_rating > 125) {
                                    *(s16 *)rating_address = 125;
                                } else {
                                    *(s16 *)rating_address = new_rating;
                                }
                            } else {
                                if (pass_number == 0 && (positive_rating = *(s16 *)rating_address) > 0 && player->goalkeeper < 15) {
                                    if (update_index >= 17 && update_index <= 18) {
                                        raised_count++;
                                        *(s32 *)&frame.text[1] = positive_rating;
                                        excess_total += (s32)((double)*(s32 *)&frame.text[1] * 1.75);
                                    } else {
                                        raised_count++;
                                        excess_total += positive_rating;
                                    }
                                } else {
                                    *update_flag_address = 1;
                                }
                            }
                            if (*(s16 *)frame.text_2 < 15 && *(s8 *)(rating_address + 2) == 1) {
                                *(s16 *)rating_address = -120;
                            }
                        }
                        update_index++;
                        update_flag_address++;
                        rating_address += 3;
                    } while (update_index < frame.value);
                }
                if (first_index < frame.value) {
                    reduce_index = first_index;
                    do {
                        if (raised_count <= 1 || excess_total <= 85) {
                            break;
                        }
                        if (frame.values[reduce_index] != 1) {
                            reduce_address = (u32)frame.text_2 + reduce_index * 3;
                            *(s16 *)reduce_address -= (excess_total - 85) / raised_count;
                            if (*(s16 *)reduce_address < 0) {
                                *(s16 *)reduce_address = 0;
                            }
                        }
                        reduce_index++;
                    } while (reduce_index < frame.value);
                }
                pass_number++;
                if (pass_number >= 2) {
                    break;
                }
                raised_count = 0;
            }
            pack_player_attributes((u8 *)player, (u8 *)person, (u8 *)frame.text_2);
            if (player->goalkeeper >= 15) {
                old_reflexes = player->reflexes;
                handling = player->handling;
                average_skill = (handling + old_reflexes) / 2;
                reflexes = old_reflexes - average_skill;
                player->handling = handling - average_skill;
                player->reflexes = reflexes;
            }
            redo_training_manager = training_manager;
            if (redo_training_manager != 0) {
                redo_training_manager->undo_or_redo_training(person, 1);
            }
        }
    }
}

// fn_00538ec0 plays alone
#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

void balance_player_attributes(Person *person)
{
    struct Frame {
        char text[19];
        char text_2[20];
        s8 value;
        char text_3[192];
        s32 values[100];
    } frame;
    TrainingManager *training_manager_2;
    s8 decisions;
    s8 mental_average;
    s8 positioning;
    Player *player;
    s8 old_decisions;
    s8 anticipation;
    s8 new_positioning;
    s8 reflexes;
    s8 goalkeeper_average;
    s8 old_reflexes;
    s8 handling;
    s8 pass_count;
    s8 trim_index;
    s32 trimmed_entry;
    s32 trim_count;
    s32 trim_sum;
    s32 positive_count;
    s32 positive_sum;
    s16 positive_value;
    s32 entry_address;
    s8 attribute_number;
    s32 *flag_cursor;
    s16 shifted_value;
    s16 shift;
    s32 average_shift;
    s8 forced_index;
    s8 counted_total;
    s8 attribute_index;
    s8 highest_outside_index;
    s16 attribute_value;
    s32 attribute_cursor;
    s32 *counted_flag;
    s8 next_counted_total;
    s32 initial_total;
    s8 first_attribute;
    Player *rated_player;
    s32 slots_left;
    s32 value_cursor;
    s32 target_level;
    s32 ability_gap;
    s16 current_ability;
    s16 pace_acceleration;
    s32 deficit;
    s32 rating_change;
    s8 work_rate;
    Player *work_rate_player;
    s32 work_rate_change;
    s32 technique;
    s32 technique_step;
    s32 previous_technique;
    Player *technique_player;
    s32 technique_change;
    s32 pace;
    s32 pace_step;
    s32 previous_pace;
    Player *pace_player;
    s32 pace_change;
    s32 acceleration;
    s32 previous_acceleration;
    s32 acceleration_step;
    Player *adjusted_player;
    s32 acceleration_change;
    s32 weaker_foot_rating;
    s32 athletic_score;
    s32 old_leadership;
    s32 old_pace;
    s32 old_technique;
    s32 old_teamwork;
    s8 weaker_foot;
    s8 left_foot;
    s8 old_acceleration;
    TrainingManager *training_manager_3;
    Player *person_player;
    if (person != 0) {
        person_player = person->player;
        *(s32 *)&frame.text_2[9] = (s32)person_player;
        if (person_player != 0) {
            training_manager_3 = training_manager;
            if (training_manager_3 != 0) {
                training_manager_3->undo_or_redo_training(person, 0);
            }
            adjusted_player = person->player;
            old_acceleration = adjusted_player->acceleration;
            *(s32 *)&frame.text[4] = adjusted_player->leadership;
            *(s32 *)&frame.text[12] = old_acceleration;
            old_leadership = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = adjusted_player->pace;
            old_pace = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = adjusted_player->jumping;
            left_foot = adjusted_player->left_foot;
            athletic_score = (s32)((double)old_pace * 1.5) - (s32)((double)old_leadership * -0.8) - (s32)((double)*(s32 *)&frame.text[4] * -0.5) - (s32)((double)*(s32 *)&frame.text[12] * -1.2);
            weaker_foot = adjusted_player->right_foot;
            if (weaker_foot >= left_foot) {
                weaker_foot = left_foot;
            }
            *(s32 *)&frame.text[4] = adjusted_player->technique;
            old_technique = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = adjusted_player->teamwork;
            old_teamwork = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = weaker_foot;
            weaker_foot_rating = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = (s32)((double)old_teamwork * 0.8) - (s32)((double)old_technique * -0.8);
            *(s32 *)&frame.text[4] = adjusted_player->work_rate + athletic_score + *(s32 *)&frame.text[4] - (s32)((double)weaker_foot_rating * -0.75);
            rated_player = (Player *)*(s32 *)&frame.text_2[9];
            deficit = (rated_player->current_ability / 2 - (s32)((double)*(s32 *)&frame.text[4] * 1.3605442176870748) + 55) / 2;
            if (deficit < -14) {
                rating_change = deficit / 15;
                acceleration_change = rating_change;
                if (rating_change <= -2) {
                    acceleration_change = -2;
                }
                previous_acceleration = *(s32 *)&frame.text[12];
                if (acceleration_change + previous_acceleration < 1) {
                    acceleration = 1;
                } else {
                    acceleration_step = rating_change;
                    if (rating_change <= -2) {
                        acceleration_step = -2;
                    }
                    acceleration = acceleration_step + previous_acceleration;
                }
                adjusted_player->acceleration = acceleration;
                pace_change = rating_change;
                if (rating_change <= -2) {
                    pace_change = -2;
                }
                pace_player = person->player;
                previous_pace = pace_player->pace;
                if (pace_change + previous_pace < 1) {
                    pace = 1;
                } else {
                    pace_step = rating_change;
                    if (rating_change <= -2) {
                        pace_step = -2;
                    }
                    pace = previous_pace + pace_step;
                }
                pace_player->pace = pace;
                technique_change = rating_change;
                if (rating_change <= -2) {
                    technique_change = -2;
                }
                technique_player = person->player;
                previous_technique = technique_player->technique;
                if (technique_change + previous_technique < 1) {
                    technique = 1;
                } else {
                    technique_step = rating_change;
                    if (rating_change <= -2) {
                        technique_step = -2;
                    }
                    technique = previous_technique + technique_step;
                }
                technique_player->technique = technique;
                work_rate_change = rating_change;
                if (rating_change <= -2) {
                    work_rate_change = -2;
                }
                work_rate_player = person->player;
                work_rate = work_rate_player->work_rate;
                if (work_rate_change + work_rate < 1) {
                    work_rate_player->work_rate = 1;
                } else {
                    if (rating_change <= -2) {
                        rating_change = -2;
                    }
                    work_rate_player->work_rate = work_rate + rating_change;
                }
            }
            target_level = deficit - 20;
            current_ability = rated_player->current_ability;
            pace_acceleration = person->player->pace * person->player->acceleration / 2;
            if (pace_acceleration > current_ability) {
                ability_gap = pace_acceleration - current_ability;
                if (ability_gap >= 25) {
                    ability_gap = 25;
                }
                target_level -= ability_gap;
            }
            if (target_level < -40) {
                *(s32 *)&frame.text[4] = -40;
            } else {
                *(s32 *)&frame.text[4] = target_level <= 0 ? target_level : 0;
            }
            value_cursor = (u32)&frame.text_3[2];
            for (slots_left = 63; slots_left != 0; slots_left--) {
                *(s16 *)(value_cursor - 2) = -127;
                *(s8 *)value_cursor = -127;
                value_cursor += 3;
            }
            unpack_player_attributes((s8 *)rated_player, (s8 *)person, (Block39 *)(s16 *)frame.text_3, (u8 *)frame.text_2, (u8 *)&frame.value, (u8 *)frame.text);
            first_attribute = frame.text_2[0] + 2;
            frame.text[1] = 0;
            frame.text[11] = first_attribute;
            do {
                initial_total = 0;
                *(s32 *)&frame.text[12] = 0;
                *(s32 *)&frame.text_2[13] = 0;
                *(s32 *)&frame.text_2[5] = 30;
                do {
                    attribute_index = frame.text[11];
                    counted_total = 0;
                    *(s32 *)&frame.text_2[1] = initial_total;
                    frame.text[2] = 0;
                    frame.text[3] = -1;
                    if (attribute_index < frame.text[0]) {
                        counted_flag = &frame.values[attribute_index];
                        attribute_cursor = (u32)frame.text_3 + attribute_index * 3;
                        do {
                            if (attribute_index != 30 && attribute_index != 24) {
                                attribute_value = *(s16 *)attribute_cursor;
                                if (abs(attribute_value) <= *(s16 *)&frame.text_2[5]) {
                                    next_counted_total = frame.text[2] + 1;
                                    *(s32 *)&frame.text_2[1] += attribute_value;
                                    frame.text[2] = next_counted_total;
                                    *counted_flag = 1;
                                } else {
                                    highest_outside_index = frame.text[3];
                                    *counted_flag = 0;
                                    if (highest_outside_index == -1 || attribute_value > *(s16 *)((u32)frame.text_3 + highest_outside_index * 3)) {
                                        frame.text[3] = attribute_index;
                                    }
                                }
                            }
                            attribute_index++;
                            counted_flag++;
                            attribute_cursor += 3;
                        } while (attribute_index < frame.text[0]);
                        counted_total = frame.text[2];
                        if (counted_total < 12) {
                            initial_total = 0;
                        } else {
                            break;
                        }
                    }
                    *(s32 *)&frame.text_2[5] += 5;
                } while (counted_total < 12);
                forced_index = frame.text[3];
                if (forced_index > -1) {
                    frame.values[forced_index] = 1;
                }
                attribute_number = frame.text[11];
                average_shift = *(s32 *)&frame.text[4] - *(s32 *)&frame.text_2[1] / frame.text[2];
                shift = average_shift;
                *(s32 *)&frame.text_2[5] = average_shift;
                if (attribute_number < frame.text[0]) {
                    positive_count = *(s32 *)&frame.text[12];
                    positive_sum = *(s32 *)&frame.text_2[13];
                    entry_address = (u32)frame.text_3 + attribute_number * 3;
                    flag_cursor = &frame.values[attribute_number];
                    *(s32 *)&frame.text_2[1] = (s32)flag_cursor;
                    while (1) {
                        if (attribute_number != 30 && attribute_number != 24 && attribute_number != frame.text[3]) {
                            if (*flag_cursor == 1) {
                                shifted_value = *(s16 *)entry_address += shift;
                                if (shifted_value < -125) {
                                    *(s16 *)entry_address = -125;
                                } else if (shifted_value > 125) {
                                    *(s16 *)entry_address = 125;
                                } else {
                                    *(s16 *)entry_address = shifted_value;
                                }
                            } else if (frame.text[1] == 0 && (positive_value = *(s16 *)entry_address) > 0 && *(s8 *)(*(s32 *)&frame.text_2[9] + 15) < 15) {
                                if (attribute_number >= 17 && attribute_number <= 18) {
                                    *(s32 *)&frame.text[12] = positive_value;
                                    positive_count++;
                                    flag_cursor = (s32 *)*(s32 *)&frame.text_2[1];
                                    positive_sum += (s32)((double)*(s32 *)&frame.text[12] + (double)*(s32 *)&frame.text[12]);
                                } else {
                                    positive_count++;
                                    positive_sum += positive_value;
                                }
                            } else {
                                *flag_cursor = 1;
                            }
                            if (*(s16 *)frame.text_3 < 15 && *(s8 *)(entry_address + 2) == 1) {
                                *(s16 *)entry_address = -120;
                            }
                        }
                        attribute_number++;
                        flag_cursor++;
                        entry_address += 3;
                        *(s32 *)&frame.text_2[1] = (s32)flag_cursor;
                        if (attribute_number >= frame.text[0]) {
                            break;
                        }
                        shift = *(s32 *)&frame.text_2[5];
                    }
                    *(s32 *)&frame.text_2[13] = positive_sum;
                    *(s32 *)&frame.text[12] = positive_count;
                }
                trim_count = *(s32 *)&frame.text[12];
                trim_sum = *(s32 *)&frame.text_2[13];
                trim_index = frame.text[11];
                if (trim_index < frame.text[0]) {
                    do {
                        if (trim_count <= 1 || trim_sum <= 85) {
                            break;
                        }
                        if (trim_index != 30 && trim_index != 24 && frame.values[trim_index] != 1) {
                            trimmed_entry = (u32)frame.text_3 + trim_index * 3;
                            *(s16 *)trimmed_entry -= (trim_sum - 85) / trim_count;
                            if (*(s16 *)trimmed_entry < 0) {
                                *(s16 *)trimmed_entry = 0;
                            }
                        }
                        trim_index++;
                    } while (trim_index < frame.text[0]);
                }
                pass_count = frame.text[1] += 1;
            } while (pass_count < 2);
            player = (Player *)*(s32 *)&frame.text_2[9];
            pack_player_attributes((u8 *)player, (u8 *)person, (u8 *)frame.text_3);
            if (player->goalkeeper == 20) {
                old_reflexes = player->reflexes;
                handling = player->handling;
                goalkeeper_average = (handling + old_reflexes) / 2;
                reflexes = old_reflexes - goalkeeper_average;
                anticipation = player->anticipation;
                player->handling = handling - goalkeeper_average;
                old_decisions = player->decisions;
                frame.text[1] = anticipation;
                player->reflexes = reflexes;
                positioning = player->positioning;
                mental_average = (anticipation + old_decisions + positioning) / 3;
                new_positioning = positioning - mental_average;
                decisions = old_decisions - mental_average;
                player->anticipation = frame.text[1] - mental_average;
                player->positioning = new_positioning;
                player->decisions = decisions;
            }
            training_manager_2 = training_manager;
            if (training_manager_2 != 0) {
                training_manager_2->undo_or_redo_training(person, 1);
            }
        }
    }
}

// fn_00539490 plays
extern "C" s32 abs(s32);
#pragma pack(1)

void balance_staff_attributes(Person *person)
{
    struct Frame {
        u8 unused[6];
        u8 text[6];
        u8 unused_2[20];
        char text_2[192];
        s32 values[100];
    } frame;
    NonPlayer *non_player;
    s8 pass_index;
    s8 trim_index;
    s32 trim_entry_address;
    s32 positive_outlier_count;
    s32 outlier_sum;
    s8 adjust_index;
    s32 outlier_offset_step;
    s32 first_entry_address;
    s16 floored_rating;
    s32 capped_rating;
    s16 uncapped_rating;
    s32 capped_entry_address;
    s16 adjusted_rating;
    s32 entry_offset_step;
    s32 adjusted_entry_address;
    s8 rated_count;
    s32 rating_total;
    s16 entry_rating;
    s8 attribute_index;
    s16 first_rating;
    s8 marked_index;
    s32 candidate_index;
    s32 left;
    s32 entry_flag_address;
    if (person != 0) {
        non_player = person->non_player;
        if (non_player != 0) {
            entry_flag_address = (u32)&frame.text_2[2];
            for (left = 63; left != 0; left--) {
                *(s16 *)(entry_flag_address - 2) = -127;
                *(s8 *)entry_flag_address = -127;
                entry_flag_address += 3;
            }
            unpack_staff_attributes((u8 *)non_player, person, (u8 *)frame.text_2, frame.text);
            *(s8 *)&frame.text[1] = 0;
            first_entry_address = (u32)frame.text_2 + *(s8 *)frame.text * 3;
            do {
                positive_outlier_count = 0;
                first_rating = *(s16 *)first_entry_address;
                *(s32 *)&frame.text[2] = 40;
                do {
                    attribute_index = *(s8 *)frame.text;
                    rating_total = 0;
                    rated_count = 0;
                    candidate_index = 255;
                    rating_total = 0;
                    rated_count = 0;
                    candidate_index = 255;
                    if (first_rating != -127) {
                        entry_rating = first_rating;
                        do {
                            if (abs(entry_rating) <= *(s16 *)&frame.text[2]) {
                                rating_total += entry_rating;
                                rated_count++;
                                frame.values[attribute_index] = 1;
                            } else {
                                frame.values[attribute_index] = 0;
                                if (attribute_index == 19 && ((s8)candidate_index == -1 || *(s16 *)&frame.text_2[57] > *(s16 *)((u32)frame.text_2 + (s8)candidate_index * 3))) {
                                    candidate_index = 19;
                                }
                            }
                            marked_index = candidate_index;
                            attribute_index++;
                            entry_rating = *(s16 *)((u32)frame.text_2 + attribute_index * 3);
                        } while (entry_rating != -127);
                        if (rated_count >= 6) {
                            break;
                        }
                    }
                    marked_index = candidate_index;
                    *(s32 *)&frame.text[2] += 10;
                } while (rated_count < 6);
                if (marked_index > -1) {
                    frame.values[marked_index] = 1;
                }
                adjust_index = *(s8 *)frame.text;
                if (first_rating != -127) {
                    outlier_sum = 0;
                    do {
                        if (adjust_index != marked_index) {
                            if (frame.values[adjust_index] == 1) {
                                entry_offset_step = (u32)frame.text_2 + adjust_index;
                                ((s16 *)entry_offset_step)[adjust_index] += -5 - rating_total / rated_count;
                                adjusted_entry_address = entry_offset_step + adjust_index * 2;
                                adjusted_rating = ((s16 *)entry_offset_step)[adjust_index];
                                if (adjusted_rating < -125) {
                                    *(s16 *)adjusted_entry_address = -125;
                                } else if (adjusted_rating > 125) {
                                    *(s16 *)adjusted_entry_address = 125;
                                } else {
                                    *(s16 *)adjusted_entry_address = adjusted_rating;
                                }
                            } else {
                                if (*(s8 *)&frame.text[1] == 0 && (outlier_offset_step = (u32)frame.text_2 + adjust_index, ((s16 *)outlier_offset_step)[adjust_index] > 0)) {
                                    positive_outlier_count++;
                                    outlier_sum += ((s16 *)outlier_offset_step)[adjust_index];
                                } else {
                                    frame.values[adjust_index] = 1;
                                }
                            }
                            if (person->club_job == 10 || person->national_job == 10) {
                                if (adjust_index != 19) {
                                    capped_entry_address = (u32)frame.text_2 + adjust_index * 3;
                                    uncapped_rating = *(s16 *)capped_entry_address;
                                    capped_rating = uncapped_rating;
                                    if (uncapped_rating >= -80) {
                                        capped_rating = -80;
                                    }
                                    *(s16 *)capped_entry_address = capped_rating;
                                } else {
                                    floored_rating = *(s16 *)&frame.text_2[57];
                                    if (floored_rating <= 0) {
                                        floored_rating = 0;
                                    }
                                    *(s16 *)&frame.text_2[57] = floored_rating;
                                }
                            }
                        }
                        adjust_index++;
                    } while (*(s16 *)((u32)frame.text_2 + adjust_index * 3) != -127);
                } else {
                    outlier_sum = 0;
                }
                trim_index = *(s8 *)frame.text;
                if (*(s16 *)first_entry_address != -127) {
                    do {
                        if (positive_outlier_count == 0 || outlier_sum <= 28) {
                            break;
                        }
                        if (frame.values[trim_index] != 1) {
                            trim_entry_address = (u32)frame.text_2 + trim_index * 3;
                            *(s16 *)trim_entry_address -= (outlier_sum - 28) / positive_outlier_count;
                            if (*(s16 *)trim_entry_address < 0) {
                                *(s16 *)trim_entry_address = 0;
                            }
                        }
                        trim_index++;
                    } while (*(s16 *)((u32)frame.text_2 + trim_index * 3) != -127);
                }
                pass_index = *(s8 *)&frame.text[1] += 1;
            } while (pass_index < 2);
            pack_staff_attributes((void *)non_player, person, frame.text_2);
        }
    }
}

// fn_00539750 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" s32 nation_name_ranges;  // g_00ae2338
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 first_name_count;  // g_00ae2398
extern "C" s32 second_name_count;  // g_00ae239c
extern "C" s32 common_name_count;  // g_00ae23a0
extern "C" s32 nations;  // g_00ae23a8
extern "C" s32 first_names;  // g_00ae23f0
extern "C" s32 second_names;  // g_00ae23f4
extern "C" s32 common_names;  // g_00ae23f8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 fn_00539750()
{
    char unused[512];


    s32 ranges = allocate(*(s32 *)nation_count * 36);
    s32 count = 0;
    s32 value = 0;
    nation_name_ranges = ranges;
    if (ranges == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2c4f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 count_2 = 0;
    if (*(s32 *)nation_count > 0) {
        s32 value_2 = 0;
        while (1) {
            *(s32 *)(value_2 + ranges + 12) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 16) = 0;
            *(s32 *)(value_2 + nation_name_ranges + 20) = 0;
            count_2++;
            ((NationNameRange *)(value_2 + nation_name_ranges))->field_0 = -1;
            ((NationNameRange *)(value_2 + nation_name_ranges))->field_4 = -1;
            *(s32 *)(value_2 + nation_name_ranges + 8) = -1;
            ((NationNameRange *)(value_2 + nation_name_ranges))->first_name_count = 0;
            ((NationNameRange *)(value_2 + nation_name_ranges))->second_name_count = 0;
            *(s32 *)(value_2 + nation_name_ranges + 32) = 0;
            value_2 += 36;
            if (count_2 >= *(s32 *)nation_count) {
                break;
            }
            ranges = nation_name_ranges;
        }
    }
    Nation *last_nation = 0;
    s32 count_3 = 0;
    s32 value_3 = -1;
    if (second_name_count > 0) {
        s32 count_4 = 0;
        do {
            s32 value_4 = (s32)((PersonName *)(count_4 * 60 + second_names))->nation;
            if (value_4 > -1 && value_4 < *(s32 *)nation_count) {
                if ((s32)last_nation != nations + value_4 * 290) {
                    if (last_nation != 0) {
                        s32 value_5 = last_nation->id * 36;
                        *(s32 *)(value_5 + nation_name_ranges + 16) = value;
                        ((NationNameRange *)(value_5 + nation_name_ranges))->field_4 = value_3;
                        ((NationNameRange *)(value_5 + nation_name_ranges))->second_name_count = count_3;
                    }
                    last_nation = (Nation *)(nations + (s32)((PersonName *)(count_4 * 60 + second_names))->nation * 290);
                    count_3 = 1;
                    value = ((PersonName *)(count_4 * 60 + second_names))->count;
                    value_3 = count_4;
                } else {
                    value += ((PersonName *)(count_4 * 60 + second_names))->count;
                    count_3++;
                }
            }
            count_4++;
        } while (count_4 < second_name_count);
        count = 0;
    }
    Nation *value_6 = 0;
    s32 value_7 = 0;
    s32 count_5 = 0;
    s32 value_8 = -1;
    if (first_name_count > count) {
        s32 value_9 = 0;
        do {
            s32 value_10 = (s32)((PersonName *)(value_9 + first_names))->nation;
            if (value_10 > -1 && value_10 < *(s32 *)nation_count) {
                if ((s32)value_6 != nations + value_10 * 290) {
                    if (value_6 != 0) {
                        s32 value_11 = value_6->id * 36;
                        *(s32 *)(value_11 + nation_name_ranges + 12) = value_7;
                        ((NationNameRange *)(value_11 + nation_name_ranges))->field_0 = value_8;
                        ((NationNameRange *)(value_11 + nation_name_ranges))->first_name_count = count_5;
                    }
                    value_7 = ((PersonName *)(value_9 + first_names))->count;
                    value_6 = (Nation *)(nations + (s32)((PersonName *)(value_9 + first_names))->nation * 290);
                    count_5 = 1;
                    value_8 = count;
                } else {
                    value_7 += ((PersonName *)(value_9 + first_names))->count;
                    count_5++;
                }
            }
            count++;
            value_9 += 60;
        } while (count < first_name_count);
        count = 0;
    }
    s32 result = 0;
    s32 value_12 = 0;
    s32 value_13 = -1;
    if (common_name_count > count) {
        s32 value_14 = 0;
        s32 count_6 = count;
        do {
            s32 value_15 = (s32)((PersonName *)(value_14 + common_names))->nation;
            if (value_15 > -1 && value_15 < *(s32 *)nation_count) {
                if (result != nations + value_15 * 290) {
                    if (result != 0) {
                        s32 value_16 = *(s32 *)result * 36;
                        *(s32 *)(value_16 + nation_name_ranges + 20) = value_12;
                        *(s32 *)(value_16 + nation_name_ranges + 8) = value_13;
                        *(s32 *)(value_16 + nation_name_ranges + 32) = count_6;
                    }
                    value_12 = ((PersonName *)(value_14 + common_names))->count;
                    result = nations + (s32)((PersonName *)(value_14 + common_names))->nation * 290;
                    count_6 = 1;
                    value_13 = count;
                } else {
                    value_12 += ((PersonName *)(value_14 + common_names))->count;
                    count_6++;
                }
            }
            count++;
            value_14 += 60;
        } while (count < common_name_count);
        return result;
    }
    return 0;
}

// fn_00539ae0 exact alone
#include "match.h"
#pragma pack(push, 1)
struct R26 { u8 p[26]; };
#pragma pack(pop)

extern "C" u8 competition_history_count[];  // g_00ae237c
extern "C" u8 extra_competition_history_count[];  // g_00ae2384
extern "C" u8 competition_history[];  // g_00ae23d4
extern "C" u8 competition_histories[];  // g_00ae23dc
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_history_records();  // fn_00540780

void fn_00539ae0()
{
    R26 *p = *(R26 **)competition_history;
    s32 i = 0;
    s32 n = 0;
    for (; i < *(s32 *)competition_history_count; i++, p++) {
        s32 value = *(s32 *)((u8 *)p + 4);
        if (value != 0) {
            s32 value_2 = *(s32 *)(value + 93);
            if (value_2 == 0 || *(s8 *)(value_2 + 284) != 0) {
                (*(R26 **)competition_history)[n++] = *p;
            }
        }
    }
    s32 value_3 = fn_00945667(*(s32 *)competition_history, n * 26);
    s32 value_4 = *(s32 *)extra_competition_history_count;
    *(s32 *)competition_history = value_3;
    *(s32 *)competition_history_count = n;
    *(s32 *)competition_histories = value_3 + (n - value_4) * 26;
    fn_00945333(value_3, n, 26, (u32)compare_history_records);
}

// fn_00539b90 exact
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *random_first_name(Nation *nation)
{
    s8 best_weight = -1;
    s32 best_index = 0;
    if (nation != 0) {
        s32 name_count = nation_name_ranges[nation->id].first_name_count;
        if (name_count > 15) {
            s32 first_index = nation_name_ranges[nation->id].field_0;
            for (s32 left = 3; left != 0; left--) {
                s32 random_index = (s32)((s64)here::fn_00946a04() * name_count / 0x8000) + first_index;
                s8 count = first_names[random_index].count;
                if (count > best_weight) {
                    best_weight = count;
                    best_index = random_index;
                }
            }
            return &first_names[best_index];
        }
    }
    s32 first_name_count_2 = first_name_count;
    if (first_name_count_2 > 0x7fff) {
        first_name_count_2 = 0x7fff;
    }
    return &first_names[(s32)((s64)here::fn_00946a04() * first_name_count_2 / 0x8000)];
}

// fn_00539c60 plays alone
#include "game.h"
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *pick_first_name(Nation *nation)
{
    Nation *nation_2;
    Nation *nation_3;
    Nation *nation_4;
    s32 nation_id;
    NationNameRange *nation_name_ranges_2;
    s32 *pointer;
    char *text;
    PersonName *first_names_2;
    s32 i;
    s32 first_index_2 = 0;
    if (nation != 0) {
        pointer = (s32 *)&nation_name_ranges[nation->id];
        s32 name_count = pointer[6];
        if (name_count > 100) {
            s32 range_start = *pointer;
            s8 value_18 = -1;
            for (s32 count_2 = 20; count_2 != 0; count_2--) {
                s32 first_index = (s32)((s64)here::fn_00946a04() * name_count / 0x8000) + range_start;
                first_names_2 = first_names;
                s32 first_name = (s32)&first_names_2[first_index];
                s8 value_19 = *(s8 *)(first_name + 59);
                text = (char *)first_name;
                if (value_19 > value_18) {
                    if (text != 0 && *text != 0) {
                        if (strlen(text) == 1) {
                            continue;
                        }
                        for (i = 0; i < (s32)strlen(text); i++) {
                            if (*(s8 *)((s32)text + i) == 46) {
                                break;
                            }
                        }
                        if (i < (s32)strlen(text)) {
                            continue;
                        }
                    }
                    value_18 = value_19;
                    first_index_2 = first_index;
                }
            }
            return &first_names[first_index_2];
        }
        s8 first_language = nation->first_language;
        if (first_language == 0) {
            s32 first_name_count_3 = first_name_count;
            if (first_name_count_3 > 0x7fff) {
                first_name_count_3 = 0x7fff;
            }
            s32 random_draw_4 = here::fn_00946a04();
            return &second_names[(s32)((s64)random_draw_4 * first_name_count_3 / 0x8000)];
        }
        u32 language_index = first_language - 1;
        s8 known = 1;
        switch ((s32)language_index) {
        case 0:
            nation_id = ALBANIA;
            break;
        case 1:
            nation_id = SAUDI_ARABIA;
            break;
        case 3:
            nation_id = CHINA;
            break;
        case 5:
            nation_id = CZECH_REPUBLIC;
            break;
        case 6:
            nation_id = HOLLAND;
            break;
        case 7:
            nation_id = ENGLAND;
            break;
        case 8:
            nation_id = FINLAND;
            break;
        case 9:
            nation_id = FRANCE;
            break;
        case 10:
            nation_id = GERMANY;
            break;
        case 11:
            nation_id = GREECE;
            break;
        case 12:
            nation_id = ISRAEL;
            break;
        case 13:
            nation_id = HUNGARY;
            break;
        case 14:
            nation_id = ITALY;
            break;
        case 15:
            nation_id = JAPAN;
            break;
        case 16:
            if ((s32)((s64)here::fn_00946a04() * 2 / 0x8000) != 0) {
                nation_id = SOUTH_KOREA;
            } else {
                nation_id = NORTH_KOREA;
            }
            break;
        case 17:
            nation_id = POLAND;
            break;
        case 18:
            nation_id = PORTUGAL;
            break;
        case 19:
            nation_id = ROMANIA;
            break;
        case 2:
        case 20:
            nation_id = RUSSIA;
            break;
        case 21:
            nation_id = NORWAY;
            break;
        case 4:
        case 22:
            nation_id = CROATIA;
            break;
        case 23:
            nation_id = SPAIN;
            break;
        case 24:
            nation_id = TURKEY;
            break;
        case 25:
            nation_id = BURMA;
            break;
        case 26:
            nation_id = MALAYSIA;
            break;
        case 27:
            nation_id = PERU;
            break;
        case 28:
            nation_id = SLOVAKIA;
            break;
        case 29:
            nation_id = SWEDEN;
            break;
        case 30:
            nation_id = ICELAND;
            break;
        case 31:
            nation_id = DENMARK;
            break;
        default:
            known = 0;
            break;
        }
        nation_2 = known ? &nations[nation_id] : 0;
        s8 matched = 0;
        if (nation_2 != 0) {
            s32 random_draw_3 = here::fn_00946a04();
            nation_name_ranges_2 = nation_name_ranges;
            if (nation_name_ranges_2[nation_2->id].first_name_count >= (s32)((s64)random_draw_3 * 20 / 0x8000) + 15) {
                matched = 1;
            }
        }
        if (!matched) {
            s8 count = 0;
            while (count < 40) {
                s32 roll = here::fn_00946a04();
                nation_4 = nations;
                nation_3 = &nation_4[(s32)((s64)roll * nation_count / 0x8000)];
                nation_2 = nation_3;
                nation_name_ranges_2 = nation_name_ranges;
                if (nation_3->first_language == nation->first_language && nation_name_ranges_2[nation_2->id].first_name_count > 5) {
                    break;
                }
                count++;
            }
        }
        if (nation_2 != 0) {
            s32 name_range = (s32)&nation_name_ranges_2[nation_2->id];
            s32 range_count = *(s32 *)(name_range + 24);
            s32 name_range_2 = name_range;
            if (range_count >= 5 && nation_2 != 0) {
                s32 name_index = *(s32 *)name_range_2;
                s32 random_draw = here::fn_00946a04();
                return (PersonName *)((s32)&first_names[(s32)((s64)random_draw * range_count / 0x8000)] + name_index * 60);
            }
        }
        s32 first_name_count_2 = first_name_count;
        if (first_name_count_2 > 0x7fff) {
            first_name_count_2 = 0x7fff;
        }
        s32 random_draw_2 = here::fn_00946a04();
        return &first_names[(s32)((s64)random_draw_2 * first_name_count_2 / 0x8000)];
    }
    s32 first_name_count_4 = first_name_count;
    if (first_name_count_4 > 0x7fff) {
        first_name_count_4 = 0x7fff;
    }
    s32 random_draw_5 = here::fn_00946a04();
    return &first_names[(s32)((s64)random_draw_5 * first_name_count_4 / 0x8000)];
}

// fn_0053a0e0 exact
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *random_second_name(Nation *nation)
{
    s8 best_weight = -1;
    s32 best_index = 0;
    if (nation != 0) {
        s32 name_count = nation_name_ranges[nation->id].second_name_count;
        if (name_count > 10) {
            s32 first_index = nation_name_ranges[nation->id].field_4;
            for (s32 left = 3; left != 0; left--) {
                s32 picked_index = (s32)((s64)here::fn_00946a04() * name_count / 0x8000) + first_index;
                s8 count = second_names[picked_index].count;
                if (count > best_weight) {
                    best_weight = count;
                    best_index = picked_index;
                }
            }
            return &second_names[best_index];
        }
    }
    s32 second_name_count_2 = second_name_count;
    if (second_name_count_2 > 0x7fff) {
        second_name_count_2 = 0x7fff;
    }
    return &second_names[(s32)((s64)here::fn_00946a04() * second_name_count_2 / 0x8000)];
}

// fn_0053a1b0 plays
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *pick_second_name(Nation *nation)
{
    s32 name_index;
    s32 range_start;
    s32 name_range_2;
    s32 name_range;
    Nation *nation_2;
    Nation *nation_3;
    s32 random_draw;
    Nation *nation_4;
    s32 nation_code;
    NationNameRange *nation_name_ranges_2;
    s32 range_size;
    s32 second_name_count_2;
    s32 second_name_count_3;
    s32 random_draw_2;
    s8 count;
    s32 random_draw_3;
    u32 language_index;
    s8 first_language;
    s32 second_name_count_4;
    s32 random_draw_4;
    s32 name_slot;
    s32 picked_slot;
    s32 range_start_2;
    s32 *pointer;
    s32 range_length;
    s32 random_draw_5;
    PersonName *second_names_2;
    s32 left;
    s8 count_3;
    s8 count_2;
    count_3 = -1;
    name_slot = 0;
    if (nation != 0) {
        pointer = (s32 *)&nation_name_ranges[nation->id];
        range_length = pointer[7];
        if (range_length > 100) {
            range_start_2 = pointer[1];
            for (left = 20; left != 0; left--) {
                random_draw_5 = here::fn_00946a04();
                second_names_2 = second_names;
                picked_slot = (s32)((s64)random_draw_5 * range_length / 0x8000) + range_start_2;
                count_2 = second_names_2[picked_slot].count;
                if (count_2 > count_3) {
                    count_3 = count_2;
                    name_slot = picked_slot;
                }
            }
            return &second_names_2[name_slot];
        }
        first_language = nation->first_language;
        if (first_language == 0) {
            second_name_count_2 = second_name_count;
            if (second_name_count_2 > 0x7fff) {
                second_name_count_2 = 0x7fff;
            }
            name_index = (s32)((s64)here::fn_00946a04() * second_name_count_2 / 0x8000);
        } else {
            language_index = first_language - 1;
            switch ((s32)language_index) {
            case 0:
                nation_code = ALBANIA;
                break;
            case 1:
                nation_code = SAUDI_ARABIA;
                break;
            case 3:
                nation_code = CHINA;
                break;
            case 5:
                nation_code = CZECH_REPUBLIC;
                break;
            case 6:
                nation_code = HOLLAND;
                break;
            case 7:
                nation_code = ENGLAND;
                break;
            case 8:
                nation_code = FINLAND;
                break;
            case 9:
                nation_code = FRANCE;
                break;
            case 10:
                nation_code = GERMANY;
                break;
            case 11:
                nation_code = GREECE;
                break;
            case 12:
                nation_code = ISRAEL;
                break;
            case 13:
                nation_code = HUNGARY;
                break;
            case 14:
                nation_code = ITALY;
                break;
            case 15:
                nation_code = JAPAN;
                break;
            case 16:
                if ((s32)((s64)here::fn_00946a04() * 2 / 0x8000) != 0) {
                    nation_code = SOUTH_KOREA;
                } else {
                    nation_code = NORTH_KOREA;
                }
                break;
            case 17:
                nation_code = POLAND;
                break;
            case 18:
                nation_code = PORTUGAL;
                break;
            case 19:
                nation_code = ROMANIA;
                break;
            case 2:
            case 20:
                nation_code = RUSSIA;
                break;
            case 21:
                nation_code = NORWAY;
                break;
            case 4:
            case 22:
                nation_code = CROATIA;
                break;
            case 23:
                nation_code = SPAIN;
                break;
            case 24:
                nation_code = TURKEY;
                break;
            case 25:
                nation_code = BURMA;
                break;
            case 26:
                nation_code = MALAYSIA;
                break;
            case 27:
                nation_code = PERU;
                break;
            case 28:
                nation_code = SLOVAKIA;
                break;
            case 29:
                nation_code = SWEDEN;
                break;
            case 30:
                nation_code = ICELAND;
                break;
            case 31:
                nation_code = DENMARK;
                break;
            default:
                goto go_on_2;
            }
            nation_2 = &nations[nation_code];
            if (nation_2 != 0) {
                random_draw_3 = here::fn_00946a04();
                nation_name_ranges_2 = nation_name_ranges;
                if (nation_name_ranges_2[nation_2->id].second_name_count >= (s32)((s64)random_draw_3 * 20 / 0x8000) + 15) {
                    goto go_on_3;
                }
            }
            go_on_2:;
            count = 0;
            while (count < 40) {
                random_draw = here::fn_00946a04();
                nation_4 = nations;
                nation_3 = &nation_4[(s32)((s64)random_draw * nation_count / 0x8000)];
                nation_2 = nation_3;
                nation_name_ranges_2 = nation_name_ranges;
                if (nation_3->first_language == nation->first_language && nation_name_ranges_2[nation_2->id].first_name_count > 5) {
                    break;
                }
                count++;
            }
            if (nation_2 != 0) {
                go_on_3:;
                name_range = (s32)&nation_name_ranges_2[nation_2->id];
                range_size = *(s32 *)(name_range + 28);
                name_range_2 = name_range;
                if (range_size >= 5 && nation_2 != 0) {
                    range_start = *(s32 *)(name_range_2 + 4);
                    name_index = (s32)((s64)here::fn_00946a04() * range_size / 0x8000) + range_start;
                    return &second_names[name_index];
                }
            }
            second_name_count_3 = second_name_count;
            if (second_name_count_3 > 0x7fff) {
                second_name_count_3 = 0x7fff;
            }
            random_draw_2 = here::fn_00946a04();
            return &second_names[(s32)((s64)random_draw_2 * second_name_count_3 / 0x8000)];
        }
        return &second_names[name_index];
    }
    second_name_count_4 = second_name_count;
    if (second_name_count_4 > 0x7fff) {
        second_name_count_4 = 0x7fff;
    }
    random_draw_4 = here::fn_00946a04();
    return &second_names[(s32)((s64)random_draw_4 * second_name_count_4 / 0x8000)];
}

// fn_0053a5b0 plays
PersonName *pick_common_name(Nation *nation)
{
    PersonName *common_names_2;
    PersonName *person_name;
    s32 result = blank_common_name_index;
    if (result == -1) {
        s32 common_name_count_2 = common_name_count;
        s32 count = 0;
        if (common_name_count_2 > 0) {
            common_names_2 = common_names;
            person_name = common_names_2;
            do {
                if (person_name->name[0] == 0) {
                    blank_common_name_index = count;
                    if (count == -1) {
                        break;
                    }
                    return &common_names_2[count];
                }
                count++;
                person_name++;
            } while (count < common_name_count_2);
        }
        result = random_below(common_name_count_2);
    }
    return &common_names[result];
}

// fn_0053a610 exact alone
#include "match.h"


void fn_0053a610(s8 *player, s8 *person, s16 *values, u8 *first_mark, u8 *second_mark, u8 *end_mark)
{
    u8 *psVar1;
    s32 iVar2 = 0x3f;
    psVar1 = (u8 *)values + 2;
    do {
        *psVar1 = 0;
        psVar1 += 3;
        iVar2 += -1;
    } while (iVar2 != 0);
    *values = (s16)*(player + 0xf);
    *(s16 *)((u8 *)values + 3) = (s16)*(player + 0x10);
    values[3] = (s16)*(player + 0x11);
    *(s16 *)((u8 *)values + 9) = (s16)*(player + 0x12);
    values[6] = (s16)*(player + 0x13);
    *(s16 *)((u8 *)values + 0xf) = (s16)*(player + 0x14);
    values[9] = (s16)*(player + 0x15);
    *(s16 *)((u8 *)values + 0x15) = (s16)*(player + 0x16);
    values[0xc] = (s16)*(player + 0x1a);
    if (second_mark != (u8 *)0x0) {
        *second_mark = 9;
    }
    *(s16 *)((u8 *)values + 0x1b) = (s16)*(player + 0x17);
    values[0xf] = (s16)*(player + 0x18);
    *(s16 *)((u8 *)values + 0x21) = (s16)*(player + 0x19);
    if (first_mark != (u8 *)0x0) {
        *first_mark = 0xc;
    }
    values[0x12] = (s16)*(player + 0x30);
    *(s16 *)((u8 *)values + 0x27) = (s16)*(player + 0x3b);
    values[0x15] = (s16)*(player + 0x1e);
    *((u8 *)values + 0x2f) = 2;
    *(s16 *)((u8 *)values + 0x2d) = (s16)*(player + 0x23);
    values[0x18] = (s16)*(player + 0x24);
    *((u8 *)values + 0x35) = 2;
    *(s16 *)((u8 *)values + 0x33) = (s16)*(player + 0x26);
    *((u8 *)values + 0x1c * 2) = 2;
    values[0x1b] = (s16)*(player + 0x27);
    *((u8 *)values + 0x3b) = 1;
    *(s16 *)((u8 *)values + 0x39) = (s16)*(player + 0x2a);
    *((u8 *)values + 0x1f * 2) = 2;
    values[0x1e] = (s16)*(player + 0x2b);
    *((u8 *)values + 0x41) = 2;
    *(s16 *)((u8 *)values + 0x3f) = (s16)*(player + 0x31);
    *((u8 *)values + 0x22 * 2) = 2;
    values[0x21] = (s16)*(player + 0x32);
    *((u8 *)values + 0x47) = 2;
    *(s16 *)((u8 *)values + 0x45) = (s16)*(player + 0x33);
    values[0x24] = (s16)*(player + 0x35);
    *((u8 *)values + 0x4d) = 2;
    *(s16 *)((u8 *)values + 0x4b) = (s16)*(player + 0x37);
    *((u8 *)values + 0x28 * 2) = 2;
    values[0x27] = (s16)*(player + 0x38);
    *(s16 *)((u8 *)values + 0x51) = (s16)*(player + 0x39);
    values[0x2a] = (s16)*(player + 0x3a);
    *((u8 *)values + 0x59) = 2;
    *(s16 *)((u8 *)values + 0x57) = (s16)*(player + 0x3e);
    values[0x2d] = (s16)*(player + 0x41);
    *((u8 *)values + 0x5f) = 2;
    *(s16 *)((u8 *)values + 0x5d) = (s16)*(player + 0x43);
    if (end_mark != (u8 *)0x0) {
        *end_mark = 0x20;
    }
    *((u8 *)values + 0x31 * 2) = 2;
    values[0x30] = (s16)*(player + 0x28);
    *((u8 *)values + 0x65) = 2;
    *(s16 *)((u8 *)values + 99) = (s16)*(player + 0x22);
    values[0x33] = (s16)*(player + 0x29);
    *((u8 *)values + 0x6b) = 2;
    *(s16 *)((u8 *)values + 0x69) = (s16)*(player + 0x40);
    values[0x36] = (s16)*(player + 0x3d);
    *(s16 *)((u8 *)values + 0x6f) = (s16)*(player + 0x3c);
    values[0x39] = (s16)*(player + 0x36);
    *(s16 *)((u8 *)values + 0x75) = (s16)*(player + 0x2e);
    values[0x3c] = (s16)*(player + 0x2f);
    *(s16 *)((u8 *)values + 0x7b) = (s16)*(player + 0x25);
    values[0x3f] = (s16)*(player + 0x1f);
    *(s16 *)((u8 *)values + 0x81) = (s16)*(player + 0x20);
    values[0x42] = (s16)*(player + 0x21);
    *((u8 *)values + 0x89) = 2;
    *(s16 *)((u8 *)values + 0x87) = (s16)*(player + 0x1b);
    values[0x45] = (s16)*(player + 0x1c);
    *(s16 *)((u8 *)values + 0x8d) = (s16)*(player + 0x1d);
    values[0x48] = (s16)*(player + 0x2c);
    *(s16 *)((u8 *)values + 0x93) = (s16)*(player + 0x2d);
    values[0x4b] = (s16)*(player + 0x42);
    *((u8 *)values + 0x9b) = 2;
    *(s16 *)((u8 *)values + 0x99) = (s16)*(player + 0x3f);
    *((u8 *)values + 0x4f * 2) = 2;
    values[0x4e] = (s16)*(player + 0x44);
    *(s16 *)((u8 *)values + 0x9f) = (s16)*(player + 0x34);
    values[0x51] = (s16)*(person + 0x58);
}

// fn_0053a8b0 exact
void unpack_staff_attributes(u8 *source, Person *unused, u8 *destination, u8 *marker)
{
    u8 *out;
    out = destination;
    *(s16 *)out = (s16)(s8)source[0x0e];
    *(s16 *)(out + 3) = (s16)(s8)source[0x0f];
    *(s16 *)(out + 6) = (s16)(s8)source[0x12];
    *(s16 *)(out + 9) = (s16)(s8)source[0x13];
    *(s16 *)(out + 12) = (s16)(s8)source[0x14];
    *(s16 *)(out + 15) = (s16)(s8)source[0x15];
    *(s16 *)(out + 18) = (s16)(s8)source[0x16];
    *(s16 *)(out + 21) = (s16)(s8)source[0x1a];
    *(s16 *)(out + 24) = (s16)(s8)source[0x1c];
    *(s16 *)(out + 27) = (s16)(s8)source[0x1d];
    *(s16 *)(out + 30) = (s16)(s8)source[0x1f];
    *(s16 *)(out + 33) = (s16)(s8)source[0x20];
    *(s16 *)(out + 36) = (s16)(s8)source[0x22];
    if (marker != 0) {
        *marker = 0x0d;
    }
    *(s16 *)(out + 39) = (s16)(s8)source[0x11];
    *(s16 *)(out + 42) = (s16)(s8)source[0x10];
    *(s16 *)(out + 45) = (s16)(s8)source[0x17];
    *(s16 *)(out + 48) = (s16)(s8)source[0x18];
    *(s16 *)(out + 51) = (s16)(s8)source[0x19];
    *(s16 *)(out + 54) = (s16)(s8)source[0x1b];
    *(s16 *)(out + 57) = (s16)(s8)source[0x1e];
    *(s16 *)(out + 60) = (s16)(s8)source[0x21];
}

// fn_0053a980 exact
void pack_staff_attributes(void *dst, Person *person, void *src)
{
    u8 *d;
    u8 *s;
    d = (u8 *)dst;
    s = (u8 *)src;
    d[0x0e] = s[0x00];
    d[0x0f] = s[0x03];
    d[0x12] = s[0x06];
    d[0x13] = s[0x09];
    d[0x14] = s[0x0c];
    d[0x15] = s[0x0f];
    d[0x16] = s[0x12];
    d[0x1a] = s[0x15];
    d[0x1c] = s[0x18];
    d[0x1d] = s[0x1b];
    d[0x1f] = s[0x1e];
    d[0x20] = s[0x21];
    d[0x22] = s[0x24];
    d[0x11] = s[0x27];
    d[0x10] = s[0x2a];
    d[0x17] = s[0x2d];
    d[0x18] = s[0x30];
    d[0x19] = s[0x33];
    d[0x1b] = s[0x36];
    d[0x1e] = s[0x39];
    d[0x21] = s[0x3c];
}

// fn_0053aa10 exact
void pack_player_attributes(u8 *player, u8 *person, u8 *values)
{
    *(player + 15) = *values;
    *(player + 16) = values[3];
    *(player + 17) = values[6];
    *(player + 18) = values[9];
    *(player + 19) = values[0xc];
    *(player + 20) = values[0xf];
    *(player + 21) = values[0x12];
    *(player + 22) = values[0x15];
    *(player + 26) = values[0x18];
    *(player + 23) = values[0x1b];
    *(player + 24) = values[0x1e];
    *(player + 25) = values[0x21];
    *(player + 48) = values[0x24];
    *(player + 59) = values[0x27];
    *(player + 30) = values[0x2a];
    *(player + 35) = values[0x2d];
    *(player + 36) = values[0x30];
    *(player + 38) = values[0x33];
    *(player + 39) = values[0x36];
    *(player + 42) = values[0x39];
    *(player + 43) = values[0x3c];
    *(player + 49) = values[0x3f];
    *(player + 50) = values[0x42];
    *(player + 51) = values[0x45];
    *(player + 53) = values[0x48];
    *(player + 55) = values[0x4b];
    *(player + 56) = values[0x4e];
    *(player + 57) = values[0x51];
    *(player + 58) = values[0x54];
    *(player + 62) = values[0x57];
    *(player + 65) = values[0x5a];
    *(player + 67) = values[0x5d];
    *(player + 40) = values[0x60];
    *(player + 34) = values[99];
    *(player + 41) = values[0x66];
    *(player + 64) = values[0x69];
    *(player + 61) = values[0x6c];
    *(player + 60) = values[0x6f];
    *(player + 54) = values[0x72];
    *(player + 46) = values[0x75];
    *(player + 47) = values[0x78];
    *(player + 37) = values[0x7b];
    *(player + 31) = values[0x7e];
    *(player + 32) = values[0x81];
    *(player + 33) = values[0x84];
    *(player + 27) = values[0x87];
    *(player + 28) = values[0x8a];
    *(player + 29) = values[0x8d];
    *(player + 44) = values[0x90];
    *(player + 45) = values[0x93];
    *(player + 66) = values[0x96];
    *(player + 63) = values[0x99];
    *(player + 68) = values[0x9c];
    *(player + 52) = values[0x9f];
    *(person + 88) = values[0xa2];
}

// fn_0053ab90 exact
s8 get_age_on_date(Person *person, s32 date)
{
    char file_type[256];
    char file_name[256];
    if (person == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x312e);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    if (person->date_of_birth.day - *(s16 *)date > 0) {
        return *(s16 *)(date + 2) - person->date_of_birth.year - 1;
    }
    return *(s16 *)(date + 2) - person->date_of_birth.year;
}

// fn_0053ac40 exact
char *get_staff_job_name(s8 job, s32 out_flag)
{
    u32 job_index = job - 5;
    switch ((s32)job_index) {
    case 3:
    case 10:
        format_text(staff_job_name, coach_job_name);
        if (out_flag != 0 && get_current_language() == 4) {
            *(s8 *)out_flag = 1;
            return staff_job_name;
        }
        return staff_job_name;
    case 0:
    case 7:
        format_text(staff_job_name, manager_job_name);
        break;
    case 1:
    case 8:
        format_text(staff_job_name, get_staff_job_name_text_1);
        break;
    default:
        staff_job_name[0] = 0;
        return staff_job_name;
    }
    if (out_flag != 0) {
        s32 current_language_3 = get_current_language();
        if (current_language_3 == 4) {
            *(s8 *)out_flag = current_language_3;
            return staff_job_name;
        }
    }
    return staff_job_name;
}

// fn_0053ad00 plays
s32 format_job_title(s8 job, s32 is_short, s32 is_capitalised, s32 out_flag)
{
    switch (job) {
    case 0:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_1, empty_text);
            } else {
                format_text(job_title_text, job_title_text_2, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, unemployed_job_name);
        } else {
            format_text(job_title_text, job_title_text_3);
        }
        break;
    case 1:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_4, empty_text);
            } else {
                format_text(job_title_text, job_title_text_5, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, chairman_title);
        } else {
            format_text(job_title_text, job_title_text_6);
        }
        break;
    case 2:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_7, empty_text);
            } else {
                format_text(job_title_text, job_title_text_8, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_9);
        } else {
            format_text(job_title_text, job_title_text_10);
        }
        break;
    case 4:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_11, empty_text);
            } else {
                format_text(job_title_text, job_title_text_12, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_13);
        } else {
            format_text(job_title_text, job_title_text_14);
        }
        break;
    case 5:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_15, empty_text);
            } else {
                format_text(job_title_text, job_title_text_16, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, manager_job_name);
        } else {
            format_text(job_title_text, job_title_text_17);
        }
        break;
    case 6:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_18, empty_text);
            } else {
                format_text(job_title_text, job_title_text_19, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, get_staff_job_name_text_1);
        } else {
            format_text(job_title_text, job_title_text_20);
        }
        break;
    case 7:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_21, empty_text);
            } else {
                format_text(job_title_text, job_title_text_22, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_23);
        } else {
            format_text(job_title_text, job_title_text_24);
        }
        break;
    case 8:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_25, empty_text);
            } else {
                format_text(job_title_text, job_title_text_26, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, coach_job_name);
        } else {
            format_text(job_title_text, job_title_text_27);
        }
        break;
    case 9:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_28, empty_text);
            } else {
                format_text(job_title_text, job_title_text_29, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_30);
        } else {
            format_text(job_title_text, job_title_text_31);
        }
        break;
    case 3:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_32, empty_text);
            } else {
                format_text(job_title_text, job_title_text_33, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_34);
        } else {
            format_text(job_title_text, job_title_text_35);
        }
        break;
    case 10:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_36, empty_text);
            } else {
                format_text(job_title_text, job_title_text_37, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_38);
        } else {
            format_text(job_title_text, job_title_text_39);
        }
        break;
    case 11:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_40, empty_text);
            } else {
                format_text(job_title_text, job_title_text_41, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_42, empty_text);
        } else {
            format_text(job_title_text, job_title_text_43, empty_text);
        }
        break;
    case 12:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_44, empty_text);
            } else {
                format_text(job_title_text, job_title_text_45, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_46);
        } else {
            format_text(job_title_text, job_title_text_47);
        }
        break;
    case 13:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_48, empty_text);
            } else {
                format_text(job_title_text, job_title_text_49, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_50);
        } else {
            format_text(job_title_text, job_title_text_51);
        }
        break;
    case 15:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_52, empty_text);
            } else {
                format_text(job_title_text, job_title_text_53, empty_text);
            }
        } else if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_54);
        } else {
            format_text(job_title_text, job_title_text_55);
        }
        break;
    case 16:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_56, empty_text);
                return (u32)job_title_text;
            }
            format_text(job_title_text, job_title_text_57, empty_text);
            return (u32)job_title_text;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, job_title_text_58);
            return (u32)job_title_text;
        }
        format_text(job_title_text, job_title_text_59);
        return (u32)job_title_text;
    case 17:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, job_title_text_60, empty_text);
            } else {
                format_text(job_title_text, job_title_text_61, empty_text);
            }
        } else {
            format_text(job_title_text, job_title_text_62);
        }
        break;
    default:
        return 0;
    }
    if (out_flag != 0) {
        if (job == 2 || job == 5 || job == 6 || job == 7 || job == 9) {
            s32 current_language_3 = get_current_language();
            if (current_language_3 == 4) {
                *(s8 *)out_flag = current_language_3;
            }
        } else if (get_current_language() == 4) {
            *(s8 *)out_flag = 1;
        }
    }
    return (u32)job_title_text;
}

// fn_0053b3d0 exact
Club *get_national_team(Nation *nation)
{
    Club *club_table_2;
    if (nation == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(database_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3346);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    club_table_2 = clubs;
    if (club_table_2 == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(database_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x334d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (nations == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(database_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x3354);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return (Club *)((s32)&club_table_2[nation->id] + club_count * 581 - nation_count * 1162);
}

// fn_0053b4f0 exact
Club *get_national_team_database(Nation *nation)
{
    Club *club_table_2;
    if (nation == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(database_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3368);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    club_table_2 = clubs;
    if (club_table_2 == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(database_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x336f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (nations == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(database_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x3376);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return (Club *)((s32)&club_table_2[nation->id] + club_count * 581 - nation_count * 581);
}

// fn_0053b610 exact
u32 is_not_player_job(s32 arg)
{
    return (u8)arg != 0x0bu;
}

// fn_0053b620 exact
u32 is_player_job(s32 arg)
{
    u8 job_code = (u8)arg;
    return job_code == 0x0bu || job_code == 0x0cu || job_code == 0x0du || job_code == 0x0fu;
}

// fn_0053b640 exact
namespace here {
    s16 fn_005e4800(u8, u8, u8, s32);
}

u32 get_club_colours(Club *club, u8 colour_set, s32 out_foreground, s32 out_background)
{
    s8 value;
    char unused[256];
    char unused_2[256];
    Colour *background;
    Colour *foreground;
    s8 value_2;
    s8 value_3;
    *(s16 *)out_foreground = blue_colour;
    *(s16 *)out_background = light_grey_colour;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x3410);
        return 0;
    }
    if (colour_set == 1) {
        foreground = club->foreground_1;
        background = club->background_1;
    } else {
        if (colour_set == 2) {
            foreground = club->foreground_2;
            background = club->background_2;
            if (foreground != 0) {
                if (background != 0) {
                    goto go_on;
                }
            }
        } else {
            if (colour_set != 3) {
                goto done;
            }
            foreground = club->foreground_3;
            background = club->background_3;
            if (foreground != 0 && background != 0) {
                goto go_on;
            }
        }
        foreground = club->background_1;
        background = club->foreground_1;
    }
go_on:;
    if (foreground != 0) {
        value_3 = foreground->field_37;
        value_2 = foreground->field_38;
        value = foreground->field_39;
        *(s16 *)out_foreground = here::fn_005e4800(value_3, value_2, value, 0);
    }
    if (background != 0) {
        value_3 = background->field_37;
        value_2 = background->field_38;
        value = background->field_39;
        *(s16 *)out_background = here::fn_005e4800(value_3, value_2, value, 0);
    }
done:;
    return 1;
}

// fn_0053b7c0 exact
namespace here {
    s16 fn_005e4800(u8, u8, u8, s32);
}

u32 get_competition_colours(Competition *competition, s32 out_foreground, s32 out_background)
{
    s8 value;
    char unused[256];
    char unused_2[256];
    Colour *background;
    Nation *nation;
    Colour *foreground;
    s8 value_2;
    *(s16 *)out_foreground = light_grey_colour;
    *(s16 *)out_background = navy_colour;
    if (competition == 0) {
        REPORT_ERROR(database_source, 0x346a);
        return 0;
    }
    nation = competition->nation;
    if (nation != 0) {
        foreground = nation->foreground_1;
        background = nation->background_1;
    } else {
        foreground = competition->foreground;
        background = competition->background;
    }
    if (foreground != 0) {
        s8 value_3 = foreground->field_37;
        value_2 = foreground->field_38;
        value = foreground->field_39;
        *(s16 *)out_foreground = here::fn_005e4800(value_3, value_2, value, 0);
    }
    if (background != 0) {
        s8 value_4 = background->field_37;
        value_2 = background->field_38;
        value = background->field_39;
        *(s16 *)out_background = here::fn_005e4800(value_4, value_2, value, 0);
    }
    return 1;
}

// fn_0053b900 exact
u32 is_human_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x349f);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return club->id >= club_count - nation_count * 2;
}

// fn_0053b9a0 plays
u32 has_job_vacancy(Club *club, s8 job, Person *person)
{
    char unused[512];
    Person *person_2;
    Person **squad;
    s32 count_2;
    Person *person_3;
    Person **coaches;
    s32 count_3;
    Person *person_4;
    Person **squad_2;
    Person *assistant_manager;
    Person *person_5;
    Person **squad_3;
    Person *manager;
    Person *person_6;
    Person **squad_4;
    s32 count_4;
    Person *person_7;
    Person **physios;
    s32 count_5;
    Person *person_8;
    Person **scouts;
    s32 count_6;
    Person *person_9;
    Person **coaches_2;
    Person *person_10;
    Person **directors;
    Person *chairman;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x34be);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(database_source, 0x34c5);
        return 0;
    }
    u32 job_index = job - 1;
    switch ((s32)job_index) {
    case 0:
        chairman = club->chairman;
        break;
    case 1:
    case 2:
    case 3:
        count_4 = 0;
        directors = club->directors;
        while (count_4 < 3) {
            person_10 = *directors;
            if (person_10 == 0 || person_10 == person) {
                break;
            }
            count_4++;
            directors++;
        }
        if (count_4 < 3) {
            return 1;
        }
        return 0;
    case 4:
        chairman = club->manager;
        break;
    case 5:
    case 6:
        chairman = club->assistant_manager;
        break;
    case 7:
        count_6 = 0;
        coaches_2 = club->coaches;
        while (count_6 < 5) {
            person_9 = *coaches_2;
            if (person_9 == 0 || person_9 == person) {
                break;
            }
            count_6++;
            coaches_2++;
        }
        if (count_6 >= 5) {
            return 0;
        }
        return 1;
    case 8:
        count_5 = 0;
        scouts = club->scouts;
        while (count_5 < 7) {
            person_8 = *scouts;
            if (person_8 == 0 || person_8 == person) {
                break;
            }
            count_5++;
            scouts++;
        }
        if (count_5 >= 7) {
            return 0;
        }
        return 1;
    case 9:
        count_4 = 0;
        physios = club->physios;
        while (count_4 < 3) {
            person_7 = *physios;
            if (person_7 == 0 || person_7 == person) {
                break;
            }
            count_4++;
            physios++;
        }
        if (count_4 < 3) {
            return 1;
        }
        return 0;
    case 10:
        count_3 = 0;
        squad_4 = club->squad;
        while (count_3 < 50) {
            person_6 = *squad_4;
            if (person_6 == 0 || person_6 == person) {
                break;
            }
            count_3++;
            squad_4++;
        }
        if (count_3 >= 50) {
            return 0;
        }
        return 1;
    case 11:
        manager = club->manager;
        if (manager != 0 && manager != person) {
            return 0;
        }
        count_3 = 0;
        squad_3 = club->squad;
        while (count_3 < 50) {
            person_5 = *squad_3;
            if (person_5 == 0 || person_5 == person) {
                break;
            }
            count_3++;
            squad_3++;
        }
        if (count_3 >= 50) {
            return 0;
        }
        return 1;
    case 12:
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0 && assistant_manager != person) {
            return 0;
        }
        count_3 = 0;
        squad_2 = club->squad;
        while (count_3 < 50) {
            person_4 = *squad_2;
            if (person_4 == 0 || person_4 == person) {
                break;
            }
            count_3++;
            squad_2++;
        }
        if (count_3 >= 50) {
            return 0;
        }
        return 1;
    case 14:
        count_2 = 0;
        coaches = club->coaches;
        while (count_2 < 5) {
            person_3 = *coaches;
            if (person_3 == 0 || person_3 == person) {
                if (count_2 < 5) {
                    s32 count = 0;
                    squad = club->squad;
                    while (count < 50) {
                        person_2 = *squad;
                        if (person_2 == 0 || person_2 == person) {
                            if (count < 50) {
                                return 1;
                            }
                            return 0;
                        }
                        count++;
                        squad++;
                    }
                    return 0;
                }
                return 0;
            }
            count_2++;
            coaches++;
        }
        return 0;
    default:
        REPORT_ERROR(database_source, 0x3584);
        return 0;
    }
    if (chairman != 0 && chairman != person) {
        return 0;
    }
    return 1;
}

// fn_0053bd10 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma pack(1)

u32 add_person_to_club(Club *club, Person *person, s32 job, s32 date, s32 set_person_fields, s32 is_player_only)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 squad_slot;
    s32 *count;
    s32 count_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    s32 *count_6;
    s32 count_7;
    s32 *count_8;
    s32 count_9;
    s32 *count_10;
    s32 count_11;
    s32 *count_12;
    s32 count_13;
    s32 *count_14;
    u32 job_kind;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x35a0);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(database_source, 0x35a7);
        return 0;
    }
    if (person->id >= person_count - 16 && (s8)job != 5) {
        return 0;
    }
    if (date != 0) {
        if (club->id >= club_count - nation_count * 2) {
            {
                ((T *)&person->joined_nation)->copy_date((u32)frame.text, date);
            }
        } else {
            {
                char joined_date[8];
                ((T *)&person->joined_club)->copy_date((u32)joined_date, date);
            }
        }
    }
    if (is_player_only != 0) {
        if ((s8)job != 11 && (s8)job != 12 && (s8)job != 13 && (s8)job != 15) {
            job = 0;
        } else {
            job = 11;
        }
    }
    if (person->player != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && person->player->current_ability > 85) {
        if ((s8)job == 6) {
            job = 13;
        } else if ((s8)job == 8) {
            job = 15;
        }
    }
    job_kind = (s8)job;
    switch ((s32)job_kind) {
    default:
        return 0;
    case 1:
        if (club->chairman == 0) {
            club->chairman = person;
            goto go_on_2;
        }
        return 0;
    case 2:
    case 3:
    case 4:
        count_13 = 0;
        count_14 = (s32 *)club->directors;
        while (count_13 < 3) {
            if (*count_14 == 0) {
                if (count_13 < 3) {
                    club->directors[count_13] = person;
                    goto go_on_2;
                }
                return 0;
            }
            count_13++;
            count_14++;
        }
        return 0;
    case 5:
        if (club->manager == 0) {
            club->manager = person;
            goto go_on_2;
        }
        return 0;
    case 6:
    case 7:
        if (club->assistant_manager == 0) {
            club->assistant_manager = person;
            goto go_on_2;
        }
        return 0;
    case 8:
        count_11 = 0;
        count_12 = (s32 *)club->coaches;
        while (count_11 < 5) {
            if (*count_12 == 0) {
                if (count_11 < 5) {
                    club->coaches[count_11] = person;
                    goto go_on_2;
                }
                return 0;
            }
            count_11++;
            count_12++;
        }
        return 0;
    case 9:
        count_9 = 0;
        count_10 = (s32 *)club->scouts;
        while (count_9 < 7) {
            if (*count_10 == 0) {
                if (count_9 < 7) {
                    club->scouts[count_9] = person;
                    goto go_on_2;
                }
                return 0;
            }
            count_9++;
            count_10++;
        }
        return 0;
    case 10:
        count_7 = 0;
        count_8 = (s32 *)club->physios;
        while (count_7 < 3) {
            if (*count_8 == 0) {
                if (count_7 < 3) {
                    club->physios[count_7] = person;
                    goto go_on_2;
                }
                return 0;
            }
            count_7++;
            count_8++;
        }
        return 0;
    case 11:
        squad_slot = 0;
        count_6 = (s32 *)club->squad;
        while (1) {
            if (*count_6 != 0) {
                squad_slot++;
                count_6++;
                if (squad_slot >= 50) {
                    return 0;
                }
            } else {
                break;
            }
        }
        break;
    case 0:
        goto go_on_2;
    case 12:
        if (club->manager != 0) {
            return 0;
        }
        club->manager = person;
        squad_slot = 0;
        count_5 = (s32 *)club->squad;
        while (*count_5 != 0) {
            squad_slot++;
            count_5++;
            if (squad_slot >= 50) {
                return 0;
            }
        }
        break;
    case 13:
        if (club->assistant_manager == 0) {
            club->assistant_manager = person;
            squad_slot = 0;
            count_4 = (s32 *)club->squad;
            while (squad_slot < 50) {
                if (*count_4 == 0) {
                    if (squad_slot >= 50) {
                        job = 6;
                        goto go_on_2;
                    }
                    goto go_on;
                }
                squad_slot++;
                count_4++;
            }
            job = 6;
            goto go_on_2;
        }
        return 0;
    case 15:
        count_2 = 0;
        count_3 = (s32 *)club->coaches;
        while (count_2 < 5) {
            if (*count_3 == 0) {
                if (count_2 < 5) {
                    club->coaches[count_2] = person;
                    squad_slot = 0;
                    count = (s32 *)club->squad;
                    while (squad_slot < 50) {
                        if (*count == 0) {
                            if (squad_slot >= 50) {
                                job = 8;
                                goto go_on_2;
                            }
                            goto go_on;
                        }
                        squad_slot++;
                        count++;
                    }
                    job = 8;
                    goto go_on_2;
                }
                return 0;
            }
            count_2++;
            count_3++;
        }
        return 0;
    }
    if (squad_slot >= 50) {
        return 0;
    }
go_on:;
    club->squad[squad_slot] = person;
go_on_2:;
    if (set_person_fields != 0) {
        if (club->id >= club_count - nation_count * 2) {
            person->national_job_nation = (Nation *)(s32)club;
            person->national_job = job;
            return 1;
        }
        person->club = club;
        person->club_job = job;
    }
    return 1;
}

// fn_0053c190 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 remove_person_from_club(Club *club, Person *person, Date *date, s32 clear_person_fields, s32 is_player_only)
{
    char unused[256];
    char unused_2[256];
    s32 squad_slot;
    Person **squad;
    s32 count;
    Person **coaches;
    Person **squad_2;
    Person **squad_3;
    Person **squad_4;
    s32 count_2;
    Person **physios;
    s32 count_3;
    Person **scouts;
    s32 count_4;
    Person **coaches_2;
    Club *national_team_database;
    s32 count_5;
    Person **directors;
    s8 national_job;
    if (club != 0) {
        if (person == 0) {
            REPORT_ERROR(database_source, 0x36ea);
        } else {
            if (date != 0) {
                if (club->id >= club_count - nation_count * 2) {
                    {
                        char text[8];
                        ((T *)&person->joined_nation)->copy_date((u32)text, (s32)date);
                    }
                } else {
                    {
                        char joined_date[8];
                        ((T *)&person->joined_club)->copy_date((u32)joined_date, (s32)date);
                    }
                }
            }
            s32 club_id = club->id;
            if (club_id >= club_count - nation_count * 2) {
                national_job = person->national_job;
            } else {
                national_job = person->club_job;
            }
            if (is_player_only != 0) {
                if ((national_job != 11 && national_job != 12 && national_job != 13 && national_job != 15) == 0) {
                    national_job = 11;
                } else {
                    national_job = 0;
                }
            }
            switch (national_job) {
            default:
                return 0;
            case 1:
                if (club->chairman == person) {
                    club->chairman = 0;
                    break;
                }
                return 0;
            case 2:
            case 3:
            case 4:
                for (count_5 = 0, directors = club->directors; count_5 < 3 && *directors != person; count_5++, directors++) {
                }
                if (count_5 >= 3) {
                    return 0;
                }
                club->directors[count_5] = 0;
                break;
            case 5:
                if (club->manager == person) {
                    club->manager = 0;
                    if (club_id >= club_count - nation_count * 2 && club_id < club_count - nation_count) {
                        national_team_database = get_national_team_database(club->nation);
                        if (national_team_database->manager == person) {
                            national_team_database->manager = 0;
                        }
                    }
                    break;
                }
                return 0;
            case 6:
            case 7:
                if (club->assistant_manager == person) {
                    club->assistant_manager = 0;
                    break;
                }
                return 0;
            case 8:
                for (count_4 = 0, coaches_2 = club->coaches; count_4 < 5 && *coaches_2 != person; count_4++, coaches_2++) {
                }
                if (count_4 >= 5) {
                    return 0;
                }
                club->coaches[count_4] = 0;
                break;
            case 9:
                for (count_3 = 0, scouts = club->scouts; count_3 < 7 && *scouts != person; count_3++, scouts++) {
                }
                if (count_3 >= 7) {
                    return 0;
                }
                club->scouts[count_3] = 0;
                break;
            case 10:
                for (count_2 = 0, physios = club->physios; count_2 < 3 && *physios != person; count_2++, physios++) {
                }
                if (count_2 >= 3) {
                    return 0;
                }
                club->physios[count_2] = 0;
                break;
            case 11:
                for (squad_slot = 0, squad_4 = club->squad; squad_slot < 50 && *squad_4 != person; squad_slot++, squad_4++) {
                }
                if (squad_slot >= 50) {
                    return 0;
                }
                club->squad[squad_slot] = 0;
                break;
            case 12:
                if (club->manager != person) {
                    return 0;
                }
                club->manager = 0;
                for (squad_slot = 0, squad_3 = club->squad; squad_slot < 50 && *squad_3 != person; squad_slot++, squad_3++) {
                }
                if (squad_slot >= 50) {
                    return 0;
                }
                club->squad[squad_slot] = 0;
                break;
            case 13:
                if (club->assistant_manager != person) {
                    return 0;
                }
                club->assistant_manager = 0;
                for (squad_slot = 0, squad_2 = club->squad; squad_slot < 50 && *squad_2 != person; squad_slot++, squad_2++) {
                }
                if (squad_slot >= 50) {
                    return 0;
                }
                club->squad[squad_slot] = 0;
                break;
            case 15:
                for (count = 0, coaches = club->coaches; count < 5 && *coaches != person; count++, coaches++) {
                }
                if (count >= 5) {
                    return 0;
                }
                club->coaches[count] = 0;
                for (squad_slot = 0, squad = club->squad; squad_slot < 50 && *squad != person; squad_slot++, squad++) {
                }
                if (squad_slot >= 50) {
                    return 0;
                }
                club->squad[squad_slot] = 0;
                break;
            case 0:
                break;
            }
            if (clear_person_fields != 0) {
                if (club->id >= club_count - nation_count * 2) {
                    person->national_job_nation = 0;
                    return 1;
                }
                person->club = 0;
            }
            return 1;
        }
    }
    return 0;
}

// fn_0053c590 plays
#pragma pack(1)

s8 count_club_squad(Club *club, s8 squad_mask, s32 skip_loaned)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s8 total;
    s32 count;
    Club *club_2;
    Person *person;
    Person **person_2;
    s8 linked_total;
    s32 count_2;
    Club *club_3;
    Person *person_3;
    Person **person_4;
    s32 count_3;
    Club *club_4;
    Person *person_5;
    Person **squad;
    Club *linked_club;
    s32 count_4;
    Club *club_5;
    Person *person_6;
    Person **person_7;
    total = 0;
    linked_total = 0;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x382e);
        return 0;
    }
    linked_club = get_linked_club(club, (Person *)&frame.out_info, 1);
    if (linked_club != 0) {
        if (squad_mask != 2 || frame.out_info == 0) {
            person_7 = club->squad;
            count_4 = 50;
            while (count_4 != 0) {
                person_6 = *person_7;
                if (person_6 != 0 && person_6->id < person_count) {
                    if (skip_loaned == 0 || contract_manager_2->find_second_contract(person_6) == 0 || (s32)person_6->club == (s32)club || (club_5 = club_of(person_6), (s32)club_5 != (s32)club)) {
                        total++;
                    }
                }
                person_7++;
                count_4--;
            }
            if (squad_mask == 1 && frame.out_info == 0) {
                return total;
            }
        }
        squad = linked_club->squad;
        count_3 = 50;
        while (count_3 != 0) {
            person_5 = *squad;
            if (person_5 != 0 && person_5->id < person_count) {
                if (skip_loaned == 0 || contract_manager_2->find_second_contract(person_5) == 0 || (s32)person_5->club == (s32)club || (club_4 = club_of(person_5), (s32)club_4 != (s32)club)) {
                    total++;
                }
            }
            squad++;
            count_3--;
        }
        return total;
    }
    if (has_internal_reserves(club) != 0) {
        person_4 = club->squad;
        count_2 = 50;
        while (count_2 != 0) {
            person_3 = *person_4;
            if (person_3 != 0 && person_3->id < person_count && (squad_mask == 0 || (s8)(person_3->playing_squad & squad_mask) != 0)) {
                if (skip_loaned == 0 || contract_manager_2->find_second_contract(person_3) == 0 || (s32)person_3->club == (s32)club || (club_3 = club_of(person_3), (s32)club_3 != (s32)club)) {
                    linked_total++;
                }
            }
            person_4++;
            count_2--;
        }
        return linked_total;
    }
    person_2 = club->squad;
    count = 50;
    while (count != 0) {
        person = *person_2;
        if (person != 0 && person->id < person_count) {
            if (skip_loaned == 0 || contract_manager_2->find_second_contract(person) == 0 || (s32)person->club == (s32)club || (club_2 = club_of(person), (s32)club_2 != (s32)club)) {
                total++;
            }
        }
        person_2++;
        count--;
    }
    return total;
}

// fn_0053c8d0 exact
u8 count_club_coaches(Club *club)
{
    char file_type[256];
    char file_name[256];
    s32 *coaches;
    Club *linked_club;
    s32 *coaches_2;
    s8 total = 0;
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x38a4);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    coaches_2 = (s32 *)club->coaches;
    for (s32 left = 5; left != 0; left--) {
        if (*coaches_2 != 0 && *(s32 *)*coaches_2 < person_count) {
            total++;
        }
        coaches_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        coaches = (s32 *)linked_club->coaches;
        for (s32 count = 5; count != 0; count--) {
            if (*coaches != 0 && *(s32 *)*coaches < person_count) {
                total++;
            }
            coaches++;
        }
    }
    return total;
}

// fn_0053c9b0 exact
u8 count_club_physios(Club *club)
{
    char file_type[256];
    char file_name[256];
    s32 *physios;
    Club *linked_club;
    s32 *physios_2;
    s8 total = 0;
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3914);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    physios_2 = (s32 *)club->physios;
    for (s32 left = 3; left != 0; left--) {
        if (*physios_2 != 0 && *(s32 *)*physios_2 < person_count) {
            total++;
        }
        physios_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        physios = (s32 *)linked_club->physios;
        for (s32 count = 3; count != 0; count--) {
            if (*physios != 0 && *(s32 *)*physios < person_count) {
                total++;
            }
            physios++;
        }
    }
    return total;
}

// fn_0053ca90 exact
Person *get_acting_manager(Club *club)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    while (club != 0) {
        if (club->manager != 0) {
            return club->manager;
        }
        linked_club = get_linked_club(club, 0, 1);
        if (linked_club != 0 && linked_club->manager != 0) {
            return linked_club->manager;
        }
        if (club->id < club_count - nation_count) {
            return 0;
        }
        club = get_national_team(club->nation);
    }
    REPORT_ERROR(database_source, 0x394a);
    return 0;
}

// fn_0053cb80 exact
Person *get_assistant_manager(Club *club)
{
    char file_type[256];
    char file_name[256];
    Person *assistant_manager;
    Club *linked_club;
    Person *assistant;
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3973);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    assistant = club->assistant_manager;
    if (assistant == 0) {
        linked_club = get_linked_club(club, assistant, 1);
        if (linked_club != 0) {
            assistant_manager = linked_club->assistant_manager;
            if (assistant_manager != 0) {
                return assistant_manager;
            }
        }
        return 0;
    }
    return assistant;
}

// fn_0053cc30 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_club_coaches(Club *club, s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x3997);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 n = 0;
        s32 i;
        for (i = 0; i < 5; i++) {
            if (club->coaches[i] != 0) ((s32 *)out_list)[n++] = (s32)club->coaches[i];
        }
        for (s8 j = 0; j < 5 && n < 5; j++) {
            if (linked_club->coaches[j] != 0) ((s32 *)out_list)[n++] = (s32)linked_club->coaches[j];
        }
        while (n < 5) ((s32 *)out_list)[n++] = 0;
    } else {
        memcpy((s32 *)out_list, (s32 *)club->coaches, 20);
    }
    return 1;
}

// fn_0053cd60 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_club_scouts(Club *club, s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x39d5);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 n = 0;
        s32 i;
        for (i = 0; i < 7; i++) {
            if (club->scouts[i] != 0) ((s32 *)out_list)[n++] = (s32)club->scouts[i];
        }
        for (s8 j = 0; j < 7 && n < 7; j++) {
            if (linked_club->scouts[j] != 0) ((s32 *)out_list)[n++] = (s32)linked_club->scouts[j];
        }
        while (n < 7) ((s32 *)out_list)[n++] = 0;
    } else {
        memcpy((s32 *)out_list, (s32 *)club->scouts, 28);
    }
    return 1;
}

// fn_0053ce90 exact
u8 get_contract_status_code(Person *first, Club *second)
{
    Club *result;
    if (second) {
        u32 base = nation_count;
        u32 limit = (u32)club_count - base * 2u;
        u32 person_id = second->id;
        if ((s32)person_id >= (s32)limit) {
            return 0;
        }
        limit = person_count;
        person_id = first->id;
        if ((s32)person_id >= (s32)limit) {
            return 0;
        }
        result = (Club *)contract_manager_2->find_contract_with_club(first, second);
        if (!result) {
            return 0;
        }
        return (u8)(((u8)result->short_name[23] & 15u) - 10u);
    }
    return 0;
}

// fn_0053cee0 exact
char *get_language_name(s8 language)
{
    u32 language_index = language - 1;
    switch ((s32)language_index) {
    case 0:
    case 33:
        format_text(language_name_text, get_language_name_text_1, empty_text);
        return language_name_text;
    case 1:
        format_text(language_name_text, get_language_name_text_2, empty_text);
        return language_name_text;
    case 2:
        format_text(language_name_text, get_language_name_text_3, empty_text);
        return language_name_text;
    case 3:
        format_text(language_name_text, get_language_name_text_4, empty_text);
        return language_name_text;
    case 4:
        format_text(language_name_text, get_language_name_text_5, empty_text);
        return language_name_text;
    case 5:
        format_text(language_name_text, get_language_name_text_6, empty_text);
        return language_name_text;
    case 6:
        format_text(language_name_text, get_language_name_text_7, empty_text);
        return language_name_text;
    case 7:
        format_text(language_name_text, get_language_name_text_8, empty_text);
        return language_name_text;
    case 8:
        format_text(language_name_text, get_language_name_text_9, empty_text);
        return language_name_text;
    case 9:
        format_text(language_name_text, get_language_name_text_10, empty_text);
        return language_name_text;
    case 10:
        format_text(language_name_text, get_language_name_text_11, empty_text);
        return language_name_text;
    case 11:
        format_text(language_name_text, get_language_name_text_12, empty_text);
        return language_name_text;
    case 12:
        format_text(language_name_text, get_language_name_text_13, empty_text);
        return language_name_text;
    case 13:
        format_text(language_name_text, get_language_name_text_14, empty_text);
        return language_name_text;
    case 14:
        format_text(language_name_text, get_language_name_text_15, empty_text);
        return language_name_text;
    case 15:
        format_text(language_name_text, get_language_name_text_16, empty_text);
        return language_name_text;
    case 16:
        format_text(language_name_text, get_language_name_text_17, empty_text);
        return language_name_text;
    case 17:
        format_text(language_name_text, get_language_name_text_18, empty_text);
        return language_name_text;
    case 18:
        format_text(language_name_text, get_language_name_text_19, empty_text);
        return language_name_text;
    case 19:
        format_text(language_name_text, get_language_name_text_20, empty_text);
        return language_name_text;
    case 20:
        format_text(language_name_text, get_language_name_text_21, empty_text);
        return language_name_text;
    case 21:
        format_text(language_name_text, get_language_name_text_22, empty_text);
        return language_name_text;
    case 22:
        format_text(language_name_text, get_language_name_text_23, empty_text);
        return language_name_text;
    case 23:
        format_text(language_name_text, get_language_name_text_24, empty_text);
        return language_name_text;
    case 24:
        format_text(language_name_text, get_language_name_text_25, empty_text);
        return language_name_text;
    case 25:
        format_text(language_name_text, get_language_name_text_26, empty_text);
        return language_name_text;
    case 26:
        format_text(language_name_text, get_language_name_text_27, empty_text);
        return language_name_text;
    case 27:
        format_text(language_name_text, get_language_name_text_28, empty_text);
        return language_name_text;
    case 28:
        format_text(language_name_text, get_language_name_text_29, empty_text);
        return language_name_text;
    case 31:
        format_text(language_name_text, get_language_name_text_30, empty_text);
        return language_name_text;
    case 30:
        format_text(language_name_text, get_language_name_text_31, empty_text);
        return language_name_text;
    case 29:
        format_text(language_name_text, get_language_name_text_32, empty_text);
        return language_name_text;
    case 32:
        format_text(language_name_text, get_language_name_text_33, empty_text);
        return language_name_text;
    case 34:
        format_text(language_name_text, get_language_name_text_34, empty_text);
        return language_name_text;
    case 35:
        format_text(language_name_text, get_language_name_text_35, empty_text);
        return language_name_text;
    case 36:
        format_text(language_name_text, get_language_name_text_36, empty_text);
        return language_name_text;
    case 37:
        format_text(language_name_text, get_language_name_text_37, empty_text);
        return language_name_text;
    case 38:
        format_text(language_name_text, get_language_name_text_38, empty_text);
        return language_name_text;
    case 39:
        format_text(language_name_text, get_language_name_text_39, empty_text);
        return language_name_text;
    case 40:
        format_text(language_name_text, get_language_name_text_40, empty_text);
        return language_name_text;
    case 41:
        format_text(language_name_text, get_language_name_text_41, empty_text);
        return language_name_text;
    case 42:
        format_text(language_name_text, get_language_name_text_42, empty_text);
        return language_name_text;
    case 43:
        format_text(language_name_text, get_language_name_text_43, empty_text);
        return language_name_text;
    case 44:
        format_text(language_name_text, get_language_name_text_44, empty_text);
        return language_name_text;
    case 45:
        format_text(language_name_text, get_language_name_text_45, empty_text);
        return language_name_text;
    case 46:
        format_text(language_name_text, get_language_name_text_46, empty_text);
        return language_name_text;
    case 47:
        format_text(language_name_text, get_language_name_text_47, empty_text);
        return language_name_text;
    case 48:
        format_text(language_name_text, get_language_name_text_48, empty_text);
        return language_name_text;
    case 49:
        format_text(language_name_text, get_language_name_text_49, empty_text);
        return language_name_text;
    case 50:
        format_text(language_name_text, get_language_name_text_50, empty_text);
        return language_name_text;
    case 51:
        format_text(language_name_text, get_language_name_text_51, empty_text);
        return language_name_text;
    case 52:
        format_text(language_name_text, get_language_name_text_52, empty_text);
        return language_name_text;
    case 53:
        format_text(language_name_text, get_language_name_text_53, empty_text);
        return language_name_text;
    case 54:
        format_text(language_name_text, get_language_name_text_54, empty_text);
        return language_name_text;
    case 55:
        format_text(language_name_text, get_language_name_text_55, empty_text);
        return language_name_text;
    case 56:
        format_text(language_name_text, get_language_name_text_56, empty_text);
        return language_name_text;
    case 57:
        format_text(language_name_text, get_language_name_text_57, empty_text);
        return language_name_text;
    case 58:
        format_text(language_name_text, get_language_name_text_58, empty_text);
        return language_name_text;
    case 59:
        format_text(language_name_text, get_language_name_text_59, empty_text);
        return language_name_text;
    case 60:
        format_text(language_name_text, get_language_name_text_60, empty_text);
        return language_name_text;
    case 61:
        format_text(language_name_text, get_language_name_text_61, empty_text);
        return language_name_text;
    case 62:
        format_text(language_name_text, get_language_name_text_62, empty_text);
        return language_name_text;
    case 63:
        format_text(language_name_text, get_language_name_text_63, empty_text);
        return language_name_text;
    default:
        format_text(language_name_text, get_language_name_text_64, empty_text);
        return language_name_text;
    }
}

// fn_0053d740 exact
u32 is_eu_person(Person *person, Nation *nation)
{
    Nation *first_nation;
    Nation *other_nation;
    first_nation = person->nation;
    if (first_nation->group_membership != 2) {
        s32 first_nation_id = first_nation->id;
        if (first_nation_id != SWITZERLAND) {
            other_nation = person->second_nation;
            if (other_nation != 0 && other_nation->group_membership == 2) {
                return 1;
            }
            if (nation != 0) {
                s32 nation_id = nation->id;
                if (nation_id == GERMANY && first_nation->continent == &continents[EUROPE]) {
                    return 1;
                }
                if (nation_id != ITALY) {
                    if (nation_id == DENMARK) {
                        if (first_nation_id != ICELAND) {
                            if (first_nation_id != NORWAY) {
                                if (first_nation_id != LIECHTENSTEIN) {
                                    return 0;
                                }
                            }
                        }
                        return 1;
                    }
                    return 0;
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

// fn_0053d7d0 exact
u32 is_eu_club(Club *arg)
{
    Nation *pointer;
    pointer = arg->nation;
    if (pointer != 0 && (u8)pointer->group_membership == 2) {
        return 1;
    }
    return 0;
}

// fn_0053d7f0 exact
u32 is_special_english_club(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0 && nation->id == SPAIN) {
            s32 club_id = club->id;
            if (club_id == ATHLETIC_CLUB_DE_BILBAO || club_id == ATHLETIC_CLUB_DE_BILBAO_B || club_id == S_D_EIBAR || club_id == AMURRIO_C_F || club_id == C_D_AURRERA_VITORIA || club_id == BARAKALDO_C_F || club_id == S_D_BEASAIN || club_id == BERMEO_CLUB || club_id == GERNIKA_CLUB || club_id == S_D_LEMONA || club_id == ELGOIBAR_C_D || club_id == HERNANI_C_D || club_id == ZALLA_U_C || club_id == CULTURAL_DURANGO || club_id == S_D_AMOREBIETA || club_id == ARENAS_GETXO_BILBAO || club_id == AURRERA_ONDARROA_C_D || club_id == BASKONIA_C_D || club_id == S_D_EIBAR_B || club_id == SAN_PEDRO_U_D || club_id == SANTURTZI_C_D || club_id == SESTAO_RIVER_CLUB || club_id == TOLOSA_C_F) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_0053d900 exact
u32 is_in_nation_group(Nation *argument)
{
    u32 first = PAPUA_NEW_GUINEA;
    u32 nation_id = argument->id;
    if (nation_id == first || nation_id == (u32)SOLOMON_ISLANDS || nation_id == (u32)NEW_CALEDONIA || nation_id == (u32)FIJI || nation_id == (u32)VANUATU) {
        return 1;
    }
    return 0;
}

// fn_0053d940 exact
u32 is_in_nation_group_database(Nation *argument)
{
    u32 first = TONGA;
    u32 nation_id = argument->id;
    if (nation_id == first || nation_id == (u32)AMERICAN_SAMOA || nation_id == (u32)TAHITI || nation_id == (u32)COOK_ISLANDS || nation_id == (u32)WESTERN_SAMOA) {
        return 1;
    }
    return 0;
}

// fn_0053d980 exact
struct Words2 {
    u32 at[2];
};

u32 is_foreign_player(Person *person, Nation *nation, s32 apply_exemptions)
{
    char text[8];
    char unused[8];
    StaffContracts *contract;
    if (nation == 0) {
        return 1;
    }
    if (person->nation != nation && person->second_nation != nation) {
        if (apply_exemptions == 0) {
            return 1;
        }
        if (nation->id == ENGLAND || nation->id == SCOTLAND || nation->id == WALES || nation->id == NORTHERN_IRELAND || nation->id == REPUBLIC_OF_IRELAND) {
            if (person->nation->id == ENGLAND || person->nation->id == SCOTLAND || person->nation->id == WALES || person->nation->id == REPUBLIC_OF_IRELAND || person->nation->id == NORTHERN_IRELAND || person->second_nation != 0 && (person->second_nation->id == ENGLAND || person->second_nation->id == SCOTLAND || person->second_nation->id == WALES || person->second_nation->id == REPUBLIC_OF_IRELAND || person->second_nation->id == NORTHERN_IRELAND)) {
                return 0;
            }
        }
        if ((person->nation == 0 || nation->id != AUSTRALIA && nation->id != NEW_ZEALAND || person->nation->id != AUSTRALIA && person->nation->id != NEW_ZEALAND) && (nation->id != ITALY || person->nation == 0 || person->nation->id != UKRAINE)) {
            if (nation->id == PORTUGAL && is_eu_person(person, 0) == 0) {
                contract = (StaffContracts *)contract_manager_2->find_contract(person);
                if (contract != 0) {
                    *(Words2 *)text = *(Words2 *)&Date(1, 0, 1998, -1);
                    if (date_later((u32)text, (s32)contract + 37) != 0) {
                        return 0;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_0053db40 exact
#pragma pack(push, 1)
struct R { s32 id; u8 p[577]; };
#pragma pack(pop)
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 sort_club_id_list(s8 refill)
{
    if (refill != 0) {
        for (s32 i = 0; i < club_count; i++) {
            ((s32 *)sorted_club_ids)[i] = ((R *)clubs)[i].id;
        }
    }
    return here::fn_00945333((s32)sorted_club_ids, club_count, 4, (u32)compare_club_indexes_by_reputation);
}

// fn_0053dba0 plays alone
#include "game.h"
struct T {

};

u32 format_person_name(Person *person, s32 out, s16 size, u8 style)
{
    char unused[512];
    PersonName *first;
    PersonName *second;
    PersonName *nickname;
    HumanManager *human_manager;
    if (person == 0 || out == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3c3e);
        return 0;
    }
    human_manager = human_managers;
    first = person->first_name;
    second = person->second_name;
    if (human_manager != 0 && human_manager->has_player_note(person, 0) != 0) {
        nickname = (PersonName *)human_managers->get_player_note(person, 0);
    } else {
        nickname = person->common_name;
    }
    *(s8 *)out = 0;
    u32 style_index = style - 1;
    switch ((s32)style_index) {
    case 0:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            strcpy((char *)out, (char *)nickname);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, two_text_format_2, (s32)first, (s32)second);
            return 1;
        }
        break;
    case 1:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            strcpy((char *)out, (char *)nickname);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, initial_surname_format, (s8)first->name[0], (s32)second);
            return 1;
        }
        break;
    case 2:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            strcpy((char *)out, (char *)nickname);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, paired_text_format, (s32)second, (s32)first);
            return 1;
        }
        break;
    case 3:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            strcpy((char *)out, (char *)nickname);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, surname_initial_format, (s32)second, (s8)first->name[0]);
            return 1;
        }
        break;
    case 4:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            strcpy((char *)out, (char *)nickname);
            return 1;
        }
        break;
    case 6:
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, two_text_format_2, (s32)first, (s32)second);
            return 1;
        }
        break;
    case 5:
        if (nickname != 0 && strlen((char *)nickname) != 0) {
            print_to_text((char *)out, character_format, (s8)nickname->name[0]);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0 && second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, person_name_text_1, (s8)first->name[0], (s8)second->name[0]);
            return 1;
        }
        if (second != 0 && strlen((char *)second) != 0) {
            print_to_text((char *)out, character_format, (s8)second->name[0]);
            return 1;
        }
        if (first != 0 && strlen((char *)first) != 0) {
            print_to_text((char *)out, character_format, (s8)first->name[0]);
            return 1;
        }
        return 1;
    default:
        REPORT_ERROR(database_source, 0x3cb9);
        return 0;
    }
    if (second != 0 && strlen((char *)second) != 0) {
        strcpy((char *)out, (char *)second);
        return 1;
    }
    if (nickname != 0 && strlen((char *)nickname) != 0) {
        strcpy((char *)out, (char *)nickname);
        return 1;
    }
    if (first != 0 && strlen((char *)first) != 0) {
        strcpy((char *)out, (char *)first);
        return 1;
    }
    return 1;
}

// fn_0053e140 exact
u32 format_name_by_indexes(Club *first, Club *second, char *third, char *output, s32 size, s32 kind, s32 person)
{
    char scratch[520];
    PersonName *first_name;
    PersonName *second_name;
    PersonName *preferred;
    HumanManager *object;
    Person *base;
    if (output == 0 || (s16)size < 0x69) {
        {
            char ext_1[256];
            char name_1[256];
            split_path(database_source, 0, 0, name_1, ext_1);
            print_to_text(message_text, error_format, version_text(), name_1, ext_1, 0x3cd7);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if ((s32)first > -1) {
        first_name = &first_names[(u32)first];
    } else {
        first_name = 0;
    }
    if ((s32)second > -1) {
        second_name = &second_names[(u32)second];
    } else {
        second_name = 0;
    }
    if (person > -1 && (object = human_managers) != 0 && object->has_player_note(&persons[person], 0) != 0 && (base = persons, matches_person_identity(&persons[person], first, second, third, 0) != 0)) {
        base = persons;
        object = human_managers;
        preferred = (PersonName *)object->get_player_note(&persons[person], 0);
    } else if ((s32)third > -1) {
        preferred = &common_names[(u32)third];
    } else {
        preferred = 0;
    }
    return compose_person_name(first_name, second_name, preferred, output, size, kind, 0xffffffffu);
}

// fn_0053e2e0 plays
u32 compose_person_name(PersonName *first, PersonName *second, PersonName *nickname, char *out_name, s16 size, u8 style, s32 value)
{
    char unused[512];
    if (out_name == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3d0a);
        return 0;
    }
    *out_name = 0;
    u32 style_index = style - 1;
    switch ((s32)style_index) {
    case 0:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                strcpy(out_name, (char *)nickname);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, two_text_format_2, (s32)first, (s32)second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
        strcpy(out_name, (char *)nickname);
        return 1;
    case 1:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                second = nickname;
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, initial_surname_format, (s8)first->name[0], (s32)second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        break;
    case 2:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                strcpy(out_name, (char *)nickname);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, paired_text_format, (s32)second, (s32)first);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
        strcpy(out_name, (char *)nickname);
        return 1;
    case 3:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                second = nickname;
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, surname_initial_format, (s32)second, (s8)first->name[0]);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        break;
    case 4:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            case 1:
                break;
            default:
                strcpy(out_name, (char *)nickname);
                return 1;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            nickname = first;
            switch (strlen((char *)first) + 1) {
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
        strcpy(out_name, (char *)nickname);
        return 1;
    case 6:
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, two_text_format_2, (s32)first, (s32)second);
                        return 1;
                    case 1:
                        break;
                    }
                }
                break;
            case 1:
                break;
            }
        }
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            case 1:
                break;
            default:
                strcpy(out_name, (char *)nickname);
                return 1;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy(out_name, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                strcpy(out_name, (char *)nickname);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                second = first;
                break;
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
        strcpy(out_name, (char *)second);
        return 1;
    case 5:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                print_to_text(out_name, character_format, (s8)nickname->name[0]);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text(out_name, compose_person_name_text_1, (s8)first->name[0], (s8)second->name[0]);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    break;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                print_to_text(out_name, character_format, (s8)second->name[0]);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                print_to_text(out_name, character_format, (s8)first->name[0]);
                return 1;
            case 1:
                break;
            }
        }
        return 1;
    default:
        REPORT_ERROR(database_source, 0x3d78);
        return 0;
    }
    if (first != 0) {
        switch (strlen((char *)first) + 1) {
        default:
            second = first;
            break;
        case 1:
            return 1;
        }
    } else {
        return 1;
    }
    strcpy(out_name, (char *)second);
    return 1;
}

// fn_0053e990 exact
struct T {
    s32 fn_004a7f20(s32, s32);
};

u32 matches_person_identity(Person *person, Club *first_index, Club *second_index, char *common_index, CompStats *birth_info)
{
    char file_type[256];
    char file_name[256];
    PersonName *nickname;
    PersonName *second;
    PersonName *first;
    if (person == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3d90);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person->player == 0 && person->non_player == 0) {
        return 0;
    }
    first = person->first_name;
    if (first != 0 && first->id != (s32)first_index) {
        return 0;
    }
    second = person->second_name;
    if (second != 0 && second->id != (s32)second_index) {
        return 0;
    }
    nickname = person->common_name;
    if (nickname != 0 && nickname->id != (s32)common_index) {
        return 0;
    }
    if (birth_info != 0) {
        s32 result = ((T *)birth_info)->fn_004a7f20(*(s32 *)&person->date_of_birth, person->date_of_birth.leap);
        if (result == 0) {
            return result;
        }
    }
    return 1;
}

// fn_0053eab0 plays
u32 format_record_name(s32 record, char *out_name, s16 size, u8 style)
{
    char unused[512];
    char *first;
    char *second;
    if (record == 0 || out_name == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3dc7);
        return 0;
    }
    first = (char *)*(s32 *)(record + 4);
    second = (char *)*(s32 *)(record + 8);
    *out_name = 0;
    s32 record_nation = *(s32 *)(record + 22);
    if (record_nation == 0 || *(s32 *)record_nation != SPAIN) {
        u32 style_index = style - 1;
        switch ((s32)style_index) {
        case 0:
            if (first != 0 && strlen(first) != 0 && second != 0 && strlen(second) != 0) {
                print_to_text(out_name, two_text_format_2, first, second);
                return 1;
            }
            break;
        case 1:
            if (first != 0 && strlen(first) != 0 && second != 0 && strlen(second) != 0) {
                print_to_text(out_name, initial_surname_format, *first, second);
                return 1;
            }
            break;
        case 2:
            if (first != 0 && strlen(first) != 0 && second != 0 && strlen(second) != 0) {
                print_to_text(out_name, paired_text_format, second, first);
                return 1;
            }
            break;
        case 3:
            if (first != 0 && strlen(first) != 0 && second != 0 && strlen(second) != 0) {
                print_to_text(out_name, surname_initial_format, second, *first);
                return 1;
            }
            break;
        case 4:
            if (second != 0 && strlen(second) != 0) {
                strcpy(out_name, second);
                return 1;
            }
            break;
        case 5:
            if (first != 0 && strlen(first) != 0 && second != 0 && strlen(second) != 0) {
                print_to_text(out_name, compose_person_name_text_1, *first, *second);
                return 1;
            }
            if (second != 0 && strlen(second) != 0) {
                print_to_text(out_name, character_format, *second);
                return 1;
            }
            if (first != 0 && strlen(first) != 0) {
                print_to_text(out_name, character_format, *first);
                return 1;
            }
            return 1;
        default:
            REPORT_ERROR(database_source, 0x3e29);
            return 0;
        }
    }
    if (second != 0 && strlen(second) != 0) {
        strcpy(out_name, second);
        return 1;
    }
    if (first != 0 && strlen(first) != 0) {
        strcpy(out_name, first);
    }
    return 1;
}

// fn_0053ee50 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

u32 format_player_position(Player *player, char *out_text, s16 size, s8 style)
{
    struct Frame {
        char arguments[2000];
        u8 unused[512];
        char text[2000];
    } frame;
    s8 side_style;
    if (out_text == 0) {
        REPORT_ERROR(database_source, 0x3e54);
        return 0;
    }
    *out_text = 0;
    if (player == 0) {
        REPORT_ERROR(database_source, 0x3e5f);
        return 0;
    }
    if (size < 30) {
        REPORT_ERROR(database_source, 0x3e67);
        return 0;
    }
    u8 min_rating = 15;
    while (1) {
        strcpy(frame.arguments, empty_text);
        if (player->goalkeeper >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_1, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_2);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, goalkeeper_role_label);
                strcat(frame.arguments, text_buffer);
            }
        }
        if (player->sweeper >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_3, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, billion_letter);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, sweeper_label);
                strcat(frame.arguments, text_buffer);
            }
        }
        if (player->defender >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_4, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_5);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, defender_role_label);
                strcat(frame.arguments, text_buffer);
            }
        }
        if (player->defensive_midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_6, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_7);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, defensive_midfielder_role_label);
                strcat(frame.arguments, text_buffer);
            }
        } else if (player->attacking_midfielder >= min_rating && player->midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, attacking_midfielder_short_label, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_8);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, attacking_midfielder_role_label);
                strcat(frame.arguments, text_buffer);
            }
        } else if (player->midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_9, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_10);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, midfielder_role_label);
                strcat(frame.arguments, text_buffer);
            }
        }
        if (player->attacker >= min_rating) {
            if (player->attacking_midfielder < min_rating && player->right_side < min_rating && player->left_side < min_rating && player->free_role < min_rating) {
                if (style == 1) {
                    switch (strlen(frame.arguments) + 1) {
                    default:
                        strcat(frame.arguments, slash_text);
                        break;
                    case 1:
                        break;
                    }
                    format_text(text_buffer, player_position_text_11, empty_text);
                    strcat(frame.arguments, text_buffer);
                } else if (style != 2 && style != 3) {
                    switch (strlen(frame.arguments) + 1) {
                    case 1:
                        strcat(frame.arguments, player_position_text_12);
                        break;
                    default:
                        break;
                    }
                } else {
                    switch (strlen(frame.arguments) + 1) {
                    default:
                        strcat(frame.arguments, slash_text);
                        break;
                    case 1:
                        break;
                    }
                    format_text(text_buffer, player_position_text_13);
                    strcat(frame.arguments, text_buffer);
                }
            } else if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, player_position_text_14, empty_text);
                strcat(frame.arguments, text_buffer);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    strcat(frame.arguments, player_position_text_15);
                    break;
                default:
                    break;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, forward_role_label, empty_text);
                strcat(frame.arguments, text_buffer);
            }
        }
        if (player->goalkeeper < min_rating) {
            min_rating--;
            if (strlen(frame.arguments) + 1 != 1 || min_rating < 10) {
                break;
            }
        } else {
            strcpy(out_text, frame.arguments);
            return 1;
        }
    }
    if (frame.arguments[0] == 0) {
        if (player->attacking_midfielder >= 15) {
            player->midfielder = 15;
        }
        if (style == 1) {
            format_text(text_buffer, attacking_midfielder_short_label, empty_text);
            strcat(frame.arguments, text_buffer);
        } else if (style != 2 && style != 3) {
            switch (strlen(frame.arguments) + 1) {
            case 1:
                format_text(text_buffer, attacking_midfielder_short_label, empty_text);
                strcat(frame.arguments, text_buffer);
                break;
            default:
                break;
            }
        } else {
            switch (strlen(frame.arguments) + 1) {
            default:
                strcat(frame.arguments, slash_text);
                break;
            case 1:
                break;
            }
            format_text(text_buffer, attacking_midfielder_role_label);
            strcat(frame.arguments, text_buffer);
        }
    }
    u8 count = 15;
    while (1) {
        strcpy(frame.text, empty_text);
        side_style = style;
        if (player->right_side >= 15) {
            if (style == 1) {
                format_text(text_buffer, player_position_text_16, empty_text);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else if (style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, right_position_label);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else {
                side_style = style;
                if (style == 4) {
                    side_style = style;
                    switch (strlen(frame.text) + 1) {
                    case 1:
                        strcat(frame.text, player_position_text_2);
                        side_style = style;
                        break;
                    default:
                        break;
                    }
                }
            }
        }
        if (player->left_side >= 15) {
            if (side_style == 1) {
                format_text(text_buffer, player_position_text_17, empty_text);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else if (side_style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, left_position_label);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else if (side_style == 4) {
                switch (strlen(frame.text) + 1) {
                case 1:
                    strcat(frame.text, billion_letter);
                    break;
                default:
                    break;
                }
            }
        }
        if (player->central >= 15) {
            if (side_style == 1) {
                format_text(text_buffer, centre_short_label, empty_text);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else if (side_style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, slash_text);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, centre_position_label);
                strcat(frame.text, text_buffer);
                side_style = style;
            } else if (side_style == 4) {
                switch (strlen(frame.text) + 1) {
                case 1:
                    strcat(frame.text, player_position_text_5);
                    break;
                default:
                    break;
                }
            }
        }
        count--;
        if (strlen(frame.text) + 1 != 1) {
            break;
        }
        if (count < 10) {
            side_style = style;
            break;
        }
    }
    if (side_style == 2) {
        switch (strlen(frame.text) + 1) {
        default:
            print_to_text(out_text, two_text_format_3, frame.arguments, frame.text);
            return 1;
        case 1:
            break;
        }
    }
    switch (strlen(frame.text) + 1) {
    default:
        print_to_text(out_text, two_text_format_2, frame.arguments, frame.text);
        return 1;
    case 1:
        strcpy(out_text, frame.arguments);
        break;
    }
    return 1;
}

// fn_0053fd40 exact
s32 compare_clubs_by_latitude(s32 left, s32 right)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 value_2;
    double left_latitude = 0.0;
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    double right_latitude = 0.0;
    if (left_club == 0 || right_club == 0) {
        REPORT_ERROR(database_source, 0x3fe7);
    } else {
        s32 left_city = *(s32 *)(left_club + 105);
        if (left_city != 0) {
            value_2 = *(s32 *)(left_city + 56);
        } else {
            value_2 = 0;
        }
        s32 right_city = *(s32 *)(right_club + 105);
        if (right_city != 0) {
            value = *(s32 *)(right_city + 56);
        } else {
            value = 0;
        }
        if (value_2 != 0) {
            left_latitude = *(double *)(value_2 + 35);
        }
        if (value != 0) {
            right_latitude = *(double *)(value + 35);
        }
        if (left_latitude < right_latitude) {
            return -1;
        }
        if (left_latitude > right_latitude) {
            return 1;
        }
    }
    return 0;
}

// fn_0053fe50 exact
s32 compare_clubs_by_latitude_database(s32 left, s32 right)
{
    char unused[256];
    char unused_2[256];
    s32 right_info;
    s32 left_info;
    double left_latitude = 0.0;
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    double right_latitude = 0.0;
    if (left_club == 0 || right_club == 0) {
        REPORT_ERROR(database_source, 0x400e);
    } else {
        s32 left_geo = *(s32 *)(left_club + 105);
        if (left_geo != 0) {
            left_info = *(s32 *)(left_geo + 56);
        } else {
            left_info = 0;
        }
        s32 right_geo = *(s32 *)(right_club + 105);
        if (right_geo != 0) {
            right_info = *(s32 *)(right_geo + 56);
        } else {
            right_info = 0;
        }
        if (left_info != 0) {
            left_latitude = *(double *)(left_info + 43);
        }
        if (right_info != 0) {
            right_latitude = *(double *)(right_info + 43);
        }
        if (left_latitude < right_latitude) {
            return -1;
        }
        if (left_latitude > right_latitude) {
            return 1;
        }
    }
    return 0;
}

// fn_0053ff60 exact
void compare_people_by_surname(s32 left, s32 right)
{
    char out[2000];
    char out_2[2000];
    Person *person;
    Person *person_2;
    out_2[0] = 0;
    person_2 = (Person *)*(s32 *)left;
    person = (Person *)*(s32 *)right;
    if (person_2 != 0) {
        format_person_name(person_2, out_2, 2000, 4);
    }
    out[0] = 0;
    if (person != 0) {
        format_person_name(person, out, 2000, 4);
    }
    compare_text_folded(out_2, out, 1, 0);
}

// fn_0053ffe0 exact
s32 compare_clubs_by_reputation(s32 left, s32 right)
{
    s16 left_reputation = 0;
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    if (left_club != 0) {
        left_reputation = *(s16 *)(left_club + 128);
    }
    s16 right_reputation = 0;
    if (right_club != 0) {
        right_reputation = *(s16 *)(right_club + 128);
    }
    if (left_reputation < right_reputation) {
        return 1;
    }
    return left_reputation <= right_reputation ? 0 : -1;
}

// fn_00540020 exact
s16 compare_club_indexes_by_reputation(s32 left, s32 right)
{
    Club *clubs_2;
    s16 reputation = 0;
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    clubs_2 = clubs;
    if (left_club > -1) {
        reputation = clubs_2[left_club].reputation;
    }
    s16 reputation_2 = 0;
    if (right_club > -1) {
        reputation_2 = clubs_2[right_club].reputation;
    }
    return reputation < reputation_2 ? 1 : reputation <= reputation_2 ? 0 : -1;
}

// fn_00540080 exact
s32 compare_records_by_name(s32 left, s32 right)
{
    char second[2000];
    char first[2000];
    char *text;
    char *record_name;
    s32 left_record = *(s32 *)left;
    s32 right_record = *(s32 *)right;
    first[0] = 0;
    if (left_record != 0) {
        record_name = (char *)(left_record + 56);
        if (record_name != 0) {
            strcpy(first, record_name);
        }
    }
    second[0] = 0;
    if (right_record != 0) {
        text = (char *)(right_record + 56);
        if (text != 0) {
            strcpy(second, text);
        }
    }
    return compare_text_folded(first, second, 1, 0);
}

// fn_00540130 exact
void before() {}
inline s32 after(const Date &a, const Date &b)
{
    if ((u16)a.year > (u16)b.year) return 1;
    if ((u16)a.year < (u16)b.year) return 0;
    return a.day > b.day;
}
inline s32 before(const Date &a, const Date &b)
{
    if ((u16)a.year < (u16)b.year) return 1;
    if ((u16)a.year > (u16)b.year) return 0;
    return a.day < b.day;
}

s32 compare_people_by_age(s32 left, s32 right)
{
    char out[2000];
    char local_fac__0[2000];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Date date;
    Date date_2;
    person_4 = (Person *)*(s32 *)left;
    person_3 = (Person *)*(s32 *)right;
    if (person_4 != 0) {
        ((ClubRecords2 *)&date)->copy_date(&person_4->date_of_birth);
    }
    if (person_3 != 0) {
        ((ClubRecords2 *)&date_2)->copy_date(&person_3->date_of_birth);
    }
    if (after(date_2, date)) return -1;
    if (before(date_2, date)) return 1;
    person_2 = (Person *)*(s32 *)left;
    person = (Person *)*(s32 *)right;
    *(s8 *)&out = 0;
    if (person_2 != 0) {
        format_person_name(person_2, out, 2000, 4);
    }
    *(s8 *)&local_fac__0 = 0;
    if (person != 0) {
        format_person_name(person, local_fac__0, 2000, 4);
    }
    return compare_text_folded(out, local_fac__0, 1, 0);
}

// fn_00540270 exact
s32 compare_people_by_name(u32 *left, u32 *right)
{
    char buffers[4000];
    Person *first;
    Person *second;
    buffers[2000] = 0;
    first = (Person *)*left;
    second = (Person *)*right;
    if (first) {
        format_person_name(first, &buffers[2000], 2000, 1);
    }
    buffers[0] = 0;
    if (second) {
        format_person_name(second, buffers, 2000, 1);
    }
    return compare_text_folded(&buffers[2000], buffers, 1, 0);
}

// fn_005402f0 exact
s32 compare_people_by_ability(s32 left, s32 right)
{
    s16 left_ability = 0;
    s32 left_person = *(s32 *)left;
    s32 right_person = *(s32 *)right;
    s16 right_ability = 0;
    if (left_person == 0) {
        return right_person != 0;
    }
    if (right_person == 0) {
        return -1;
    }
    s32 left_contract = *(s32 *)(left_person + 97);
    if (left_contract != 0) {
        left_ability = *(s16 *)(left_contract + 11);
    }
    s32 right_contract = *(s32 *)(right_person + 97);
    if (right_contract != 0) {
        right_ability = *(s16 *)(right_contract + 11);
    }
    return right_ability - left_ability;
}

// fn_00540340 exact
u32 format_age(s32 date, RecordHolder *birth_date, char *out_text, s32 size)
{
    if (out_text != 0 && size >= 5) {
        *out_text = 0;
        if (date == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(database_source, (char *)date, (char *)date, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4249);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (birth_date == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(database_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x4251);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        u16 arguments = *(s16 *)(date + 2) - birth_date->field_2;
        if (birth_date->field_0 > *(s16 *)date) {
            arguments--;
        }
        print_to_text(out_text, number_format, arguments);
        return 1;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(database_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x423e);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00540490 exact
s8 do_colours_clash(Colour *first, Colour *second)
{
    s8 colour_group = get_colour_group(first);
    s8 colour_group_2 = get_colour_group(second);
    if (colour_group == colour_group_2) {
        return 1;
    }
    if (colour_group == 8 && colour_group_2 == 9 || colour_group_2 == 8 && colour_group == 9) {
        return 1;
    }
    if ((colour_group != 8 || colour_group_2 != 7) && (colour_group_2 != 8 || colour_group != 7)) {
        s32 purple_id = COLOUR_PURPLE_3;
        if ((colour_group != 6 || second->id != purple_id) && (colour_group_2 != 6 || first->id != purple_id) && (colour_group == 6 && colour_group_2 == 7 || colour_group_2 == 6 && colour_group == 7)) {
            return 1;
        }
        return 0;
    }
    return 1;
}

// fn_00540520 exact
s8 get_colour_group(Colour *colour)
{
    char file_type[256];
    char file_name[256];
    s32 colour_id = colour->id;
    if (colour_id != COLOUR_BROWN_1 && colour_id != COLOUR_BROWN_2) {
        if (colour_id != COLOUR_BLACK && colour_id != COLOUR_BLUE_5) {
            if (colour_id == COLOUR_WHITE) {
                return 2;
            }
            if (colour_id != COLOUR_GREY_1 && colour_id != COLOUR_GREY_2 && colour_id != COLOUR_GREY_3) {
                if (colour_id != COLOUR_RED_1 && colour_id != COLOUR_RED_2 && colour_id != COLOUR_RED_3 && colour_id != COLOUR_RED_4) {
                    if (colour_id != COLOUR_ORANGE_1 && colour_id != COLOUR_ORANGE_2) {
                        if (colour_id != COLOUR_GOLD && colour_id != COLOUR_YELLOW_1 && colour_id != COLOUR_YELLOW_2 && colour_id != COLOUR_AMBER) {
                            if (colour_id != COLOUR_GREEN_1 && colour_id != COLOUR_GREEN_2 && colour_id != COLOUR_GREEN_3 && colour_id != COLOUR_GREEN_4 && colour_id != COLOUR_GREEN_5) {
                                if (colour_id != COLOUR_BLUE_1 && colour_id != COLOUR_BLUE_2 && colour_id != COLOUR_BLUE_3 && colour_id != COLOUR_BLUE_4 && colour_id != COLOUR_CYAN_1 && colour_id != COLOUR_CYAN_2) {
                                    if (colour_id != COLOUR_PURPLE_1 && colour_id != COLOUR_PURPLE_2 && colour_id != COLOUR_PURPLE_3 && colour_id != COLOUR_PURPLE_4 && colour_id != COLOUR_PINK) {
                                        split_path(database_source, 0, 0, file_name, file_type);
                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x42c5);
                                        show_message(error_title, message_text, 0);
                                        left_button_down = 0;
                                        return 2;
                                    }
                                    return 7;
                                }
                                return 6;
                            }
                            return 5;
                        }
                        return 4;
                    }
                    return 9;
                }
                return 8;
            }
            return 3;
        }
        return 1;
    }
    return 10;
}

// fn_00540780 exact
u32 compare_history_records(s32 left, MatchMan *right)
{
    s32 left_record = *(s32 *)(left + 4);
    if (left_record == 0) {
        return *(s32 *)&right->field_4 != 0;
    }
    s32 right_record = *(s32 *)&right->field_4;
    if (right_record == 0) {
        return -1;
    }
    s32 result = *(s32 *)left_record - *(s32 *)right_record;
    if (result == 0) {
        s16 left_rank = *(s16 *)(left + 8);
        if (left_rank != -1) {
            s16 right_rank = *(s16 *)((s32)right + 8);
            if (right_rank != -1) {
                return right_rank - left_rank;
            }
        }
    }
    return result;
}

// fn_005407e0 exact
s16 get_reputation_seen_by(Person *person, Person *viewer, s32 use_staff)
{
    s32 world_reputation;
    if (use_staff != 0) {
        s8 reputation_scope = get_reputation_scope(person, viewer);
        if (reputation_scope == 4) {
            return person->non_player->world_reputation;
        }
        if (reputation_scope == 2) {
            return person->non_player->home_reputation;
        }
        if (reputation_scope == 0) {
            return person->non_player->current_reputation;
        }
        if (reputation_scope == 3) {
            return person->non_player->world_reputation / 2 + person->non_player->home_reputation / 2;
        }
        return person->non_player->current_reputation / 2 + person->non_player->home_reputation / 2;
    }
    s8 reputation_scope_2 = get_reputation_scope(person, viewer);
    if (reputation_scope_2 == 4) {
        return person->player->world_reputation;
    }
    if (reputation_scope_2 == 2) {
        return person->player->home_reputation;
    }
    if (reputation_scope_2 == 0) {
        return person->player->current_reputation;
    }
    if (reputation_scope_2 == 3) {
        world_reputation = person->player->world_reputation;
        return world_reputation / 2 + person->player->home_reputation / 2;
    } else {
        world_reputation = person->player->current_reputation;
        return world_reputation / 2 + person->player->home_reputation / 2;
    }
}

// fn_005408c0 exact
u8 get_reputation_scope(Person *person, Person *viewer)
{
    if (viewer != 0) {
        if (person->club != 0 && person->club == viewer->club) {
            return 0;
        }
        if (person->club != 0 && viewer->club != 0 && person->club->nation == viewer->club->nation) {
            return 0;
        }
        if (person->nation == viewer->nation) {
            return 2;
        }
        if (is_foreign_player(viewer, person->nation, 1) == 0) {
            return 2;
        }
        if (person->club != 0 && is_foreign_player(viewer, person->club->nation, 1) == 0) {
            return 3;
        }
        if (viewer->id < person_count - 16 && person->player != 0 && viewer->club != 0 && person->player->home_reputation + viewer->club->reputation >= 0x36b0) {
            return 3;
        }
    }
    return 4;
}

// fn_00540980 exact
#pragma pack(push, 1)
struct P { u8 p[94]; u8 flags; };
#pragma pack(pop)

P *fn_00540980(P *record, s8 bits)
{
    if (bits & 3) {
        record->flags &= 12;
    } else {
        record->flags &= 3;
    }
    record->flags |= bits;
    return record;
}

// fn_005409b0 exact
u32 is_youth_national_team(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43a8);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return club->id >= club_count - nation_count;
}

// fn_00540a50 exact
Club *get_linked_club(Club *club, Person *out_info, s32 check_flag)
{
    char unused[256];
    char unused_2[256];
    s32 linked_id;
    s32 club_id;
    s32 club_id_2;
    s32 club_id_3;
    s32 nation_id;
    Nation *nation;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x43c9);
        return 0;
    }
    nation = club->nation;
    if (nation == 0) {
        return (Club *)nation;
    }
    if (check_flag != 0 && club->has_linked_club == 0) {
        return 0;
    }
    nation_id = nation->id;
    if (nation_id != SPAIN && nation_id != GERMANY && nation_id != PORTUGAL) {
        return 0;
    }
    club_id_3 = club->id;
    if (club_id_3 != ATLETICO_DE_MADRID && club_id_3 != ATHLETIC_CLUB_DE_BILBAO && club_id_3 != F_C_BARCELONA && club_id_3 != REAL_VALLADOLID && club_id_3 != MALAGA_C_F && club_id_3 != REAL_BETIS_BALOMPIE && club_id_3 != REAL_CLUB_CELTA_DE_VIGO && club_id_3 != DEPORTIVO_DE_LA_CORUNA && club_id_3 != R_C_D_ESPANYOL && club_id_3 != C_D_LOGRONES && club_id_3 != R_C_D_MALLORCA && club_id_3 != CLUB_ATLETICO_OSASUNA && club_id_3 != REAL_OVIEDO_C_F && club_id_3 != REAL_MADRID_C_F && club_id_3 != SEVILLA_C_F && club_id_3 != REAL_SOCIEDAD_C_F && club_id_3 != VALENCIA_C_F && club_id_3 != S_D_EIBAR && club_id_3 != ALBACETE_BALOMPIE && club_id_3 != C_D_BADAJOZ && club_id_3 != C_D_LEGANES && club_id_3 != C_D_TENERIFE && club_id_3 != C_D_ALAVES && club_id_3 != EXTREMADURA_C_F && club_id_3 != RACING_CLUB_DE_SANTANDER && club_id_3 != RAYO_VALLECANO_DE_MADRID && club_id_3 != REAL_MURCIA_C_F && club_id_3 != REAL_SPORTING_DE_GIJON && club_id_3 != REAL_ZARAGOZA && club_id_3 != S_D_COMPOSTELA && club_id_3 != U_D_LAS_PALMAS && club_id_3 != U_D_SALAMANCA && club_id_3 != _1_FC_KAISERLAUTERN && club_id_3 != BAYER_04_LEVERKUSEN && club_id_3 != BORUSSIA_DORTMUND && club_id_3 != FC_BAYERN_MUNCHEN && club_id_3 != FC_ST_PAULI && club_id_3 != HAMBURGER_SV && club_id_3 != HERTHA_BSC_BERLIN && club_id_3 != KARLSRUHER_SC && club_id_3 != SV_WERDER_BREMEN && club_id_3 != TSV_MUNCHEN_1860 && club_id_3 != TENNIS_BORUSSIA_BERLIN && club_id_3 != VFB_STUTTGART && club_id_3 != VFL_BOCHUM && club_id_3 != EINTRACHT_FRANKFURT && club_id_3 != FC_HANSA_ROSTOCK && club_id_3 != FC_SCHALKE_04 && club_id_3 != SG_WATTENSCHEID_09 && club_id_3 != SPORT_LISBOA_E_BENFICA && club_id_3 != SPORTING_CLUBE_DE_BRAGE && club_id_3 != CLUBE_SPORT_MARITIMO && club_id_3 != FUTEBOL_CLUBE_DO_PORTO && club_id_3 != SPORTING_CLUBE_DE_PORTUGAL && club_id_3 != ARMINIA_BIELEFELD && club_id_3 != FC_ENERGIE_COTTBUS && club_id_3 != MSV_DUISBURG && club_id_3 != HANNOVER_96 && club_id_3 != _1_FC_KOLN && club_id_3 != BORUSSIA_M_GLADBACH && club_id_3 != _1_FC_NURNBERG && club_id_3 != ROT_WEISS_OBERHAUSEN && club_id_3 != SC_FREIBURG && club_id_3 != _1_FC_SAARBRUCKEN && club_id_3 != SSV_ULM_1846 && club_id_3 != SPVGG_UNTERHACHING && club_id_3 != VFB_LEIPZIG && club_id_3 != VFL_WOLFSBURG && club_id_3 != C_D_CASTELLON && club_id_3 != C_D_BADAJOZ_2 && club_id_3 != C_D_LOGRONES_2 && club_id_3 != C_D_OURENSE && club_id_3 != CORDOBA_C_F && club_id_3 != CULTURAL_LEONESA && club_id_3 != ELCHE_C_F && club_id_3 != LEVANTE_U_D && club_id_3 != REAL_UNION_DE_IRUN && club_id_3 != RECREATIVO_DE_HUELVA && club_id_3 != FORTUNA_DUSSELDORF && club_id_3 != SG_HOECHST && club_id_3 != FSV_MAINZ_05 && club_id_3 != STUTTGARTER_KICKERS) {
        if (club_id_3 != ATLETICO_DE_MADRID_B && club_id_3 != ATHLETIC_CLUB_DE_BILBAO_B && club_id_3 != F_C_BARCELONA_B && club_id_3 != REAL_VALLADOLID_B && club_id_3 != MALAGA_C_F_B && club_id_3 != REAL_BETIS_BALOMPIE_B && club_id_3 != REAL_CLUB_CELTA_DE_VIGO_B && club_id_3 != DEPORTIVO_DE_LA_CORUNA_B && club_id_3 != R_C_D_ESPANYOL_B && club_id_3 != C_D_LOGRONES_B && club_id_3 != R_C_D_MALLORCA_B && club_id_3 != CLUB_ATLETICO_OSASUNA_B && club_id_3 != REAL_OVIEDO_C_F_B && club_id_3 != REAL_MADRID_C_F_B && club_id_3 != SEVILLA_C_F_B && club_id_3 != REAL_SOCIEDAD_C_F_B && club_id_3 != VALENCIA_C_F_B && club_id_3 != S_D_EIBAR_B && club_id_3 != ALBACETE_BALOMPIE_B && club_id_3 != C_D_BADAJOZ_B && club_id_3 != C_D_LEGANES_B && club_id_3 != C_D_TENERIFE_B && club_id_3 != DEPORTIVO_ALAVES_B && club_id_3 != EXTREMADURA_C_F_B && club_id_3 != RACING_CLUB_DE_SANTANDER_B && club_id_3 != RAYO_VALLECANO_DE_MADRID_B && club_id_3 != REAL_MURCIA_C_F_B && club_id_3 != REAL_SPORTING_DE_GIJON_B && club_id_3 != REAL_ZARAGOZA_B && club_id_3 != S_D_COMPOSTELA_B && club_id_3 != U_D_LAS_PALMAS_B && club_id_3 != U_D_SALAMANCA_B && club_id_3 != _1_FC_KAISERLAUTERN_A && club_id_3 != BAYER_04_LEVERKUSEN_A && club_id_3 != BORUSSIA_DORTMUND_A && club_id_3 != FC_BAYERN_MUNCHEN_A && club_id_3 != FC_ST_PAULI_A && club_id_3 != HAMBURGER_SV_A && club_id_3 != HERTHA_BSC_BERLIN_A && club_id_3 != KARLSRUHER_SC_A && club_id_3 != SV_WERDER_BREMEN_A && club_id_3 != TSV_MUNCHEN_1860_A && club_id_3 != TENNIS_BORUSSIA_BERLIN_A && club_id_3 != VFB_STUTTGART_A && club_id_3 != VFL_BOCHUM_A && club_id_3 != EINTRACHT_FRANKFURT_A && club_id_3 != FC_HANSA_ROSTOCK_A && club_id_3 != FC_SCHALKE_04_A && club_id_3 != SG_WATTENSCHEID_09_A && club_id_3 != SPORT_LISBOA_E_BENFICA_B && club_id_3 != SPORTING_CLUBE_DE_BRAGE_B && club_id_3 != CLUBE_SPORT_MARITIMO_B && club_id_3 != FUTEBOL_CLUBE_DO_PORTO_B && club_id_3 != SPORTING_CLUBE_DE_PORTUGAL_B && club_id_3 != ARMINIA_BIELEFELD_AMATEURE && club_id_3 != FC_ENERGIE_COTTBUS_AMATEURE && club_id_3 != MSV_DUISBURG_AMATEURE && club_id_3 != HANNOVER_96_AMATEURE && club_id_3 != _1_FC_KOLN_AMATEURE && club_id_3 != BOR_M_GLADBACH_AMATEURE && club_id_3 != _1_FC_NURNBERG_AMATEURE && club_id_3 != RW_OBERHAUSEN_AMATEURE && club_id_3 != SC_FREIBURG_AMATEURE && club_id_3 != _1_FC_SAARBRUCKEN_AMATEURE && club_id_3 != SSV_ULM_1846_AMATEURE && club_id_3 != SPVGG_UNTERHACHING_AMATEURE && club_id_3 != VFB_LEIPZIG_AMATEURE && club_id_3 != VFL_WOLFSBURG_AMATEURE && club_id_3 != C_D_CASTELLON_B && club_id_3 != C_D_BADAJOZ_B_2 && club_id_3 != C_D_LOGRONES_B_2 && club_id_3 != C_D_OURENSE_B && club_id_3 != CORDOBA_C_F_B && club_id_3 != CULTURAL_LEONESA_B && club_id_3 != ELCHE_C_F_B && club_id_3 != LEVANTE_U_D_B && club_id_3 != REAL_UNION_DE_IRUN_B && club_id_3 != RECREATIVO_DE_HUELVA_B && club_id_3 != FORTUNA_DUSSELDORF_II && club_id_3 != SG_HOECHST_II && club_id_3 != FSV_MAINZ_05_II && club_id_3 != STUTTGARTER_KICKERS_II) {
            return 0;
        }
        if (out_info != 0) {
            out_info->id = 0;
        }
        club_id_2 = club->id;
        if (club_id_2 == ATLETICO_DE_MADRID_B) {
            linked_id = ATLETICO_DE_MADRID;
        } else if (club_id_2 == ATHLETIC_CLUB_DE_BILBAO_B) {
            linked_id = ATHLETIC_CLUB_DE_BILBAO;
        } else if (club_id_2 == F_C_BARCELONA_B) {
            linked_id = F_C_BARCELONA;
        } else if (club_id_2 == REAL_VALLADOLID_B) {
            linked_id = REAL_VALLADOLID;
        } else if (club_id_2 == MALAGA_C_F_B) {
            linked_id = MALAGA_C_F;
        } else if (club_id_2 == REAL_BETIS_BALOMPIE_B) {
            linked_id = REAL_BETIS_BALOMPIE;
        } else if (club_id_2 == REAL_CLUB_CELTA_DE_VIGO_B) {
            linked_id = REAL_CLUB_CELTA_DE_VIGO;
        } else if (club_id_2 == DEPORTIVO_DE_LA_CORUNA_B) {
            linked_id = DEPORTIVO_DE_LA_CORUNA;
        } else if (club_id_2 == R_C_D_ESPANYOL_B) {
            linked_id = R_C_D_ESPANYOL;
        } else if (club_id_2 == C_D_LOGRONES_B) {
            linked_id = C_D_LOGRONES;
        } else if (club_id_2 == R_C_D_MALLORCA_B) {
            linked_id = R_C_D_MALLORCA;
        } else if (club_id_2 == CLUB_ATLETICO_OSASUNA_B) {
            linked_id = CLUB_ATLETICO_OSASUNA;
        } else if (club_id_2 == REAL_OVIEDO_C_F_B) {
            linked_id = REAL_OVIEDO_C_F;
        } else if (club_id_2 == REAL_MADRID_C_F_B) {
            linked_id = REAL_MADRID_C_F;
        } else if (club_id_2 == SEVILLA_C_F_B) {
            linked_id = SEVILLA_C_F;
        } else if (club_id_2 == REAL_SOCIEDAD_C_F_B) {
            linked_id = REAL_SOCIEDAD_C_F;
        } else if (club_id_2 == VALENCIA_C_F_B) {
            linked_id = VALENCIA_C_F;
        } else if (club_id_2 == S_D_EIBAR_B) {
            linked_id = S_D_EIBAR;
        } else if (club_id_2 == ALBACETE_BALOMPIE_B) {
            linked_id = ALBACETE_BALOMPIE;
        } else if (club_id_2 == C_D_BADAJOZ_B) {
            linked_id = C_D_BADAJOZ;
        } else if (club_id_2 == C_D_LEGANES_B) {
            linked_id = C_D_LEGANES;
        } else if (club_id_2 == C_D_TENERIFE_B) {
            linked_id = C_D_TENERIFE;
        } else if (club_id_2 == DEPORTIVO_ALAVES_B) {
            linked_id = C_D_ALAVES;
        } else if (club_id_2 == EXTREMADURA_C_F_B) {
            linked_id = EXTREMADURA_C_F;
        } else if (club_id_2 == RACING_CLUB_DE_SANTANDER_B) {
            linked_id = RACING_CLUB_DE_SANTANDER;
        } else if (club_id_2 == RAYO_VALLECANO_DE_MADRID_B) {
            linked_id = RAYO_VALLECANO_DE_MADRID;
        } else if (club_id_2 == REAL_MURCIA_C_F_B) {
            linked_id = REAL_MURCIA_C_F;
        } else if (club_id_2 == REAL_SPORTING_DE_GIJON_B) {
            linked_id = REAL_SPORTING_DE_GIJON;
        } else if (club_id_2 == REAL_ZARAGOZA_B) {
            linked_id = REAL_ZARAGOZA;
        } else if (club_id_2 == S_D_COMPOSTELA_B) {
            linked_id = S_D_COMPOSTELA;
        } else if (club_id_2 == U_D_LAS_PALMAS_B) {
            linked_id = U_D_LAS_PALMAS;
        } else if (club_id_2 == U_D_SALAMANCA_B) {
            linked_id = U_D_SALAMANCA;
        } else if (club_id_2 == _1_FC_KAISERLAUTERN_A) {
            linked_id = _1_FC_KAISERLAUTERN;
        } else if (club_id_2 == BAYER_04_LEVERKUSEN_A) {
            linked_id = BAYER_04_LEVERKUSEN;
        } else if (club_id_2 == BORUSSIA_DORTMUND_A) {
            linked_id = BORUSSIA_DORTMUND;
        } else if (club_id_2 == FC_BAYERN_MUNCHEN_A) {
            linked_id = FC_BAYERN_MUNCHEN;
        } else if (club_id_2 == FC_ST_PAULI_A) {
            linked_id = FC_ST_PAULI;
        } else if (club_id_2 == HAMBURGER_SV_A) {
            linked_id = HAMBURGER_SV;
        } else if (club_id_2 == HERTHA_BSC_BERLIN_A) {
            linked_id = HERTHA_BSC_BERLIN;
        } else if (club_id_2 == KARLSRUHER_SC_A) {
            linked_id = KARLSRUHER_SC;
        } else if (club_id_2 == SV_WERDER_BREMEN_A) {
            linked_id = SV_WERDER_BREMEN;
        } else if (club_id_2 == TSV_MUNCHEN_1860_A) {
            linked_id = TSV_MUNCHEN_1860;
        } else if (club_id_2 == TENNIS_BORUSSIA_BERLIN_A) {
            linked_id = TENNIS_BORUSSIA_BERLIN;
        } else if (club_id_2 == VFB_STUTTGART_A) {
            linked_id = VFB_STUTTGART;
        } else if (club_id_2 == VFL_BOCHUM_A) {
            linked_id = VFL_BOCHUM;
        } else if (club_id_2 == EINTRACHT_FRANKFURT_A) {
            linked_id = EINTRACHT_FRANKFURT;
        } else if (club_id_2 == FC_HANSA_ROSTOCK_A) {
            linked_id = FC_HANSA_ROSTOCK;
        } else if (club_id_2 == FC_SCHALKE_04_A) {
            linked_id = FC_SCHALKE_04;
        } else if (club_id_2 == SG_WATTENSCHEID_09_A) {
            linked_id = SG_WATTENSCHEID_09;
        } else if (club_id_2 == SPORT_LISBOA_E_BENFICA_B) {
            linked_id = SPORT_LISBOA_E_BENFICA;
        } else if (club_id_2 == SPORTING_CLUBE_DE_BRAGE_B) {
            linked_id = SPORTING_CLUBE_DE_BRAGE;
        } else if (club_id_2 == CLUBE_SPORT_MARITIMO_B) {
            linked_id = CLUBE_SPORT_MARITIMO;
        } else if (club_id_2 == FUTEBOL_CLUBE_DO_PORTO_B) {
            linked_id = FUTEBOL_CLUBE_DO_PORTO;
        } else if (club_id_2 == SPORTING_CLUBE_DE_PORTUGAL_B) {
            linked_id = SPORTING_CLUBE_DE_PORTUGAL;
        } else if (club_id_2 == ARMINIA_BIELEFELD_AMATEURE) {
            linked_id = ARMINIA_BIELEFELD;
        } else if (club_id_2 == FC_ENERGIE_COTTBUS_AMATEURE) {
            linked_id = FC_ENERGIE_COTTBUS;
        } else if (club_id_2 == MSV_DUISBURG_AMATEURE) {
            linked_id = MSV_DUISBURG;
        } else if (club_id_2 == HANNOVER_96_AMATEURE) {
            linked_id = HANNOVER_96;
        } else if (club_id_2 == _1_FC_KOLN_AMATEURE) {
            linked_id = _1_FC_KOLN;
        } else if (club_id_2 == BOR_M_GLADBACH_AMATEURE) {
            linked_id = BORUSSIA_M_GLADBACH;
        } else if (club_id_2 == _1_FC_NURNBERG_AMATEURE) {
            linked_id = _1_FC_NURNBERG;
        } else if (club_id_2 == RW_OBERHAUSEN_AMATEURE) {
            linked_id = ROT_WEISS_OBERHAUSEN;
        } else if (club_id_2 == SC_FREIBURG_AMATEURE) {
            linked_id = SC_FREIBURG;
        } else if (club_id_2 == _1_FC_SAARBRUCKEN_AMATEURE) {
            linked_id = _1_FC_SAARBRUCKEN;
        } else if (club_id_2 == SSV_ULM_1846_AMATEURE) {
            linked_id = SSV_ULM_1846;
        } else if (club_id_2 == SPVGG_UNTERHACHING_AMATEURE) {
            linked_id = SPVGG_UNTERHACHING;
        } else if (club_id_2 == VFB_LEIPZIG_AMATEURE) {
            linked_id = VFB_LEIPZIG;
        } else if (club_id_2 == VFL_WOLFSBURG_AMATEURE) {
            linked_id = VFL_WOLFSBURG;
        } else if (club_id_2 == C_D_CASTELLON_B) {
            linked_id = C_D_CASTELLON;
        } else if (club_id_2 == C_D_BADAJOZ_B_2) {
            linked_id = C_D_BADAJOZ_2;
        } else if (club_id_2 == C_D_LOGRONES_B_2) {
            linked_id = C_D_LOGRONES_2;
        } else if (club_id_2 == C_D_OURENSE_B) {
            linked_id = C_D_OURENSE;
        } else if (club_id_2 == CORDOBA_C_F_B) {
            linked_id = CORDOBA_C_F;
        } else if (club_id_2 == CULTURAL_LEONESA_B) {
            linked_id = CULTURAL_LEONESA;
        } else if (club_id_2 == ELCHE_C_F_B) {
            linked_id = ELCHE_C_F;
        } else if (club_id_2 == LEVANTE_U_D_B) {
            linked_id = LEVANTE_U_D;
        } else if (club_id_2 == REAL_UNION_DE_IRUN_B) {
            linked_id = REAL_UNION_DE_IRUN;
        } else if (club_id_2 == RECREATIVO_DE_HUELVA_B) {
            linked_id = RECREATIVO_DE_HUELVA;
        } else if (club_id_2 == FORTUNA_DUSSELDORF_II) {
            linked_id = FORTUNA_DUSSELDORF;
        } else if (club_id_2 == SG_HOECHST_II) {
            linked_id = SG_HOECHST;
        } else if (club_id_2 == FSV_MAINZ_05_II) {
            linked_id = FSV_MAINZ_05;
        } else {
            if (club_id_2 != STUTTGARTER_KICKERS_II) {
                goto go_on;
            }
            linked_id = STUTTGARTER_KICKERS;
        }
        if (linked_id > -1) {
            return &clubs[linked_id];
        }
    go_on:;
        club->has_linked_club = 0;
        return 0;
    }
    if (out_info != 0) {
        out_info->id = 1;
    }
    club_id = club->id;
    if (club_id == ATLETICO_DE_MADRID) {
        linked_id = ATLETICO_DE_MADRID_B;
    } else if (club_id == ATHLETIC_CLUB_DE_BILBAO) {
        linked_id = ATHLETIC_CLUB_DE_BILBAO_B;
    } else if (club_id == F_C_BARCELONA) {
        linked_id = F_C_BARCELONA_B;
    } else if (club_id == REAL_VALLADOLID) {
        linked_id = REAL_VALLADOLID_B;
    } else if (club_id == MALAGA_C_F) {
        linked_id = MALAGA_C_F_B;
    } else if (club_id == REAL_BETIS_BALOMPIE) {
        linked_id = REAL_BETIS_BALOMPIE_B;
    } else if (club_id == REAL_CLUB_CELTA_DE_VIGO) {
        linked_id = REAL_CLUB_CELTA_DE_VIGO_B;
    } else if (club_id == DEPORTIVO_DE_LA_CORUNA) {
        linked_id = DEPORTIVO_DE_LA_CORUNA_B;
    } else if (club_id == R_C_D_ESPANYOL) {
        linked_id = R_C_D_ESPANYOL_B;
    } else if (club_id == C_D_LOGRONES) {
        linked_id = C_D_LOGRONES_B;
    } else if (club_id == R_C_D_MALLORCA) {
        linked_id = R_C_D_MALLORCA_B;
    } else if (club_id == CLUB_ATLETICO_OSASUNA) {
        linked_id = CLUB_ATLETICO_OSASUNA_B;
    } else if (club_id == REAL_OVIEDO_C_F) {
        linked_id = REAL_OVIEDO_C_F_B;
    } else if (club_id == REAL_MADRID_C_F) {
        linked_id = REAL_MADRID_C_F_B;
    } else if (club_id == SEVILLA_C_F) {
        linked_id = SEVILLA_C_F_B;
    } else if (club_id == REAL_SOCIEDAD_C_F) {
        linked_id = REAL_SOCIEDAD_C_F_B;
    } else if (club_id == VALENCIA_C_F) {
        linked_id = VALENCIA_C_F_B;
    } else if (club_id == S_D_EIBAR) {
        linked_id = S_D_EIBAR_B;
    } else if (club_id == ALBACETE_BALOMPIE) {
        linked_id = ALBACETE_BALOMPIE_B;
    } else if (club_id == C_D_BADAJOZ) {
        linked_id = C_D_BADAJOZ_B;
    } else if (club_id == C_D_LEGANES) {
        linked_id = C_D_LEGANES_B;
    } else if (club_id == C_D_TENERIFE) {
        linked_id = C_D_TENERIFE_B;
    } else if (club_id == C_D_ALAVES) {
        linked_id = DEPORTIVO_ALAVES_B;
    } else if (club_id == EXTREMADURA_C_F) {
        linked_id = EXTREMADURA_C_F_B;
    } else if (club_id == RACING_CLUB_DE_SANTANDER) {
        linked_id = RACING_CLUB_DE_SANTANDER_B;
    } else if (club_id == RAYO_VALLECANO_DE_MADRID) {
        linked_id = RAYO_VALLECANO_DE_MADRID_B;
    } else if (club_id == REAL_MURCIA_C_F) {
        linked_id = REAL_MURCIA_C_F_B;
    } else if (club_id == REAL_SPORTING_DE_GIJON) {
        linked_id = REAL_SPORTING_DE_GIJON_B;
    } else if (club_id == REAL_ZARAGOZA) {
        linked_id = REAL_ZARAGOZA_B;
    } else if (club_id == S_D_COMPOSTELA) {
        linked_id = S_D_COMPOSTELA_B;
    } else if (club_id == U_D_LAS_PALMAS) {
        linked_id = U_D_LAS_PALMAS_B;
    } else if (club_id == U_D_SALAMANCA) {
        linked_id = U_D_SALAMANCA_B;
    } else if (club_id == _1_FC_KAISERLAUTERN) {
        linked_id = _1_FC_KAISERLAUTERN_A;
    } else if (club_id == BAYER_04_LEVERKUSEN) {
        linked_id = BAYER_04_LEVERKUSEN_A;
    } else if (club_id == BORUSSIA_DORTMUND) {
        linked_id = BORUSSIA_DORTMUND_A;
    } else if (club_id == FC_BAYERN_MUNCHEN) {
        linked_id = FC_BAYERN_MUNCHEN_A;
    } else if (club_id == FC_ST_PAULI) {
        linked_id = FC_ST_PAULI_A;
    } else if (club_id == HAMBURGER_SV) {
        linked_id = HAMBURGER_SV_A;
    } else if (club_id == HERTHA_BSC_BERLIN) {
        linked_id = HERTHA_BSC_BERLIN_A;
    } else if (club_id == KARLSRUHER_SC) {
        linked_id = KARLSRUHER_SC_A;
    } else if (club_id == SV_WERDER_BREMEN) {
        linked_id = SV_WERDER_BREMEN_A;
    } else if (club_id == TSV_MUNCHEN_1860) {
        linked_id = TSV_MUNCHEN_1860_A;
    } else if (club_id == TENNIS_BORUSSIA_BERLIN) {
        linked_id = TENNIS_BORUSSIA_BERLIN_A;
    } else if (club_id == VFB_STUTTGART) {
        linked_id = VFB_STUTTGART_A;
    } else if (club_id == VFL_BOCHUM) {
        linked_id = VFL_BOCHUM_A;
    } else if (club_id == EINTRACHT_FRANKFURT) {
        linked_id = EINTRACHT_FRANKFURT_A;
    } else if (club_id == FC_HANSA_ROSTOCK) {
        linked_id = FC_HANSA_ROSTOCK_A;
    } else if (club_id == FC_SCHALKE_04) {
        linked_id = FC_SCHALKE_04_A;
    } else if (club_id == SG_WATTENSCHEID_09) {
        linked_id = SG_WATTENSCHEID_09_A;
    } else if (club_id == SPORT_LISBOA_E_BENFICA) {
        linked_id = SPORT_LISBOA_E_BENFICA_B;
    } else if (club_id == SPORTING_CLUBE_DE_BRAGE) {
        linked_id = SPORTING_CLUBE_DE_BRAGE_B;
    } else if (club_id == CLUBE_SPORT_MARITIMO) {
        linked_id = CLUBE_SPORT_MARITIMO_B;
    } else if (club_id == FUTEBOL_CLUBE_DO_PORTO) {
        linked_id = FUTEBOL_CLUBE_DO_PORTO_B;
    } else if (club_id == SPORTING_CLUBE_DE_PORTUGAL) {
        linked_id = SPORTING_CLUBE_DE_PORTUGAL_B;
    } else if (club_id == ARMINIA_BIELEFELD) {
        linked_id = ARMINIA_BIELEFELD_AMATEURE;
    } else if (club_id == FC_ENERGIE_COTTBUS) {
        linked_id = FC_ENERGIE_COTTBUS_AMATEURE;
    } else if (club_id == MSV_DUISBURG) {
        linked_id = MSV_DUISBURG_AMATEURE;
    } else if (club_id == HANNOVER_96) {
        linked_id = HANNOVER_96_AMATEURE;
    } else if (club_id == _1_FC_KOLN) {
        linked_id = _1_FC_KOLN_AMATEURE;
    } else if (club_id == BORUSSIA_M_GLADBACH) {
        linked_id = BOR_M_GLADBACH_AMATEURE;
    } else if (club_id == _1_FC_NURNBERG) {
        linked_id = _1_FC_NURNBERG_AMATEURE;
    } else if (club_id == ROT_WEISS_OBERHAUSEN) {
        linked_id = RW_OBERHAUSEN_AMATEURE;
    } else if (club_id == SC_FREIBURG) {
        linked_id = SC_FREIBURG_AMATEURE;
    } else if (club_id == _1_FC_SAARBRUCKEN) {
        linked_id = _1_FC_SAARBRUCKEN_AMATEURE;
    } else if (club_id == SSV_ULM_1846) {
        linked_id = SSV_ULM_1846_AMATEURE;
    } else if (club_id == SPVGG_UNTERHACHING) {
        linked_id = SPVGG_UNTERHACHING_AMATEURE;
    } else if (club_id == VFB_LEIPZIG) {
        linked_id = VFB_LEIPZIG_AMATEURE;
    } else if (club_id == VFL_WOLFSBURG) {
        linked_id = VFL_WOLFSBURG_AMATEURE;
    } else if (club_id == C_D_CASTELLON) {
        linked_id = C_D_CASTELLON_B;
    } else if (club_id == C_D_BADAJOZ_2) {
        linked_id = C_D_BADAJOZ_B_2;
    } else if (club_id == C_D_LOGRONES_2) {
        linked_id = C_D_LOGRONES_B_2;
    } else if (club_id == C_D_OURENSE) {
        linked_id = C_D_OURENSE_B;
    } else if (club_id == CORDOBA_C_F) {
        linked_id = CORDOBA_C_F_B;
    } else if (club_id == CULTURAL_LEONESA) {
        linked_id = CULTURAL_LEONESA_B;
    } else if (club_id == ELCHE_C_F) {
        linked_id = ELCHE_C_F_B;
    } else if (club_id == LEVANTE_U_D) {
        linked_id = LEVANTE_U_D_B;
    } else if (club_id == REAL_UNION_DE_IRUN) {
        linked_id = REAL_UNION_DE_IRUN_B;
    } else if (club_id == RECREATIVO_DE_HUELVA) {
        linked_id = RECREATIVO_DE_HUELVA_B;
    } else if (club_id == FORTUNA_DUSSELDORF) {
        linked_id = FORTUNA_DUSSELDORF_II;
    } else if (club_id == SG_HOECHST) {
        linked_id = SG_HOECHST_II;
    } else if (club_id == FSV_MAINZ_05) {
        linked_id = FSV_MAINZ_05_II;
    } else {
        if (club_id != STUTTGARTER_KICKERS) {
            goto go_on_2;
        }
        linked_id = STUTTGARTER_KICKERS_II;
    }
    if (linked_id == -1) {
    go_on_2:;
        club->has_linked_club = 0;
        return 0;
        return &clubs[linked_id];
    }
    return &clubs[linked_id];
}

// fn_00541e60 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 link_reserve_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 linked_info;
        s32 out_players[100];
    } frame;
    s32 current_club_count;
    s32 initial_club_count;
    s32 index;
    Club *club;
    s8 next_squad_index;
    s32 squad_index;
    Person *person;
    s8 keeper_count;
    s8 keepers_left;
    Player *player;
    s8 player_count_2;
    s32 slots_left;
    s32 squad_player_address;
    s32 squad_person_address;
    s32 *squad_cursor;
    Club *linked_club;
    initial_club_count = club_count;
    index = 0;
    club = clubs;
    if (initial_club_count > 0) {
        do {
            linked_club = get_linked_club(club, (Person *)&frame.linked_info, 0);
            if (linked_club != 0 && linked_club->nation != 0) {
                club->has_linked_club = 1;
                if (frame.linked_info != 0) {
                    get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 1);
                    here::fn_00945333((u32)frame.out_players, 100, 4, (u32)compare_people_by_ability);
                    player_count_2 = 0;
                    keeper_count = 0;
                    squad_cursor = frame.out_players;
                    for (slots_left = 100; slots_left != 0; slots_left--) {
                        squad_person_address = *squad_cursor;
                        if (squad_person_address != 0) {
                            squad_player_address = *(s32 *)(squad_person_address + 97);
                            player_count_2++;
                            if (squad_player_address != 0 && *(s8 *)(squad_player_address + 15) >= 15) {
                                keeper_count++;
                            }
                        }
                        squad_cursor++;
                    }
                    if (player_count_2 > 48) {
                        squad_index = 99;
                        keepers_left = keeper_count;
                        do {
                            if (player_count_2 <= 48) {
                                break;
                            }
                            person = (Person *)frame.out_players[(s8)squad_index];
                            if (person != 0) {
                                player = person->player;
                                if (player != 0 && player->goalkeeper >= 15) {
                                    if (keeper_count >= 3) {
                                        keepers_left = keeper_count - 1;
                                        remove_person_from_club(person->club, person, 0, 1, 0);
                                        player_count_2--;
                                        keeper_count = keepers_left;
                                    }
                                } else {
                                    remove_person_from_club(person->club, person, 0, 1, 0);
                                    player_count_2--;
                                    keeper_count = keepers_left;
                                }
                            }
                            next_squad_index = squad_index - 1;
                            squad_index = (u8)next_squad_index;
                        } while (next_squad_index >= 0);
                    }
                }
            } else {
                club->has_linked_club = 0;
            }
            current_club_count = club_count;
            index++;
            club++;
        } while (index < current_club_count);
        return current_club_count;
    }
    return initial_club_count;
}

// fn_00541f90 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 get_combined_squad(Club *club, RoundScheduleEntry *out_players, s32 is_full)
{
    char unused[512];
    Person *squad;
    Club *linked_club;
    Person *person;
    Person **squad_2;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x45c7);
        return 0;
    }
    s8 slot_limit = is_full != 0 ? 100 : 50;
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        s8 count = 0;
        squad_2 = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person = *squad_2;
            if (person != 0 && person->id < person_count) {
                ((s32 *)out_players)[count++] = (s32)person;
            }
            squad_2++;
        }
        s8 count_2 = 0;
        while (1) {
            if (count < slot_limit) {
                squad = linked_club->squad[count_2];
                if (squad != 0 && squad->id < person_count) {
                    ((s32 *)out_players)[count++] = (s32)squad;
                }
                count_2++;
                if (count_2 >= 50) {
                    if (count < slot_limit) {
                        memset((s32 *)((s32)out_players + count * 4), 0, slot_limit * 4 - count * 4);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        memcpy((s32 *)out_players, (s32 *)club->squad, 200);
        if (is_full != 0) {
            memset((s32 *)((s32)out_players + 200), 0, 200);
        }
    }
    return 1;
}

// fn_00542100 plays
u32 format_team_name(Club *club, s32 is_reserve, char *out_name, s32 size, s8 style, s32 is_b_team)
{
    char unused[512];
    s32 short_name_gender;
    s32 short_name_gender_5;
    if (size < 71) {
        REPORT_ERROR(database_source, 0x460f);
        return 0;
    }
    u32 style_index = style - 1;
    switch ((s32)style_index) {
    case 2:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            s32 nation_count_5 = nation_count;
            s32 club_id_4 = club->id;
            s32 club_count_5 = club_count;
            if (club_id_4 >= club_count_5 - nation_count_5 * 2) {
                if (is_reserve != 0) {
                    s32 name_gender_2 = club->name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, national_b_team_format, name_gender_2, name_gender_2, club->name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_1, name_gender_2, name_gender_2, club->name);
                    return 1;
                }
                if (club_id_4 >= club_count_5 - nation_count_5) {
                    s32 name_gender = club->name_gender;
                    if (*(s8 *)(club->nation->id + (s32)competition_manager->nation_squad_flags) != 0) {
                        format_text(out_name, team_name_text_2, name_gender, name_gender, club->name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_3, name_gender, name_gender, club->name);
                    return 1;
                }
                strcpy(out_name, club->name);
                return 1;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, team_name_text_4, club->name_gender, club->name_gender, club->name);
            return 1;
        }
        strcpy(out_name, club->name);
        return 1;
    case 1:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            s32 nation_count_4 = nation_count;
            s32 club_id_3 = club->id;
            s32 club_count_4 = club_count;
            if (club_id_3 >= club_count_4 - nation_count_4 * 2) {
                if (is_reserve != 0) {
                    short_name_gender_5 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, national_b_team_format, short_name_gender_5, short_name_gender_5, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_1, short_name_gender_5, short_name_gender_5, club->short_name);
                    return 1;
                }
                if (club_id_3 >= club_count_4 - nation_count_4) {
                    s32 short_name_gender_6 = club->short_name_gender;
                    if (*(s8 *)(club->nation->id + (s32)competition_manager->nation_squad_flags) != 0) {
                        format_text(out_name, team_name_text_5, short_name_gender_6, short_name_gender_6, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_6, short_name_gender_6, short_name_gender_6, club->short_name);
                    return 1;
                }
                strcpy(out_name, club->short_name);
                return 1;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, team_name_text_7, club->short_name_gender, club->short_name_gender, club->short_name);
            return 1;
        }
        strcpy(out_name, club->short_name);
        return 1;
    case 0:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            s32 nation_count_3 = nation_count;
            s32 club_id_2 = club->id;
            s32 club_count_3 = club_count;
            if (club_id_2 >= club_count_3 - nation_count_3 * 2) {
                if (is_reserve != 0) {
                    short_name_gender_5 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, national_b_team_format, short_name_gender_5, short_name_gender_5, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_1, short_name_gender_5, short_name_gender_5, club->short_name);
                    return 1;
                }
                if (club_id_2 >= club_count_3 - nation_count_3) {
                    s32 short_name_gender_4 = club->short_name_gender;
                    if (*(s8 *)(club->nation->id + (s32)competition_manager->nation_squad_flags) != 0) {
                        format_text(out_name, team_name_text_8, short_name_gender_4, short_name_gender_4, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_9, short_name_gender_4, short_name_gender_4, club->short_name);
                    return 1;
                }
                strcpy(out_name, club->short_name);
                return 1;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, team_name_text_4, club->short_name_gender, club->short_name_gender, club->short_name);
            return 1;
        }
        strcpy(out_name, club->short_name);
        return 1;
    case 3:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            s32 nation_count_2 = nation_count;
            s32 club_id = club->id;
            s32 club_count_2 = club_count;
            if (club_id >= club_count_2 - nation_count_2 * 2) {
                if (is_reserve != 0) {
                    s32 short_name_gender_3 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, team_name_text_10, short_name_gender_3, short_name_gender_3, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_11, short_name_gender_3, short_name_gender_3, club->short_name);
                    return 1;
                }
                if (club_id >= club_count_2 - nation_count_2) {
                    s32 short_name_gender_2 = club->short_name_gender;
                    if (*(s8 *)(club->nation->id + (s32)competition_manager->nation_squad_flags) != 0) {
                        format_text(out_name, team_name_text_12, short_name_gender_2, short_name_gender_2, club->short_name);
                        return 1;
                    }
                    format_text(out_name, team_name_text_13, short_name_gender_2, short_name_gender_2, club->short_name);
                    return 1;
                }
                format_text(out_name, team_name_text_14, club->short_name_gender, club->short_name_gender, club->short_name);
                return 1;
            }
        }
        short_name_gender = club->short_name_gender;
        if (is_reserve != 0) {
            format_text(out_name, team_name_text_15, short_name_gender, short_name_gender, club->short_name);
            return 1;
        }
        format_text(out_name, team_name_text_16, short_name_gender, short_name_gender, club->short_name);
        return 1;
    default:
        return 1;
    }
}

// fn_00542740 exact
u32 has_internal_reserves(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x46fa);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    if (club->id >= club_count - nation_count) {
        return 0;
    }
    if (get_linked_club(club, 0, 1) != 0) {
        return 0;
    }
    if (club->id >= club_count - nation_count * 2 && club->nation != 0) {
        if (club->nation->id != SPAIN && club->nation->id != NORWAY && club->nation->id != ITALY && club->nation->id != BRAZIL && club->nation->id != ARGENTINA) {
            if (club->nation->continent != 0 && (club->nation->continent->id == OCEANIA || club->nation->continent->id == AFRICA)) {
                return 0;
            }
        } else {
            return 0;
        }
    } else if (!(club->nation == 0 || club->nation->id != SPAIN && club->nation->id != GERMANY && club->nation->id != PORTUGAL)) {
        return 0;
    }
    return 1;
}

// fn_005428a0 exact
u32 get_attribute_name(s8 attribute, char *out, s16 size, s32 is_short)
{
    if (attribute >= 1 && attribute <= 31 && out != 0 && size >= 100) {
        u32 attribute_index = attribute - 1;
        *out = 0;
        switch ((s32)attribute_index) {
        case 0:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_1);
                return 1;
            }
            format_text(out, get_attribute_name_text_2);
            return 1;
        case 8:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_3, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_4);
            return 1;
        case 17:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_5, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_6);
            return 1;
        case 1:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_7);
                return 1;
            }
            format_text(out, get_attribute_name_text_8);
            return 1;
        case 2:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_9);
                return 1;
            }
            format_text(out, get_attribute_name_text_10);
            return 1;
        case 3:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_11);
                return 1;
            }
            format_text(out, get_attribute_name_text_12);
            return 1;
        case 4:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_13);
                return 1;
            }
            format_text(out, get_attribute_name_text_14, empty_text);
            return 1;
        case 5:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_15);
                return 1;
            }
            format_text(out, get_attribute_name_text_16);
            return 1;
        case 6:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_17);
                return 1;
            }
            format_text(out, get_attribute_name_text_18);
            return 1;
        case 7:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_19);
                return 1;
            }
            format_text(out, get_attribute_name_text_20);
            return 1;
        case 9:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_21);
                return 1;
            }
            format_text(out, get_attribute_name_text_22);
            return 1;
        case 10:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_23);
                return 1;
            }
            format_text(out, get_attribute_name_text_24);
            return 1;
        case 12:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_25);
                return 1;
            }
            format_text(out, get_attribute_name_text_26);
            return 1;
        case 13:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_27);
                return 1;
            }
            format_text(out, get_attribute_name_text_28);
            return 1;
        case 14:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_29);
                return 1;
            }
            format_text(out, get_attribute_name_text_30);
            return 1;
        case 15:
            if (is_short != 0) {
                format_text(out, info_label);
                return 1;
            }
            format_text(out, get_attribute_name_text_31);
            return 1;
        case 16:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_32);
                return 1;
            }
            format_text(out, get_attribute_name_text_33);
            return 1;
        case 18:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_34, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_35, empty_text);
            return 1;
        case 19:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_36, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_37);
            return 1;
        case 20:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_38);
                return 1;
            }
            format_text(out, get_attribute_name_text_39);
            return 1;
        case 21:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_40);
                return 1;
            }
            format_text(out, get_attribute_name_text_41);
            return 1;
        case 22:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_42);
                return 1;
            }
            format_text(out, get_attribute_name_text_43);
            return 1;
        case 23:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_44, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_45);
            return 1;
        case 24:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_46, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_47);
            return 1;
        case 11:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_48, empty_text);
                return 1;
            }
            format_text(out, get_attribute_name_text_49);
            return 1;
        case 25:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_50);
                return 1;
            }
            format_text(out, get_attribute_name_text_51);
            return 1;
        case 26:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_52);
                return 1;
            }
            format_text(out, get_attribute_name_text_53);
            return 1;
        case 27:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_54);
                return 1;
            }
            format_text(out, get_attribute_name_text_55);
            return 1;
        case 28:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_56);
                return 1;
            }
            format_text(out, get_attribute_name_text_57);
            return 1;
        case 29:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_58);
                return 1;
            }
            format_text(out, get_attribute_name_text_59);
            return 1;
        case 30:
            if (is_short != 0) {
                format_text(out, get_attribute_name_text_60);
                return 1;
            }
            format_text(out, get_attribute_name_text_61);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(database_source, 0x4802);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(database_source, 0x473d);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005431e0 exact
u8 get_player_attribute(Person *object, s32 argument)
{
    Player *field;
    char scratch[512];
    if (object != 0) {
        u32 raw_argument = argument;
        s8 index = (s8)(u8)raw_argument;
        if (index >= 1 && index <= 0x1f) {
            field = object->player;
            return get_attribute_value(object, field, (u8)raw_argument);
        }
    }
    split_path(database_source, 0, 0, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x4816);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0xff;
}

// fn_00543280 plays
s8 is_attribute_known(s32 viewer, Person *person, s8 attribute)
{
    s32 value;
    Person *fog_entry;
    FogOfWar *fog_of_war_2;
    if (viewer != 0 && person != 0) {
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0 && is_fog_enabled != 0) {
            fog_entry = fog_of_war_2->get_fog_entry((Person *)viewer);
            if (fog_entry != 0) {
                s8 fog_level = fog_entry->get_fog_level(person);
                if (fog_level != 3) {
                    if (fog_level == 2) {
                        if (attribute == 1 || attribute == 17 || attribute == 21 || attribute == 26 || attribute == 27) {
                            return 1;
                        }
                        switch (person->id % 4) {
                        default:
                            value = attribute + 3;
                            break;
                        case 2:
                            value = attribute + 2;
                            break;
                        case 1:
                            value = attribute + 1;
                            break;
                        case 0:
                            if (attribute % 2 != 0 && (attribute + 1) % 3 != 0) {
                                return 0;
                            }
                            return 1;
                        }
                        if (value % 2 == 0) {
                            return 1;
                        }
                    } else if (fog_level == 1) {
                        if (attribute == fog_level || attribute == 17 || attribute == 21 || attribute == 26 || attribute == 27) {
                            return 1;
                        }
                        switch (person->id % 4) {
                        default:
                            value = attribute + 3;
                            break;
                        case 2:
                            value = attribute + 2;
                            break;
                        case 1:
                            value = attribute + 1;
                            break;
                        case 0:
                            if (attribute % 4 != 0 && (attribute + 1) % 3 != 0) {
                                return 0;
                            }
                            return 1;
                        }
                        if (value % 4 == 0) {
                            return 1;
                        }
                    } else {
                        return 0;
                    }
                    if (value % 3 == 0) {
                        return 1;
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
}

// fn_00543440 exact
u8 get_attribute_seen_by(Person *viewer, Person *person, s8 attribute)
{
    char unused[256];
    char unused_2[256];
    Player *player;
    if (person == 0 || attribute < 1 || attribute > 31) {
        REPORT_ERROR(database_source, 0x48ce);
        return -1;
    }
    player = person->player;
    if (is_fog_enabled != 0) {
        if (((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(viewer) == 0) {
            return get_attribute_value(person, player, attribute);
        }
        s8 is_attribute_known_2 = is_attribute_known(viewer, person, attribute);
        if (is_attribute_known_2 != 0) {
            return get_attribute_value(person, player, attribute);
        }
        return -7;
    }
    return get_attribute_value(person, player, attribute);
}

// fn_00543540 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s8 scale_attribute_dampened(s32, s32);  // fn_005442f0
s8 scale_attribute_by_ability(s32, s32);  // fn_00544380
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma optimize("p", on)
u8 fn_00543540(s32 person, Player *player, s8 attribute)
{
    char unused[512];


    double number;
    double number_3;
    double number_4;
    double number_5;
    if (person == 0 || attribute < 1 || attribute > 31) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x48fc);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (player == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x4903);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    u32 value = attribute - 1;
    switch ((s32)value) {
    case 0:
        return player->acceleration;
    case 8:
        number_5 = (((double)player->decisions + (double)player->decisions) + (double)player->current_ability) * 0.05 + 10.0;
        number = ((number_5 * number_5) * 0.1 + number_5) * 0.3333333333333333 + 0.5;
        if (number <= 1.0) {
            return (s32)1.0;
        }
        if (20.0 <= number) {
            number = 20.0;
        }
        return (s32)number;
    case 1:
        return player->aggression;
    case 2:
        return player->agility;
    case 3:
        number_4 = (double)player->anticipation + (double)player->anticipation;
        number_3 = (double)player->current_ability;
        break;
    case 4:
        return player->balance;
    case 5:
        return player->bravery;
    case 6:
        if (player->goalkeeper == 20) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->vision + (double)player->vision;
            break;
        }
        number_4 = (double)player->vision + (double)player->vision;
        number_3 = (double)player->current_ability;
        break;
    case 7:
        if (player->goalkeeper == 20) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->crossing + (double)player->crossing;
            break;
        }
        number_4 = (double)player->crossing + (double)player->crossing;
        number_3 = (double)player->current_ability;
        break;
    case 9:
        return ((Person *)person)->determination;
    case 10:
        if (player->goalkeeper == 20) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->dribbling + (double)player->dribbling;
            break;
        }
        number_4 = (double)player->dribbling + (double)player->dribbling;
        number_3 = (double)player->current_ability;
        break;
    case 12:
        return player->flair;
    case 13:
        if (player->goalkeeper < 15) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->handling + (double)player->handling;
            break;
        }
        number_4 = (double)player->handling + (double)player->handling;
        number_3 = (double)player->current_ability;
        break;
    case 14:
        number_4 = (double)player->heading + (double)player->heading;
        number_3 = (double)player->current_ability;
        break;
    case 15:
        return player->leadership;
    case 16:
        return player->jumping;
    case 18:
        if (player->goalkeeper == 20) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->marking + (double)player->marking;
            break;
        }
        number_4 = (double)player->marking + (double)player->marking;
        number_3 = (double)player->current_ability;
        break;
    case 19:
        if (player->goalkeeper == 20) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->movement + (double)player->movement;
            break;
        }
        number_4 = (double)player->movement + (double)player->movement;
        number_3 = (double)player->current_ability;
        break;
    case 20:
        return player->pace;
    case 21:
        number_4 = (double)player->passing + (double)player->passing;
        number_3 = (double)player->current_ability;
        break;
    case 22:
        number_4 = (double)player->positioning + (double)player->positioning;
        number_3 = (double)player->current_ability;
        break;
    case 23:
        if (player->goalkeeper < 15) {
            number_4 = (double)player->current_ability * 0.1;
            number_3 = (double)player->reflexes + (double)player->reflexes;
            break;
        }
        return scale_attribute_by_ability((s32)player, player->reflexes);
    case 24:
        return player->free_kicks;
    case 11:
        if (player->goalkeeper == 20) {
            return scale_attribute_dampened((s32)player, player->finishing);
        }
        return scale_attribute_by_ability((s32)player, player->finishing);
    case 25:
        return player->stamina;
    case 26:
        return player->strength;
    case 27:
        return scale_attribute_by_ability((s32)player, player->tackling);
    case 28:
        return player->teamwork;
    case 29:
        return player->technique;
    case 17:
        return scale_attribute_by_ability((s32)player, player->long_shots);
    case 30:
        return player->work_rate;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x4981);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    double number_2 = (number_4 + number_3) * 0.05 + 10.0;
    number = ((number_2 * number_2) * 0.1 + number_2) * 0.3333333333333333 + 0.5;
    if (number <= 1.0) {
        return (s32)1.0;
    }
    if (20.0 <= number) {
        number = 20.0;
    }
    return (s32)number;
}

// fn_00543b10 exact
u32 get_staff_attribute_name(s8 attribute, char *out_name, s16 size, s32 is_short)
{
    if (attribute >= 1 && attribute <= 12 && out_name != 0 && size >= 100) {
        u32 attribute_case = attribute - 1;
        *out_name = 0;
        switch ((s32)attribute_case) {
        case 0:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_1);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_2);
            return 1;
        case 1:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_3);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_4);
            return 1;
        case 2:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_5);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_6);
            return 1;
        case 3:
            if (is_short != 0) {
                format_text(out_name, get_attribute_name_text_21);
                return 1;
            }
            format_text(out_name, get_attribute_name_text_22);
            return 1;
        case 4:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_7);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_8);
            return 1;
        case 5:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_9);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_10);
            return 1;
        case 6:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_11);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_12);
            return 1;
        case 7:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_13, empty_text);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_14);
            return 1;
        case 8:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_15);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_16);
            return 1;
        case 9:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_17);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_18);
            return 1;
        case 10:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_19);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_20);
            return 1;
        case 11:
            if (is_short != 0) {
                format_text(out_name, get_staff_attribute_name_text_21);
                return 1;
            }
            format_text(out_name, get_staff_attribute_name_text_22);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(database_source, 0x4a27);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(database_source, 0x49b8);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_00543f30 exact
u8 get_staff_attribute(Person *object, s32 argument)
{
    NonPlayer *field;
    char scratch[512];
    if (object != 0) {
        u32 raw_argument = argument;
        s8 index = (s8)(u8)raw_argument;
        if (index >= 1 && index <= 0x0c) {
            field = object->non_player;
            return get_staff_attribute_value(object, field, (u8)raw_argument);
        }
    }
    split_path(database_source, 0, 0, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x4a69);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0xff;
}

// fn_00543fd0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma optimize("p", on)
inline double rating(double doubled, double ability)
{
    double base = (doubled + ability) * 0.05 + 10.0;
    return ((base * base) * 0.1 + base) * 0.3333333333333333 + 0.5;
}

u8 fn_00543fd0(Person *person, NonPlayer *staff, s8 attribute)
{
    char unused[512];


    double number;
    if (person == 0 || attribute < 1 || attribute > 12) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x4a82);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (staff == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x4a89);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    u32 value = attribute - 1;
    switch ((s32)value) {
    case 0:
        return person->adaptability;
    case 1:
        number = rating((double)staff->coaching_goalkeepers + (double)staff->coaching_goalkeepers, (double)staff->current_ability);
        break;
    case 2:
        number = rating((double)staff->coaching + (double)staff->coaching, (double)staff->current_ability);
        break;
    case 3:
        return person->determination;
    case 4:
        number = rating((double)staff->judgement + (double)staff->judgement, (double)staff->current_ability);
        break;
    case 5:
        number = rating((double)staff->judging_potential + (double)staff->judging_potential, (double)staff->current_ability);
        break;
    case 6:
        return staff->discipline;
    case 7:
        number = rating((double)staff->man_handling + (double)staff->man_handling, (double)staff->current_ability);
        break;
    case 8:
        number = rating((double)staff->motivating + (double)staff->motivating, (double)staff->current_ability);
        break;
    case 9:
        number = rating((double)staff->physiotherapy + (double)staff->physiotherapy, (double)staff->current_ability);
        break;
    case 10:
        number = rating((double)staff->tactics + (double)staff->tactics, (double)staff->current_ability);
        break;
    case 11:
        return staff->youngsters;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x4aa9);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    if (number > 1.0 && 20.0 <= number) {
        number = 20.0;
    } else if (number <= 1.0) {
        return (s32)1.0;
    }
    return (s32)number;
}

// fn_005442f0 exact
s32 scale_attribute_dampened(Player *player, s8 raw_value)
{
    float number = ((float)player->current_ability * 0.1 + ((float)raw_value + (double)raw_value)) * 0.05 + 10.0;
    float result = (number * number * 0.1 + number) / 3.0 + 0.5;
    result = 20.0 > (result <= 1.0 ? 1.0 : result) ? result <= 1.0 ? 1.0 : result : 20.0;
    return (s32)result;
}

// fn_00544380 exact
s32 scale_attribute_by_ability(Player *player, s8 raw_value)
{
    float number = ((float)player->current_ability + raw_value * 2.0) * 0.05 + 10.0;
    float result = (number * number * 0.1 + number) / 3.0 + 0.5;
    result = 20.0 > (result <= 1.0 ? 1.0 : result) ? result <= 1.0 ? 1.0 : result : 20.0;
    return (s32)result;
}

// fn_00544410 exact
s32 scale_staff_attribute(s32 staff, s8 raw_value)
{
    float number = (((NonPlayer *)staff)->current_ability + raw_value * 2.0) * 0.05 + 10.0;
    float result = (number * number * 0.1 + number) / 3.0 + 0.5;
    result = 20.0 > (result <= 1.0 ? 1.0 : result) ? result <= 1.0 ? 1.0 : result : 20.0;
    return (s32)result;
}

// fn_005444a0 exact
u32 has_first_contract_flag(Person *person, Club *input_club)
{
    Person *result;
    Club *base;
    Club *club;
    if (!person) {
        return 0;
    }
    club = input_club;
    if (!club) {
        result = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)result;
        if (!result) {
            return 0;
        }
        PersonName *index = result->first_name;
        base = clubs;
        club = &base[(u32)index];
        if (!club) {
            return 0;
        }
    }
    result = (Person *)contract_manager_2->find_contract_with_club(person, club);
    if (!result || !(*(u8 *)&result->wage & 1)) {
        return 0;
    }
    if (!is_managed_by_human(club, 1, 1, 0, 0) && (u8)person->club_job == 15) {
        return 0;
    }
    return 1;
}

// fn_00544520 exact
u32 has_contract_status_flags(Person *person, Club *club)
{
    Club *contract;
    StaffContracts *contract_2;
    if (person != 0) {
        if (club == 0) {
            contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract_2;
            if (contract_2 != 0) {
                club = &clubs[(s32)contract_2->club_index];
                if (club == 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            if ((s8)(contract->short_name[22] & 9) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00544590 exact
u32 has_contract_status_flags_database(Person *person, Club *club)
{
    Club *contract;
    StaffContracts *contract_2;
    if (person != 0) {
        if (club == 0) {
            contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract_2;
            if (contract_2 != 0) {
                club = &clubs[(s32)contract_2->club_index];
                if (club == 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            if ((s8)(contract->short_name[22] & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00544600 exact
u32 has_contract_status_flags_2(Person *person, Club *club)
{
    Club *contract;
    StaffContracts *contract_2;
    if (person != 0) {
        if (club == 0) {
            contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract_2;
            if (contract_2 != 0) {
                club = &clubs[(s32)contract_2->club_index];
                if (club == 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            if ((s8)(contract->short_name[22] & 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00544670 exact
u32 is_special_rules_nation(Nation *nation)
{
    Continent *continent;
    if (fifa_transfer_rules_mode != 1) {
        s32 nation_id = nation->id;
        if (nation_id != BRAZIL) {
            continent = nation->continent;
            if (continent == 0 || nation_id == POLAND || nation_id == TURKEY || nation_id == CROATIA || nation_id == RUSSIA || continent->id != EUROPE) {
                return 0;
            }
        }
    }
    return 1;
}

// fn_005446d0 exact
u32 is_in_nation_group_2(Nation *argument)
{
    u32 first = ENGLAND;
    u32 nation_id = argument->id;
    if (nation_id == first || nation_id == (u32)SCOTLAND || nation_id == (u32)REPUBLIC_OF_IRELAND || nation_id == (u32)WALES || nation_id == (u32)NORTHERN_IRELAND) {
        return 1;
    }
    return 0;
}

// fn_00544710 plays
u32 adjust_player_morale(Person *person, s8 change, s32 respect_contract)
{
    s8 old_morale;
    Player *player;
    s8 new_morale;
    s8 value;
    s32 morale_roll_2;
    s8 morale_roll;
    s8 morale_roll_3;
    s8 morale_roll_4;
    s8 morale_roll_5;
    StaffContracts *contract;
    s32 result;
    s8 change_2;
    s32 target_morale;
    if (change == 0) {
        return 0;
    }
    player = person->player;
    old_morale = player->morale;
    change_2 = change;
    if (change > 0 && (target_morale = old_morale + change) > 10 && random_below(21) < target_morale) {
        morale_roll = random_below(change + 1) + old_morale;
    } else if (change_2 < 0 && (result = old_morale + change) < 10 && random_below((player->leadership + person->pressure + person->determination) / 3) > result) {
        morale_roll = random_below(change - 1) + old_morale;
    } else {
        morale_roll = old_morale + change;
    }
    if (morale_roll < 1) {
        morale_roll_2 = 1;
    } else {
        morale_roll_2 = 20;
        if (morale_roll <= 20) {
            morale_roll_2 = (u8)morale_roll;
        }
    }
    value = morale_roll_2;
    morale_roll_3 = morale_roll_2;
    morale_roll_4 = morale_roll_2;
    morale_roll_5 = morale_roll_2;
    new_morale = morale_roll_2;
    if (respect_contract != 0) {
        new_morale = morale_roll_5;
        if (change > 0) {
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, person->club);
            new_morale = morale_roll_4;
            if (contract != 0) {
                new_morale = morale_roll_3;
                if (contract->field_45 != 0) {
                    new_morale = value;
                    if ((s8)morale_roll_2 >= old_morale) {
                        new_morale = old_morale;
                    }
                }
            }
        }
    }
    person->player->morale = new_morale;
    return new_morale != old_morale;
}

// fn_00544820 exact
s8 is_in_running_competition(Club *club)
{
    Club *club_2;
    char *text;
    Nation *nation;
    if (club_2 != 0) {
        nation = club_2->nation;
        if (nation != 0) {
            s32 club_id = club_2->id;
            if (club_id >= club_count - nation_count * 2) {
                if (club_id < club_count - nation_count && nation->number_of_staff > 150) {
                    return 1;
                }
            } else {
                if (club_2->division != 0 && (get_linked_club(club_2, (Person *)&club, 1) == 0 || club != 0)) {
                    text = (char *)competition_objects;
                    if (text != 0 && ((s32 *)text)[club_2->division->id] != 0 && (s8)(club_2->nation->league_selected & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    club_2 = club;
    return 0;
}

// fn_005448c0 exact
u32 is_reserve_link_hidden(Club *club)
{
    s32 out_info;
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4c6c);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
            return 1;
        }
    }
    return 0;
}

// fn_00544970 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void merge_reserves_into_parents()
{
    s32 out_info;
    Club *linked_club;
    Club *club;
    Person *manager;
    Person *person;
    Person **physios;
    s32 *physios_2;
    Person *person_2;
    Person **scouts;
    s32 *scouts_2;
    Person *person_3;
    Person **coaches;
    s32 *coaches_2;
    Person **squad;
    s32 *squad_2;
    club = clubs;
    s32 count = 0;
    if (club_count > 0) {
        do {
            linked_club = get_linked_club(club, (Person *)&out_info, 1);
            if (linked_club != 0 && out_info != 0) {
                s32 player_count_2 = 0;
                squad_2 = (s32 *)club->squad;
                for (s32 left = 50; left != 0; left--) {
                    if (*squad_2 != 0 && *(s32 *)*squad_2 < person_count) {
                        player_count_2++;
                    }
                    squad_2++;
                }
                squad = linked_club->squad;
                here::fn_00945333((s32)squad, 50, 4, (u32)compare_people_by_age);
                for (s32 count_2 = 50; count_2 != 0; count_2--) {
                    if (*squad != 0 && *(s32 *)*squad < person_count) {
                        player_count_2++;
                        if (player_count_2 > 50) {
                            remove_person_from_club(linked_club, *squad, 0, 1, 0);
                        }
                    }
                    squad++;
                }
                s32 coach_count = 0;
                coaches_2 = (s32 *)club->coaches;
                for (s32 count_3 = 5; count_3 != 0; count_3--) {
                    if (*coaches_2 != 0 && *(s32 *)*coaches_2 < person_count) {
                        coach_count++;
                    }
                    coaches_2++;
                }
                coaches = linked_club->coaches;
                for (s32 count_4 = 5; count_4 != 0; count_4--) {
                    person_3 = *coaches;
                    if (person_3 != 0 && person_3->id < person_count) {
                        remove_person_from_club(linked_club, person_3, 0, 1, 0);
                        if (coach_count < 5) {
                            coach_count++;
                            add_person_to_club(club, person_3, 8, &game_date, 1, 0);
                        }
                    }
                    coaches++;
                }
                s32 scout_count = 0;
                scouts_2 = (s32 *)club->scouts;
                for (s32 count_5 = 7; count_5 != 0; count_5--) {
                    if (*scouts_2 != 0 && *(s32 *)*scouts_2 < person_count) {
                        scout_count++;
                    }
                    scouts_2++;
                }
                scouts = linked_club->scouts;
                for (s32 count_6 = 7; count_6 != 0; count_6--) {
                    person_2 = *scouts;
                    if (person_2 != 0 && person_2->id < person_count) {
                        remove_person_from_club(linked_club, person_2, 0, 1, 0);
                        if (scout_count < 7) {
                            scout_count++;
                            add_person_to_club(club, person_2, 9, &game_date, 1, 0);
                        }
                    }
                    scouts++;
                }
                s32 physio_count = 0;
                physios_2 = (s32 *)club->physios;
                for (s32 count_7 = 3; count_7 != 0; count_7--) {
                    if (*physios_2 != 0 && *(s32 *)*physios_2 < person_count) {
                        physio_count++;
                    }
                    physios_2++;
                }
                physios = linked_club->physios;
                for (s32 count_8 = 3; count_8 != 0; count_8--) {
                    person = *physios;
                    if (person != 0 && person->id < person_count) {
                        remove_person_from_club(linked_club, person, 0, 1, 0);
                        if (physio_count < 3) {
                            physio_count++;
                            add_person_to_club(club, person, 10, &game_date, 1, 0);
                        }
                    }
                    physios++;
                }
                if (club->manager != 0 && linked_club->manager != 0) {
                    remove_person_from_club(linked_club, linked_club->manager, 0, 1, 0);
                } else {
                    manager = linked_club->manager;
                    if (manager != 0) {
                        remove_person_from_club(linked_club, manager, 0, 1, 0);
                        add_person_to_club(club, manager, manager->club_job, 0, 1, 0);
                    }
                }
                if (club->assistant_manager != 0 && linked_club->assistant_manager != 0) {
                    remove_person_from_club(linked_club, linked_club->assistant_manager, 0, 1, 0);
                }
            }
            count++;
            club++;
        } while (count < club_count);
    }
}

// fn_00544c70 exact
s8 get_club_staff_list(Club *club, s32 out_staff, s8 max_count)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person **physios;
    Club *linked_club;
    Person *person_2;
    Person **scouts;
    Person *person_3;
    Person **coaches;
    Person *assistant_manager;
    Person *manager;
    Person *person_4;
    Person **directors;
    Person *chairman;
    Person *person_5;
    Person **physios_2;
    Person *person_6;
    Person **scouts_2;
    Person *person_7;
    Person **coaches_2;
    Person *assistant_manager_2;
    Person *manager_2;
    Person *person_8;
    Person **directors_2;
    Person *chairman_2;
    s8 count = 0;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x4d49);
        return 0;
    }
    chairman_2 = club->chairman;
    if (chairman_2 != 0 && max_count > 0) {
        *(s32 *)out_staff = (s32)chairman_2;
        count = 1;
    }
    directors_2 = club->directors;
    for (s32 left = 3; left != 0; left--) {
        person_8 = *directors_2;
        if (person_8 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_8;
        }
        directors_2++;
    }
    manager_2 = club->manager;
    if (manager_2 != 0 && count < max_count) {
        ((s32 *)out_staff)[count++] = (s32)manager_2;
    }
    assistant_manager_2 = club->assistant_manager;
    if (assistant_manager_2 != 0 && count < max_count) {
        ((s32 *)out_staff)[count++] = (s32)assistant_manager_2;
    }
    coaches_2 = club->coaches;
    for (s32 count_2 = 5; count_2 != 0; count_2--) {
        person_7 = *coaches_2;
        if (person_7 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_7;
        }
        coaches_2++;
    }
    scouts_2 = club->scouts;
    for (s32 count_3 = 7; count_3 != 0; count_3--) {
        person_6 = *scouts_2;
        if (person_6 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_6;
        }
        scouts_2++;
    }
    physios_2 = club->physios;
    for (s32 count_4 = 3; count_4 != 0; count_4--) {
        person_5 = *physios_2;
        if (person_5 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_5;
        }
        physios_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        chairman = linked_club->chairman;
        if (chairman != 0) {
            if (count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)chairman;
            } else {
            }
        } else {
        }
        directors = linked_club->directors;
        for (s32 count_5 = 3; count_5 != 0; count_5--) {
            person_4 = *directors;
            if (person_4 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_4;
            }
            directors++;
        }
        manager = linked_club->manager;
        if (manager != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)manager;
        }
        assistant_manager = linked_club->assistant_manager;
        if (assistant_manager != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)assistant_manager;
        }
        coaches = linked_club->coaches;
        for (s32 count_6 = 5; count_6 != 0; count_6--) {
            person_3 = *coaches;
            if (person_3 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_3;
            }
            coaches++;
        }
        scouts = linked_club->scouts;
        for (s32 count_7 = 7; count_7 != 0; count_7--) {
            person_2 = *scouts;
            if (person_2 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_2;
            }
            scouts++;
        }
        physios = linked_club->physios;
        for (s32 count_8 = 3; count_8 != 0; count_8--) {
            person = *physios;
            if (person != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person;
            }
            physios++;
        }
    }
    return count;
}

// fn_00544f30 exact
void Database::free_language_tables()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    u32 field = *(u32 *)(base + 32);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 36);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 40);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 44);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 48);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 52);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 56);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 60);
    if (field != 0) {
        free_memory(field);
    }
}

// fn_00544fc0 exact
u32 Database2::load_language_names()
{
    Database2 *self = this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *allocate_2;
    char *allocate_3;
    char *allocate_4;
    char *allocate_5;
    char *allocate_6;
    char *allocate_7;
    char *allocate_8;
    char *allocate_9;
    file = open_file(build_file_path(data_folder, language_names_file), binary_read_mode);
    if (file == 0) {
        REPORT_ERROR(database_source, 0x4dd2);
        return 0;
    }
    s32 big = read_file_signature(file) == -0xe00000f;
    read_file((s32)self, 32, 1, file);
    if (big) {
        *(s32 *)self = (self->field_0 & 0xff0000 | self->field_0 >> 16) >> 8 | (self->field_0 * 0x10000 | self->field_0 & 0xff00) * 256;
        self->continent_name_count = ((u32)self->continent_name_count & 0xff0000 | (u32)self->continent_name_count >> 16) >> 8 | ((u32)self->continent_name_count * 0x10000 | (u32)self->continent_name_count & 0xff00) * 256;
        self->field_8 = ((u32)self->field_8 & 0xff0000 | (u32)self->field_8 >> 16) >> 8 | ((u32)self->field_8 * 0x10000 | (u32)self->field_8 & 0xff00) * 256;
        self->nation_name_count = ((u32)self->nation_name_count & 0xff0000 | (u32)self->nation_name_count >> 16) >> 8 | ((u32)self->nation_name_count * 0x10000 | (u32)self->nation_name_count & 0xff00) * 256;
        self->city_name_count = ((u32)self->city_name_count & 0xff0000 | (u32)self->city_name_count >> 16) >> 8 | ((u32)self->city_name_count * 0x10000 | (u32)self->city_name_count & 0xff00) * 256;
        self->field_14 = ((u32)self->field_14 & 0xff0000 | (u32)self->field_14 >> 16) >> 8 | ((u32)self->field_14 * 0x10000 | (u32)self->field_14 & 0xff00) * 256;
        self->stadium_name_count = ((u32)self->stadium_name_count & 0xff0000 | (u32)self->stadium_name_count >> 16) >> 8 | ((u32)self->stadium_name_count * 0x10000 | (u32)self->stadium_name_count & 0xff00) * 256;
        self->field_1c = ((u32)self->field_1c & 0xff0000 | (u32)self->field_1c >> 16) >> 8 | ((u32)self->field_1c * 0x10000 | (u32)self->field_1c & 0xff00) * 256;
    }
    if (self->continent_name_count == continent_count && self->nation_name_count == nation_count && self->city_name_count == city_count && self->field_8 + self->field_14 == competition_count_2 - 127 && self->stadium_name_count == stadium_count && self->field_1c == total_awards) {
        allocate_9 = (char *)allocate((s32)self->field_0 * 79);
        self->field_20 = allocate_9;
        if (allocate_9 != 0) {
            read_file((s32)allocate_9, 79, (s32)self->field_0, file);
        }
        allocate_8 = (char *)allocate(self->continent_name_count * 186);
        self->field_24 = allocate_8;
        if (allocate_8 != 0) {
            read_file((s32)allocate_8, 186, self->continent_name_count, file);
        }
        allocate_7 = (char *)allocate(self->field_8 * 83);
        self->field_28 = allocate_7;
        if (allocate_7 != 0) {
            read_file((s32)allocate_7, 83, self->field_8, file);
        }
        allocate_6 = (char *)allocate(self->nation_name_count * 109);
        self->field_2c = allocate_6;
        if (allocate_6 != 0) {
            read_file((s32)allocate_6, 109, self->nation_name_count, file);
        }
        allocate_5 = (char *)allocate(self->stadium_name_count * 52);
        self->field_34 = allocate_5;
        if (allocate_5 != 0) {
            read_file((s32)allocate_5, 52, self->stadium_name_count, file);
        }
        allocate_4 = (char *)allocate(self->city_name_count * 52);
        self->field_30 = allocate_4;
        if (allocate_4 != 0) {
            read_file((s32)allocate_4, 52, self->city_name_count, file);
        }
        allocate_3 = (char *)allocate(self->field_1c * 79);
        self->field_3c = allocate_3;
        if (allocate_3 != 0) {
            read_file((s32)allocate_3, 79, self->field_1c, file);
        }
        allocate_2 = (char *)allocate(self->field_14 * 83);
        self->field_38 = allocate_2;
        if (allocate_2 != 0) {
            read_file((s32)allocate_2, 83, self->field_14, file);
        }
        close_file((s32)file);
        return 1;
    }
    close_file((s32)file);
    REPORT_ERROR(database_source, 0x4df1);
    return 0;
}

// fn_005453f0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_005453f0(s32 nation)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            return ((Nation *)nation)->id * 109 + *(s32 *)(*(s32 *)language_name_tables + 44);
        }
        return 0;
    }
    return nation + 4;
}

// fn_005454c0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_005454c0(s32 nation)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            return ((Nation *)nation)->id * 109 + *(s32 *)(*(s32 *)language_name_tables + 44) + 79;
        }
        return 0;
    }
    return nation + 83;
}

// fn_005455a0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_005455a0(s32 competition)
{
    u8 frame[4];
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        s32 value_2 = *(s32 *)language_name_tables;
        if (value_2 == 0) {
            value_2 = (u32)new New0;
            *(s32 *)language_name_tables = value_2;
        }
        if (value_2 != 0) {
            s32 value_3 = *(s32 *)(value_2 + 20);
            s32 value_4 = ((Competition *)competition)->id;
            if (value_4 >= value_3) {
                return value_4 * 83 + *(s32 *)(value_2 + 40) - value_3 * 83;
            }
            return value_4 * 83 + *(s32 *)(value_2 + 56);
        }
        return 0;
    }
    return competition + 4;
}

// fn_005456a0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_005456a0(s32 record)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            return ((Club *)record)->id * 79 + *(s32 *)(*(s32 *)language_name_tables + 60);
        }
        return 0;
    }
    return record + 4;
}

// fn_00545770 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 club_original_indexes[];  // g_00ae23fc
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_00545770(Club *club)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            if (*(s32 *)club_original_indexes != 0) {
                return *(s32 *)(*(s32 *)club_original_indexes + club->id * 4) * 79 + *(s32 *)(*(s32 *)language_name_tables + 32) + 52;
            }
            if (club->id < *(s32 *)*(s32 *)language_name_tables) {
                return club->id * 79 + *(s32 *)(*(s32 *)language_name_tables + 32) + 52;
            }
        }
        return 0;
    }
    return (s32)club + 56;
}

// fn_00545880 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 club_original_indexes[];  // g_00ae23fc
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

s32 fn_00545880(Club *club)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            if (*(s32 *)club_original_indexes != 0) {
                return *(s32 *)(*(s32 *)club_original_indexes + club->id * 4) * 79 + *(s32 *)(*(s32 *)language_name_tables + 32);
            }
            if (club->id < *(s32 *)*(s32 *)language_name_tables) {
                return club->id * 79 + *(s32 *)(*(s32 *)language_name_tables + 32);
            }
        }
        return 0;
    }
    return (s32)club + 4;
}

// fn_00545990 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 language_name_tables[];  // g_00ae2408
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->load_language_names();
}

u32 fn_00545990(s32 stadium)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)language_name_tables == 0) {
            *(s32 *)language_name_tables = (u32)new New0;
        }
        if (*(s32 *)language_name_tables != 0) {
            return *(s32 *)(*(s32 *)language_name_tables + 52) + ((Stadium *)stadium)->id * 52;
        }
        return 0;
    }
    return stadium + 4;
}

// fn_00545a60 plays
s32 get_attribute_highlight_colour(s8 attribute, s32 group)
{
    if (group != 10 && group != 6 && group != 8) {
        if (group == 3) {
            u32 attribute_index = attribute - 1;
            switch ((s32)attribute_index) {
            case 11:
            case 12:
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
                return -256;
            default:
                return -1;
            }
        } else if (group == 7) {
            u32 attribute_index_2 = attribute - 1;
            switch ((s32)attribute_index_2) {
            case 11:
            case 12:
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
                return -256;
            default:
                return -1;
            }
        } else {
            if (group == 4) {
                u32 attribute_index_3 = attribute - 1;
                switch ((s32)attribute_index_3) {
                case 12: case 13: case 15: case 26:
                    return -255;
                case 1: case 5: case 17: case 19:
                    break;
                case 0: case 3: case 4: case 8: case 16: case 23: case 27:
                    return -254;
                case 2:
                    return -256;
                case 6:
                    return -256;
                case 7:
                    return -256;
                case 9:
                    return -256;
                case 10:
                    return -256;
                case 11:
                    return -256;
                case 14:
                    return -256;
                case 18:
                    return -256;
                case 20:
                    return -256;
                case 21:
                    return -256;
                case 22:
                    return -256;
                case 24:
                    return -256;
                case 25:
                    return -256;
                case 28:
                    return -256;
                case 29:
                    return -256;
                case 30:
                    return -256;
                case 31:
                    return -256;
                case 32:
                    return -256;
                case 33:
                    return -256;
                case 34:
                    return -256;
                default:
                    return -1;
                }
            } else if (group == 5) {
                u32 attribute_index_4 = attribute - 1;
                switch ((s32)attribute_index_4) {
                case 4: case 7: case 11: case 14: case 20: case 21: case 22: case 25: case 28: case 29: case 30:
                case 31:
                    return -255;
                case 1: case 5: case 10: case 12: case 13: case 15: case 17: case 26: case 32:
                    break;
                case 0: case 2: case 3: case 6: case 8: case 9: case 16: case 18: case 23: case 24: case 27: case 33:
                case 34:
                    return -254;
                case 19:
                    return -252;
                default:
                    return -1;
                }
            } else if (group == 9) {
                u32 attribute_index_5 = attribute - 1;
                switch ((s32)attribute_index_5) {
                case 0:
                    return -255;
                case 2:
                    return -255;
                case 3:
                    return -255;
                case 5:
                    return -255;
                case 6:
                    return -255;
                case 7:
                    return -255;
                case 8:
                    return -255;
                case 9:
                    return -255;
                case 14:
                    return -255;
                case 18:
                    return -255;
                case 23:
                    return -255;
                case 24:
                    return -255;
                case 27:
                    return -255;
                case 32:
                    return -255;
                case 33:
                    return -255;
                case 13: case 17: case 19:
                    break;
                case 1:
                    return -254;
                case 10:
                    return -254;
                case 12:
                    return -254;
                case 15:
                    return -254;
                case 16:
                    return -254;
                case 26:
                    return -254;
                case 4: case 11: case 20: case 21: case 22: case 25: case 28: case 29: case 30: case 31: case 34:
                    return -256;
                default:
                    return -1;
                }
            } else {
                return -1;
            }
            return -253;
            return -254;
        }
    } else {
        u32 attribute_index_6 = attribute - 1;
        switch ((s32)attribute_index_6) {
        case 11: case 12:
            break;
        case 0:
            return -256;
        case 1:
            return -256;
        case 2:
            return -256;
        case 3:
            return -256;
        case 4:
            return -256;
        case 5:
            return -256;
        case 6:
            return -256;
        case 7:
            return -256;
        case 8:
            return -256;
        case 9:
            return -256;
        case 10:
            return -256;
        case 13:
            return -256;
        case 14:
            return -256;
        case 15:
            return -256;
        case 16:
            return -256;
        case 17:
            return -256;
        case 18:
            return -256;
        case 19:
            return -256;
        case 20:
            return -256;
        case 21:
            return -256;
        case 22:
            return -256;
        case 23:
            return -256;
        case 24:
            return -256;
        case 25:
            return -256;
        case 26:
            return -256;
        case 27:
            return -256;
        case 28:
            return -256;
        case 29:
            return -256;
        case 30:
            return -256;
        case 31:
            return -256;
        case 32:
            return -256;
        case 33:
            return -256;
        case 34:
            return -256;
        default:
            return -1;
        }
    }
    return -255;
    return -256;
}

// fn_00545dc0 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 get_sorted_position_list(s8 name_style_2)
{
    s8 *count;
    s8 count_2 = 1;
    count = (s8 *)sorted_positions;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 <= 14);
    position_name_style = name_style_2;
    here::fn_00945333((u32)sorted_positions, 14, 1, (u32)compare_positions_by_name);
    return (u32)sorted_positions;
}

// fn_00545e00 exact
namespace here {
    void fn_00616f20(s8, s32, s32, s8);
}

s32 compare_positions_by_name(s32 left, s32 right)
{
    char second[200];
    char first[200];
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    here::fn_00616f20(*(s8 *)left, (u32)first, 200, position_name_style);
    here::fn_00616f20(*(s8 *)right, (u32)second, 200, position_name_style);
    return compare_text_folded(first, second, 1, 0);
}

// fn_00545e90 plays alone
#include "game.h"
#pragma optimize("p", on)

u16 get_club_standing_for_person(Club *club, Person *person)
{
    s32 penalty;
    Preferences *preferences_2;
    Club *club_2;
    s32 preference_bonus;
    double number;
    double position_factor;
    s32 position;
    s16 team_count;
    s32 competition;
    Competition *division;
    char *club_record;
    u8 league_position;
    double number_2;
    s8 last_position;
    s32 standing_index;
    double weighted_stat;
    s16 division_bonus;
    Preferences *preferences_3;
    Club *club_3;
    division = club->division;
    if (division == 0) {
        return club->reputation;
    }
    competition = *(s32 *)((s32)competition_objects + division->id * 4);
    if (competition != 0 && division->reputation * 500 > club->reputation) {
        club_record = ((CompStats *)*(s32 *)(competition + 8))->find_club_record(club);
        if (club_record == 0) {
            return 0;
        }
        team_count = *(s16 *)(competition + 62);
        position = *(u8 *)(club_record + 115) - 1;
        if (team_count != 0 && team_count != 20) {
            position = position * 20 / team_count;
        }
        if (position < 0) {
            position = 0;
        } else if (position > 19) {
            position = 19;
        }
        position_factor = ((double *)g_009b59c0)[position];
        league_position = *(u8 *)(club_record + 4);
        if (league_position < 20) {
            if (club->last_division == club->division) {
                if (team_count != 0 && team_count != 20) {
                    standing_index = (club->last_position * 20 - 20) / team_count;
                    if (standing_index < 0) {
                        number_2 = *(double *)g_009b59c0;
                    } else {
                        if (standing_index > 19) {
                            standing_index = 19;
                        }
                        number_2 = ((double *)g_009b59c0)[standing_index];
                    }
                } else if ((last_position = club->last_position) > 0 && last_position < 21) {
                    number_2 = ((double *)g_009b59b8)[last_position];
                } else {
                    number_2 = 1.3;
                }
            } else {
                number_2 = 1.3;
            }
            position_factor = ((double)(-league_position + 20) * number_2 + (double)league_position * position_factor) * 0.05;
        }
        preference_bonus = 0;
        if (person != 0) {
            preference_bonus = 0;
            if (person->player != 0) {
                club_3 = club_of(person);
                if (club_3 == club) {
                    weighted_stat = player_stats->get_weighted_stat(person->player, 6, 20, position_factor);
                    preferences_3 = person->preferences;
                    position_factor = (weighted_stat + position_factor) * 0.5;
                    preference_bonus = 0;
                    if (preferences_3 != 0) {
                        if (preferences_3->favourite_clubs[0] != club && preferences_3->favourite_clubs[1] != club && preferences_3->favourite_clubs[2] != club) {
                            preference_bonus = 0;
                            if (preferences_3 != 0 && (preferences_3->disliked_clubs[0] == club || preferences_3->disliked_clubs[1] == club || preferences_3->disliked_clubs[2] == club)) {
                                preference_bonus = -500;
                            }
                        } else {
                            preference_bonus = 500;
                        }
                    }
                } else {
                    preference_bonus = 0;
                }
            }
        }
        number = position_factor * 14.0 - 18.0;
        division_bonus = club->division->reputation * 500;
        if (number < 0.0) {
            number = 0.0;
        } else if (number > 10.0) {
            number = 10.0;
        }
        return (s32)(((10.0 - number) * (double)club->reputation + (double)division_bonus * number) * 0.1) + preference_bonus;
    }
    penalty = 0;
    if (person != 0) {
        penalty = 0;
        if (person->player != 0) {
            club_2 = club_of(person);
            penalty = 0;
            if (club_2 == club) {
                preferences_2 = person->preferences;
                penalty = 0;
                if (preferences_2 != 0) {
                    if (preferences_2->favourite_clubs[0] == club || preferences_2->favourite_clubs[1] == club || preferences_2->favourite_clubs[2] == club) {
                        return club->reputation + 500;
                    }
                    penalty = 0;
                    if (preferences_2 != 0) {
                        if (preferences_2->disliked_clubs[0] != club && preferences_2->disliked_clubs[1] != club) {
                            penalty = 0;
                            if (preferences_2->disliked_clubs[2] != club) {
                                return club->reputation + penalty;
                            }
                        }
                        penalty = -500;
                    }
                }
            }
        }
    }
    return club->reputation + penalty;
}

// fn_005461b0 plays
s8 format_position_noun(s32 position_flags, char *out_text, s32 size, s32 value)
{
    char unused[512];
    s8 gender;
    s8 first_gender_byte;
    s32 first_gender;
    s32 language;
    s8 final_noun_count;
    s32 noun_count;
    s8 noun_count_copy;
    s16 eighth_bit_set;
    s16 third_bit_set;
    s16 tenth_bit_set;
    language = get_current_language();
    if (size < 30) {
        REPORT_ERROR(database_source, 0x5321);
        return 0;
    }
    noun_count = 0;
    first_gender = 0;
    if ((s8)(position_flags & 1) != 0) {
        format_text(out_text, position_noun_text_1);
        if (language == 2) {
            first_gender = 2;
            noun_count = 1;
        } else if (language == 5 || language == 4) {
            first_gender = 1;
            noun_count = 1;
        } else {
            first_gender = 0;
            noun_count = 1;
        }
    }
    first_gender_byte = first_gender;
    gender = first_gender;
    if ((s8)(position_flags & 2) != 0) {
        noun_count = (u8)(noun_count + 1);
        format_text(out_text, position_noun_text_2);
        if (language == 2) {
            gender = 2;
        } else if (language == 5 || language == 4) {
            gender = 1;
        } else {
            gender = first_gender_byte;
        }
    }
    third_bit_set = position_flags & 4;
    if (third_bit_set != 0) {
        noun_count = (u8)(noun_count + 1);
        tenth_bit_set = position_flags & 512;
        if (tenth_bit_set != 0 && (s8)(position_flags & 128) == 0 && (s16)(position_flags & 2048) == 0) {
            format_text(out_text, position_noun_text_3);
            if (language == 2) {
                gender = 2;
            } else if (language == 5 || language == 4) {
                gender = 1;
            }
        } else if (tenth_bit_set != 0) {
            format_text(out_text, position_noun_text_4);
            if (language == 2) {
                gender = 2;
            } else if (language == 5 || language == 4) {
                gender = 1;
            }
        } else {
            format_text(out_text, position_noun_text_5);
            if (language == 2) {
                gender = 5;
            } else if (language == 5 || language == 4) {
                gender = 1;
            }
        }
    }
    if ((s8)(position_flags & 8) != 0) {
        noun_count = (u8)(noun_count + 1);
        if (third_bit_set == 0 && (s16)(position_flags & 512) == 0) {
            format_text(out_text, position_noun_text_6);
            if (language == 2) {
                gender = 5;
            } else if (language == 5 || language == 4) {
                gender = 1;
            }
        } else if ((s16)(position_flags & 512) != 0) {
            format_text(out_text, position_noun_text_7);
            if (language == 2) {
                gender = 2;
            } else if (language == 5 || language == 4) {
                gender = 1;
            }
        }
    }
    if ((s8)(position_flags & 16) != 0) {
        noun_count = (u8)(noun_count + 1);
        format_text(out_text, position_noun_text_8);
        if (language == 2) {
            gender = 2;
        } else if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    if ((s8)(position_flags & 32) != 0 && (s8)noun_count == 0) {
        noun_count = 1;
        if ((s16)(position_flags & 512) != 0) {
            format_text(out_text, position_noun_text_9);
            if (language == 2) {
                gender = 2;
            } else if (language == 5) {
                gender = 1;
            } else if (language == 4) {
                gender = 1;
            }
        } else {
            eighth_bit_set = position_flags & 128;
            if (eighth_bit_set != 0 && (s16)(position_flags & 2048) != 0) {
                format_text(out_text, position_noun_text_10);
                if (language == 2) {
                    gender = 5;
                } else if (language == 5) {
                    gender = 1;
                } else if (language == 4) {
                    gender = 4;
                }
            } else if (eighth_bit_set != 0) {
                format_text(out_text, position_noun_text_11);
                if (language == 2) {
                    gender = 5;
                } else if (language == 5) {
                    gender = 1;
                } else if (language == 4) {
                    gender = 4;
                }
            } else {
                format_text(out_text, position_noun_text_12);
                if (language == 2) {
                    gender = 5;
                } else if (language == 5) {
                    gender = 1;
                } else if (language == 4) {
                    gender = 4;
                }
            }
        }
    }
    noun_count_copy = noun_count;
    final_noun_count = noun_count;
    if ((s8)(position_flags & 64) != 0) {
        final_noun_count = noun_count_copy;
        if ((s16)(position_flags & 512) != 0) {
            final_noun_count = noun_count + 1;
            format_text(out_text, position_noun_text_13);
            if (language == 2) {
                gender = 5;
            } else if (language == 5) {
                gender = 1;
            } else if (language == 4) {
                gender = 4;
            }
        }
    }
    if (final_noun_count > 3) {
        format_text(out_text, position_noun_text_14);
        if (language == 2) {
            gender = 2;
        } else if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    if (final_noun_count == 0) {
        format_text(out_text, position_noun_text_15);
        if (language == 2) {
            return 2;
        }
        if (language == 5 || language == 4) {
            gender = 1;
        }
    }
    return gender;
}

// fn_005465a0 plays alone
#include "game.h"
// number 0x00800000

u8 format_player_description(s32 person_index, s16 position_flags, s32 strength_flags, char *out_text, s32 size, s32 default_gender, s32 value)
{
    char unused[512];
    s8 result;
    s8 gender_code;
    s8 gender_code_2;
    s32 gender;
    s8 gender_8;
    s8 gender_9;
    s8 gender_10;
    s8 gender_11;
    s8 gender_12;
    s8 gender_2;
    s8 gender_3;
    s8 gender_4;
    s8 gender_5;
    s8 gender_6;
    s8 gender_7;
    s32 current_language_3;
    Person *person;
    s32 value_16;
    current_language_3 = get_current_language();
    if (size < 30) {
        REPORT_ERROR(database_source, 0x543c);
        return 0;
    }
    if (current_language_3 == 5) {
        gender = 1;
        default_gender = 1;
    } else {
        gender = (s8)default_gender;
    }
    gender_code_2 = gender;
    gender_8 = gender;
    gender_9 = gender;
    gender_10 = gender;
    gender_11 = gender;
    gender_12 = gender;
    gender_code = gender;
    gender_2 = gender;
    gender_3 = gender;
    gender_4 = gender;
    gender_5 = gender;
    gender_6 = gender;
    gender_7 = gender;
    result = gender;
    if ((s8)(strength_flags & 64) != 0) {
        if ((strength_flags & 0x2c0000) == 0x2c0000) {
            format_text(out_text, player_description_text_1);
        } else if ((strength_flags & 0x240000) == 0x240000) {
            if ((person_index + strength_flags) % 3 == 1) {
                format_text(out_text, player_description_text_2);
            } else {
                format_text(out_text, player_description_text_3);
            }
        } else {
            if ((strength_flags & 0xc0000) == 0xc0000) {
                format_text(out_text, player_description_text_4);
                result = gender_code;
                if (current_language_3 == 4) {
                    return 4;
                }
                return result;
            }
            if ((strength_flags & 0x40000) == 0x40000) {
                if ((person_index + strength_flags) % 4 == 1) {
                    format_text(out_text, player_description_text_5);
                } else {
                    format_text(out_text, player_description_text_6);
                    if (current_language_3 == 4) {
                        return 3;
                    }
                    return result;
                }
            } else {
                if ((strength_flags & 0x102000) == 0x102000) {
                    format_text(out_text, player_description_text_7);
                    gender_code = gender_12;
                    result = gender_code;
                    if (current_language_3 == 4) {
                        return 4;
                    }
                    return result;
                }
                if ((strength_flags & 0x200800) == 0x200800) {
                    format_text(out_text, player_description_text_8);
                    gender_code = gender_11;
                    result = gender_code;
                    if (current_language_3 == 4) {
                        return 4;
                    }
                    return result;
                }
                if ((strength_flags & 2048) == 2048) {
                    format_text(out_text, player_description_text_9);
                    gender_code = gender_10;
                    result = gender_code;
                    if (current_language_3 == 4) {
                        return 4;
                    }
                    return result;
                }
                if ((strength_flags & 0x1200) == 0x1200) {
                    format_text(out_text, player_description_text_10);
                    gender_code = gender_9;
                    result = gender_code;
                    if (current_language_3 == 4) {
                        return 4;
                    }
                    return result;
                }
                if ((strength_flags & 0x10000) == 0x10000) {
                    format_text(out_text, player_description_text_11);
                    gender_code = gender_8;
                    result = gender_code;
                    if (current_language_3 == 4) {
                        return 4;
                    }
                    return result;
                }
                result = gender_7;
                if ((strength_flags & 0x1000) == 0x1000) {
                    format_text(out_text, player_description_text_12);
                } else {
                    return result;
                }
            }
        }
    } else if ((s8)(position_flags & 16) != 0) {
        if ((strength_flags & 0x40000) == 0x40000) {
            if ((strength_flags & 0x800200) == 0x800200) {
                format_text(out_text, player_description_text_13);
            }
            format_text(out_text, player_description_text_14);
            return 0;
        }
        if ((strength_flags & 512) != 0 && (s16)(position_flags & 2048) == 0 && (s8)(position_flags & 128) == 0) {
            format_text(out_text, player_description_text_15);
        } else if ((strength_flags & 0x800000) != 0) {
            format_text(out_text, player_description_text_16);
        } else if ((strength_flags & 0x102100) == 0x102100) {
            format_text(out_text, player_description_text_17);
        } else if ((strength_flags & 0x2000) == 0x2000) {
            format_text(out_text, player_description_text_18);
        } else if ((strength_flags & 0x8000) == 0x8000) {
            format_text(out_text, player_description_text_19);
        } else {
            result = gender_6;
            if ((strength_flags & 0x200000) == 0x200000) {
                format_text(out_text, player_description_text_20);
            } else {
                return result;
            }
        }
    } else {
        if ((s8)(strength_flags & 2) != 0) {
            if ((s8)(strength_flags & 4) == 0) {
                if ((strength_flags & 0x200000) == 0x200000) {
                    format_text(out_text, player_description_text_21);
                    result = gender_4;
                    if (current_language_3 == 4) {
                        return 1;
                    }
                    return result;
                }
                result = gender_5;
                if ((strength_flags & 0x10000) == 0x10000) {
                    format_text(out_text, player_description_text_22);
                    result = gender_4;
                    if (current_language_3 == 4) {
                        return 1;
                    }
                }
                return result;
            }
        } else if ((s8)(strength_flags & 4) == 0) {
            result = gender_2;
            if (person_index > -1) {
                value_16 = strength_flags & 1;
                if (value_16 == 0) {
                    if (*(s8 *)((s32)persons + person_index * 110 + 24) > person_index % 3 + 33) {
                        format_text(out_text, player_description_text_23);
                        if (current_language_3 == 4) {
                            return 4;
                        }
                        result = default_gender;
                        return result;
                    }
                    gender_code_2 = default_gender;
                }
                result = gender_code_2;
                if ((person_index + strength_flags) % 3 == 0) {
                    result = gender_code_2;
                    if (value_16 == 0) {
                        person = &persons[person_index];
                        result = gender_code_2;
                        if (*(s8 *)&person->year_of_birth < person_index % 3 + 18) {
                            result = gender_code_2;
                            if (person->international_caps == 0) {
                                format_text(out_text, player_description_text_24);
                                gender_code = gender_code_2;
                                result = gender_code;
                                if (current_language_3 == 4) {
                                    return 4;
                                }
                                return result;
                            }
                        }
                    }
                }
            }
            return result;
        }
        if ((strength_flags & 0x200000) == 0x200000) {
            format_text(out_text, player_description_text_25);
        } else {
            result = gender_3;
            if ((strength_flags & 0x1200) == 0x1200) {
                format_text(out_text, player_description_text_26);
            } else {
                return result;
            }
        }
    }
    result = gender_4;
    if (current_language_3 == 4) {
        return 1;
    }
    return result;
}

// fn_00546ab0 plays
struct T {
    double get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
};
#pragma optimize("p", on)
// number 0x00800000

u32 get_player_strength_flags(Person *person, Club *club)
{
    s32 flags;
    double weighted_stat;
    float weighted_stat_2;
    float weighted_stat_3;
    Player *player;
    double weighted_stat_4;
    s8 attribute_value;
    Player *player_2;
    s8 attribute_value_2;
    s8 attribute_value_3;
    s8 attribute_value_4;
    s8 attribute_value_5;
    s8 attribute_value_6;
    Player *player_3;
    double weighted_stat_5;
    s8 attribute_value_7;
    float wide_2;
    double wide;
    Player *player_4;
    s32 strength;
    float number;
    s32 bonus;
    s8 weighted_stat_6;
    Player *player_5;
    Player *player_6;
    TransferManager *transfer_manager;
    Player *player_7;
    s8 defender;
    strength = 0;
    bonus = 0;
    flags = 0;
    if (club != 0 && person != 0) {
        player_7 = person->player;
        if (player_7->goalkeeper == 20) {
            flags = 1;
        }
        defender = player_7->defender;
        if (defender == 20) {
            if (player_7->central == defender) {
                flags += 4;
            }
            if (defender == 20 && (player_7->right_side == 20 || player_7->left_side == 20)) {
                flags += 2;
            }
        }
        if (player_7->defensive_midfielder == 20 && player_7->left_side < 15 && player_7->right_side < 15) {
            flags += 8;
        }
        if (player_7->midfielder == 20 && player_7->left_side < 15 && player_7->right_side < 15) {
            flags += 16;
        }
        if (player_7->attacking_midfielder == 20) {
            flags += 32;
        }
        if (player_7->attacker == 20) {
            flags += 64;
        }
        if ((u8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 15) > random_below(3)) {
            transfer_manager = all_transfers;
            if (transfer_manager != 0 && transfer_manager->get_agreed_future_move(person, 0) == 0) {
                flags += 0x1000000;
            }
        }
        player_6 = person->player;
        if (player_6 != 0 && player_6->central + player_6->left_side + player_6->right_side + player_6->wing_back + player_6->attacker + player_6->attacking_midfielder + player_6->midfielder + player_6->defensive_midfielder + player_6->defender + player_6->sweeper > 110) {
            flags += 128;
        }
        player_5 = person->player;
        if (player_5->stamina > random_below(3) + 15) {
            flags += 256;
        }
        if (player_stats->get_weighted_stat(player_5, 2, 22, 6.5) > 180.0) {
            weighted_stat_6 = (s32)player_stats->get_weighted_stat(person->player, 2, 13, 6.5);
            if (weighted_stat_6 > 10) {
                bonus = (s32)((double)weighted_stat_6 - 65.0);
            }
            number = player_stats->get_weighted_stat(person->player, 2, 5, 6.5) * 50.0;
            strength = bonus + (s32)(number / ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5));
        }
        player_4 = person->player;
        if (player_4->passing + strength > random_below(50)) {
            flags += 512;
        }
        wide = player_stats->get_weighted_stat(player_4, 2, 14, 6.5);
        wide_2 = wide;
        if (wide > 8.0) {
            flags += 0x800000;
        }
        if (person->player->positioning > random_below(50) && person->player->tackling > random_below(50)) {
            if (wide_2 <= 0.0 || (s8)(s32)wide_2 <= random_below(10) + 5) {
                attribute_value_7 = get_attribute_value(person, person->player, 23);
                if (attribute_value_7 > random_below(5) + 15) {
                    weighted_stat_5 = player_stats->get_weighted_stat(person->player, 2, 7, 6.5) * 150.0;
                    if (!(player_stats->get_weighted_stat(person->player, 2, 22, 6.5) <= weighted_stat_5)) {
                        flags += 1024;
                    }
                }
            } else {
                flags += 1024;
            }
        }
        if (person->player->jumping > random_below(5) + 15) {
            flags += 2048;
        }
        player_4 = (Player *)random_below(5);
        if (person->player->technique > (s32)&player_4->goalkeeper) {
            flags += 0x1000;
        }
        player_3 = person->player;
        if (player_3->work_rate > random_below(5) + 15) {
            flags += 0x2000;
        }
        attribute_value_6 = get_attribute_value(person, player_3, 4);
        if (attribute_value_6 > random_below(5) + 15) {
            flags += 0x4000;
        }
        attribute_value_5 = get_attribute_value(person, person->player, 13);
        if (attribute_value_5 > random_below(5) + 15) {
            flags += 0x20000;
        }
        attribute_value_4 = get_attribute_value(person, person->player, 20);
        if (attribute_value_4 > random_below(5) + 15) {
            flags += 0x100000;
        }
        attribute_value_3 = get_attribute_value(person, person->player, 21);
        if (attribute_value_3 > random_below(5) + 15) {
            flags += 0x200000;
        }
        attribute_value_2 = get_attribute_value(person, person->player, 1);
        if (attribute_value_2 > random_below(5) + 15) {
            flags += 0x400000;
        }
        player_2 = person->player;
        if (player_2->consistency > random_below(3) + 16) {
            flags += 0x8000;
        }
        attribute_value = get_attribute_value(person, player_2, 11);
        if (attribute_value > random_below(4) + 14) {
            weighted_stat_4 = player_stats->get_weighted_stat(person->player, 2, 15, 6.5);
            if ((double)random_below(20) * 0.1 + 7.5 < weighted_stat_4) {
                flags += 0x10000;
            }
        }
        player = person->player;
        if (player_stats->get_weighted_stat(player, 2, 22, 6.5) > (double)(-(player->current_reputation / 10) + 1400)) {
            weighted_stat_2 = player_stats->get_weighted_stat(player, 6, 2, 6.5);
            weighted_stat_3 = player_stats->get_weighted_stat(person->player, 6, 1, 6.5);
            if (((double)random_below(3) * 0.1 + 0.5) * weighted_stat_3 < weighted_stat_2) {
                flags += 0x40000;
            }
        }
        if (player_stats->get_weighted_stat(person->player, 2, 21, 6.5) < 3.0 && player_stats->get_weighted_stat(person->player, 2, 16, 6.5) > 50.0) {
            weighted_stat = player_stats->get_weighted_stat(person->player, 2, 2, 6.5) * 3.0;
            if (player_stats->get_weighted_stat(person->player, 2, 1, 6.5) > weighted_stat) {
                flags += 0x80000;
            }
        }
        return flags;
    }
    return 0;
}

// fn_005470d0 plays alone
#include "game.h"
struct T {
    double get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
};
#pragma optimize("p", on)
namespace here {
    s8 fn_00543540(s32, s32, s32);
}
// number 0x00800000

u32 get_player_weakness_flags(Person *person, Club *club)
{
    s32 flags;
    s32 result;
    s32 value;
    double weighted_stat;
    float number;
    s8 rating_value;
    Player *player;
    float weighted_stat_2;
    s8 second_rating;
    Player *player_2;
    Player *player_3;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    s16 jadedness;
    Injury *injury;
    float weighted_stat_3;
    Player *player_7;
    s32 result_2;
    s32 penalty;
    float scaled_stat;
    s32 weighted_base;
    s8 weighted_stat_4;
    s32 selection_rating;
    s16 slot_player;
    s8 shirt;
    Player *player_8;
    s32 limit;
    s16 jadedness_2;
    float stat_sum;
    float bonus_stat;
    Player *player_9;
    s8 defender;
    Player *player_10;
    s8 defensive_midfielder;
    s8 midfielder;
    s8 attacking_midfielder;
    s8 attacker;
    flags = 0;
    value = 0;
    result = 0;
    if (club != 0 && person != 0) {
        player_10 = person->player;
        defender = player_10->defender;
        if (defender == 20) {
            flags = 0;
            if (player_10->central == defender) {
                flags = 32;
                value = 32;
            }
            result = value;
            if (defender == 20) {
                if (player_10->right_side == 20 || player_10->left_side == 20) {
                    flags += 16;
                    result = flags;
                }
            }
        }
        defensive_midfielder = player_10->defensive_midfielder;
        if (defensive_midfielder == 20 && player_10->left_side < 15 && player_10->right_side < 15) {
            flags += 64;
            result = flags;
        }
        midfielder = player_10->midfielder;
        if (midfielder == 20 && player_10->left_side < 15 && player_10->right_side < 15) {
            flags += 128;
            result = flags;
        }
        attacking_midfielder = player_10->attacking_midfielder;
        if (attacking_midfielder == 20) {
            flags += 256;
            result = flags;
        }
        attacker = player_10->attacker;
        if (attacker == 20) {
            result = flags + 512;
            flags = result;
        }
        if (player_10 != 0) {
            flags = result;
            if (player_10->central + player_10->left_side + player_10->right_side + player_10->wing_back + player_10->sweeper + attacker + attacking_midfielder + midfielder + defensive_midfielder + defender > 110) {
                flags = result + 0x800000;
            }
        }
        if (person->temperament < random_below(4) + 5) {
            player_9 = person->player;
            if (player_9->aggression > 15 || player_9->dirtiness < 6) {
                bonus_stat = player_stats->get_weighted_stat(player_9, 2, 11, 6.5) * 3.0;
                stat_sum = player_stats->get_weighted_stat(person->player, 2, 10, 6.5) + bonus_stat;
                if (player_stats->get_weighted_stat(person->player, 2, 1, 6.5) * 0.5 < stat_sum) {
                    flags++;
                }
            }
        }
        limit = 4;
        jadedness_2 = injury_manager->get_jadedness(person->id);
        if (jadedness_2 > random_below(1000) + 500) {
            limit = 8;
        }
        result = random_below(12);
        if (person->player->natural_fitness < result) {
            limit += 3;
        }
        player_8 = person->player;
        if (player_8->stamina < random_below(limit) + 8 && player_8->goalkeeper < 20) {
            flags += 2;
        }
        shirt = tactics_manager->find_shirt_of_player(club, person, 0);
        if (shirt > -1 && shirt < 11) {
            slot_player = ((Formation *)tactics_manager->get_club_formation(club, 0))->get_slot_player(shirt, 0);
            selection_rating = rate_player_for_selection(person, slot_player, 2048, 0, -1, 0);
            if (selection_rating < random_below(40) + 150) {
                flags += 4;
            }
        }
        penalty = 0;
        weighted_base = 0;
        if (player_stats->get_weighted_stat(person->player, 2, 22, 6.5) > 180.0) {
            weighted_stat_4 = (s32)player_stats->get_weighted_stat(person->player, 2, 13, 6.5);
            if (weighted_stat_4 > 10) {
                weighted_base = -weighted_stat_4 + 70;
            }
            scaled_stat = player_stats->get_weighted_stat(person->player, 2, 5, 6.5) * -50.0;
            penalty = weighted_base + (s32)(scaled_stat / ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5));
        }
        result_2 = random_below(-50) + penalty;
        if (person->player->passing < result_2) {
            flags += 1024;
        }
        result_2 = random_below(-50);
        player_7 = person->player;
        if (player_7->positioning < result_2 && player_7->tackling < random_below(-50)) {
            weighted_stat_3 = player_stats->get_weighted_stat(player_7, 2, 14, 6.5);
            if (weighted_stat_3 > 0.0 && (s8)(s32)weighted_stat_3 < random_below(10)) {
                flags += 2048;
            }
        }
        injury = injury_manager;
        if (injury != 0) {
            jadedness = injury->get_jadedness(person->id);
            if (jadedness > random_below(500) + 750) {
                flags += 8;
            }
        }
        player_6 = person->player;
        if (player_6->jumping < random_below(15)) {
            flags += 0x1000;
        }
        if (player_6->goalkeeper < 20) {
            player_5 = person->player;
            if (player_5->technique < random_below(10)) {
                flags += 0x2000;
            }
            if (player_5->goalkeeper < 20) {
                result = random_below(12);
                if (person->player->work_rate < result) {
                    flags += 0x4000;
                }
            }
        }
        player_4 = person->player;
        if (player_4->anticipation < random_below(-50)) {
            flags += 0x8000;
        }
        if (player_4->goalkeeper < 20) {
            player_3 = person->player;
            if (player_3->dirtiness + player_3->aggression > random_below(20) + 25) {
                flags += 0x10000;
            }
        }
        player_2 = person->player;
        if (player_2->consistency < -random_below(10) + 12) {
            flags += 0x20000;
        }
        if (player_2->defender < 15) {
            second_rating = here::fn_00543540((s32)person, (s32)player_2, 11);
            if (second_rating > random_below(4) + 14) {
                weighted_stat_2 = player_stats->get_weighted_stat(person->player, 2, 15, 6.5);
                if (weighted_stat_2 > 0.0 && weighted_stat_2 < (double)here::fn_00543540((s32)person, (s32)person->player, 11) * 0.28) {
                    flags += 0x40000;
                }
            }
        }
        player = person->player;
        if (player->flair > random_below(5) + 13) {
            flags += 0x80000;
        }
        if (player_stats->get_weighted_stat(player, 2, 22, 6.5) > 180.0) {
            rating_value = here::fn_00543540((s32)person, (s32)person->player, 12);
            number = player_stats->get_weighted_stat(person->player, 2, 16, 6.5) + (double)rating_value - 10.0;
            if ((double)(random_below(20) + 20) > number) {
                weighted_stat = player_stats->get_weighted_stat(person->player, 6, 2, 6.5);
                if (player_stats->get_weighted_stat(person->player, 6, 1, 6.5) * 0.35 > weighted_stat) {
                    flags += 0x100000;
                }
            }
        }
        if (player_stats->get_weighted_stat(person->player, 2, 21, 6.5) < 3.0 && player_stats->get_weighted_stat(person->player, 2, 16, 6.5) > 50.0) {
            flags += 0x200000;
        }
        if (here::fn_00543540((s32)person, (s32)person->player, 20) < 7 || here::fn_00543540((s32)person, (s32)person->player, 20) < person->player->current_ability / 15) {
            flags += 0x400000;
        }
        return flags;
    }
    return 0;
}

// fn_00547770 exact
u32 get_club_default_lookup(Club *object)
{
    if (object == 0) {
        return 0;
    }
    return get_club_season_dates(object, 0, 0);
}

// fn_00547790 exact
u32 does_club_favour_person(Person *first, Club *second)
{
    if (!first || !second) {
        return 0;
    }
    if (second->favourite_staff[0] == first || second->favourite_staff[1] == first || second->favourite_staff[2] == first) {
        return 1;
    }
    return 0;
}

// fn_005477d0 exact
u32 does_club_dislike_person(Person *first, Club *second)
{
    if (!first || !second) {
        return 0;
    }
    if (second->disliked_staff[0] == first || second->disliked_staff[1] == first || second->disliked_staff[2] == first) {
        return 1;
    }
    return 0;
}

// fn_00547810 exact
u32 is_favourite_person_of(Person *target, Person *object)
{
    Preferences *table;
    if (!target || !object) {
        return 0;
    }
    table = object->preferences;
    if (!table) {
        return 0;
    }
    if (table->favourite_staff[0] == target || table->favourite_staff[1] == target || table->favourite_staff[2] == target) {
        return 1;
    }
    return 0;
}

// fn_00547840 exact
u32 is_disliked_person_of(Person *target, Person *object)
{
    Preferences *table;
    if (!target || !object) {
        return 0;
    }
    table = object->preferences;
    if (!table) {
        return 0;
    }
    if (table->disliked_staff[0] == target || table->disliked_staff[1] == target || table->disliked_staff[2] == target) {
        return 1;
    }
    return 0;
}

// fn_00547870 exact
void add_club_favourite_person(Club *club, Person *person, s32 replace_random)
{
    Person *favourite_staff;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    if (club != 0 && person != 0) {
        favourite_staff_3 = club->favourite_staff[0];
        if (favourite_staff_3 != person) {
            favourite_staff_2 = club->favourite_staff[1];
            if (favourite_staff_2 != person) {
                favourite_staff = club->favourite_staff[2];
                if (favourite_staff != person) {
                    if (club->disliked_staff[0] == person) {
                        club->disliked_staff[0] = 0;
                        return;
                    }
                    if (club->disliked_staff[1] == person) {
                        club->disliked_staff[1] = 0;
                        return;
                    }
                    if (club->disliked_staff[2] == person) {
                        club->disliked_staff[2] = 0;
                        return;
                    }
                    if (favourite_staff_3 == 0) {
                        club->favourite_staff[0] = person;
                        return;
                    }
                    if (favourite_staff_2 == 0) {
                        club->favourite_staff[1] = person;
                        return;
                    }
                    if (favourite_staff == 0) {
                        club->favourite_staff[2] = person;
                        return;
                    }
                    if (replace_random != 0) {
                        switch (random_below(3)) {
                        case 0:
                            club->favourite_staff[0] = person;
                            return;
                        case 1:
                            club->favourite_staff[1] = person;
                            return;
                        case 2:
                            club->favourite_staff[2] = person;
                            return;
                        }
                    }
                }
            }
        }
    }
}

// fn_00547940 exact
void add_club_disliked_person(Club *club, Person *person, s32 replace_random)
{
    Person *disliked_staff;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    if (club != 0 && person != 0) {
        disliked_staff_3 = club->disliked_staff[0];
        if (disliked_staff_3 != person) {
            disliked_staff_2 = club->disliked_staff[1];
            if (disliked_staff_2 != person) {
                disliked_staff = club->disliked_staff[2];
                if (disliked_staff != person) {
                    if (club->favourite_staff[0] == person) {
                        club->favourite_staff[0] = 0;
                        return;
                    }
                    if (club->favourite_staff[1] == person) {
                        club->favourite_staff[1] = 0;
                        return;
                    }
                    if (club->favourite_staff[2] == person) {
                        club->favourite_staff[2] = 0;
                        return;
                    }
                    if (disliked_staff_3 == 0) {
                        club->disliked_staff[0] = person;
                        return;
                    }
                    if (disliked_staff_2 == 0) {
                        club->disliked_staff[1] = person;
                        return;
                    }
                    if (disliked_staff == 0) {
                        club->disliked_staff[2] = person;
                        return;
                    }
                    if (replace_random != 0) {
                        switch (random_below(3)) {
                        case 0:
                            club->disliked_staff[0] = person;
                            return;
                        case 1:
                            club->disliked_staff[1] = person;
                            return;
                        case 2:
                            club->disliked_staff[2] = person;
                            return;
                        }
                    }
                }
            }
        }
    }
}

// fn_00547a10 exact
void add_favourite_person(Person *person, Person *other, s32 replace_random)
{
    Preferences *preferences_2;
    Person *favourite_staff;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (other != 0) {
                favourite_staff_3 = preferences_2->favourite_staff[0];
                if (favourite_staff_3 != other) {
                    favourite_staff_2 = preferences_2->favourite_staff[1];
                    if (favourite_staff_2 != other) {
                        favourite_staff = preferences_2->favourite_staff[2];
                        if (favourite_staff != other) {
                            if (preferences_2->disliked_staff[0] == other) {
                                preferences_2->disliked_staff[0] = 0;
                                return;
                            }
                            if (preferences_2->disliked_staff[1] == other) {
                                preferences_2->disliked_staff[1] = 0;
                                return;
                            }
                            if (preferences_2->disliked_staff[2] == other) {
                                preferences_2->disliked_staff[2] = 0;
                                return;
                            }
                            if (favourite_staff_3 == 0) {
                                preferences_2->favourite_staff[0] = other;
                                return;
                            }
                            if (favourite_staff_2 == 0) {
                                preferences_2->favourite_staff[1] = other;
                                return;
                            }
                            if (favourite_staff == 0) {
                                preferences_2->favourite_staff[2] = other;
                                return;
                            }
                            if (replace_random != 0) {
                                s32 result = random_below(3);
                                switch (result) {
                                case 2:
                                    person->preferences->favourite_staff[2] = other;
                                    break;
                                case 1:
                                    person->preferences->favourite_staff[1] = other;
                                    break;
                                case 0:
                                    person->preferences->favourite_staff[0] = other;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_00547af0 exact
void add_disliked_person(Person *person, Person *other, s32 replace_random)
{
    Preferences *preferences_2;
    Person *disliked_staff;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    if (person != other) {
        if (person != 0) {
            preferences_2 = person->preferences;
            if (preferences_2 != 0) {
                if (other != 0) {
                    disliked_staff_3 = preferences_2->disliked_staff[0];
                    if (disliked_staff_3 != other) {
                        disliked_staff_2 = preferences_2->disliked_staff[1];
                        if (disliked_staff_2 != other) {
                            disliked_staff = preferences_2->disliked_staff[2];
                            if (disliked_staff != other) {
                                if (preferences_2->favourite_staff[0] == other) {
                                    preferences_2->favourite_staff[0] = 0;
                                    return;
                                }
                                if (preferences_2->favourite_staff[1] == other) {
                                    preferences_2->favourite_staff[1] = 0;
                                    return;
                                }
                                if (preferences_2->favourite_staff[2] == other) {
                                    preferences_2->favourite_staff[2] = 0;
                                    return;
                                }
                                if (disliked_staff_3 == 0) {
                                    preferences_2->disliked_staff[0] = other;
                                    return;
                                }
                                if (disliked_staff_2 == 0) {
                                    preferences_2->disliked_staff[1] = other;
                                    return;
                                }
                                if (disliked_staff == 0) {
                                    preferences_2->disliked_staff[2] = other;
                                    return;
                                }
                                if (replace_random != 0) {
                                    s32 result = random_below(3);
                                    switch (result) {
                                    case 2:
                                        person->preferences->disliked_staff[2] = other;
                                        break;
                                    case 1:
                                        person->preferences->disliked_staff[1] = other;
                                        break;
                                    case 0:
                                        person->preferences->disliked_staff[0] = other;
                                        break;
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

// fn_00547bd0 exact
void remove_club_favourite_person(Club *object, Person *value)
{
    if (object == 0 || value == 0) {
        object;
        return;
    }
    if (object->favourite_staff[0] == value) {
        object->favourite_staff[0] = 0;
    } else {
        if (object->favourite_staff[1] == value) {
            object->favourite_staff[1] = 0;
        } else {
            if (object->favourite_staff[2] == value) {
                object->favourite_staff[2] = 0;
            }
        }
    }
    object;
}

// fn_00547c10 exact
void remove_favourite_person(Person *object, Person *target)
{
    Preferences *table;
    if (!object) {
        0;
        return;
    }
    table = object->preferences;
    if (!table || !target) {
        table;
        return;
    }
    if (table->favourite_staff[0] == target) {
        table->favourite_staff[0] = 0;
    } else {
        if (table->favourite_staff[1] == target) {
            table->favourite_staff[1] = 0;
        } else {
            if (table->favourite_staff[2] == target) {
                table->favourite_staff[2] = 0;
            }
        }
    }
    table;
}

// fn_00547c50 exact
void remove_disliked_person(Person *object, Person *target)
{
    Preferences *table;
    if (!object) {
        0;
        return;
    }
    table = object->preferences;
    if (!table || !target) {
        table;
        return;
    }
    if (table->disliked_staff[0] == target) {
        table->disliked_staff[0] = 0;
    } else {
        if (table->disliked_staff[1] == target) {
            table->disliked_staff[1] = 0;
        } else {
            if (table->disliked_staff[2] == target) {
                table->disliked_staff[2] = 0;
            }
        }
    }
    table;
}

// fn_00547c90 exact
u8 count_disliked_people_at_club(Person *person, Club *club)
{
    Person *disliked_staff;
    Preferences *preferences_2;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    s8 count = 0;
    if (person != 0) {
        preferences_2 = person->preferences;
        count = 0;
        if (preferences_2 != 0) {
            count = 0;
            if (club != 0) {
                disliked_staff_3 = preferences_2->disliked_staff[0];
                count = 0;
                if (disliked_staff_3 != 0) {
                    count = 0;
                    if (disliked_staff_3->club == club) {
                        count = 1;
                    }
                }
                disliked_staff_2 = preferences_2->disliked_staff[1];
                if (disliked_staff_2 != 0 && disliked_staff_2->club == club) {
                    count++;
                }
                disliked_staff = preferences_2->disliked_staff[2];
                if (disliked_staff != 0 && disliked_staff->club == club) {
                    count++;
                }
            }
        }
    }
    return count;
}

// fn_00547ce0 exact
u8 count_favourite_people_at_club(Person *person, Club *club)
{
    Person *favourite_staff;
    Preferences *preferences_2;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    s8 count = 0;
    if (person != 0) {
        preferences_2 = person->preferences;
        count = 0;
        if (preferences_2 != 0) {
            count = 0;
            if (club != 0) {
                favourite_staff_3 = preferences_2->favourite_staff[0];
                count = 0;
                if (favourite_staff_3 != 0) {
                    count = 0;
                    if (favourite_staff_3->club == club) {
                        count = 1;
                    }
                }
                favourite_staff_2 = preferences_2->favourite_staff[1];
                if (favourite_staff_2 != 0 && favourite_staff_2->club == club) {
                    count++;
                }
                favourite_staff = preferences_2->favourite_staff[2];
                if (favourite_staff != 0 && favourite_staff->club == club) {
                    count++;
                }
            }
        }
    }
    return count;
}

// fn_00547d30 exact
u32 is_disliked_club(Person *object, Club *target)
{
    Preferences *table;
    if (!object) {
        return 0;
    }
    table = object->preferences;
    if (!table || !target) {
        return 0;
    }
    if (table->disliked_clubs[0] == target || table->disliked_clubs[1] == target || table->disliked_clubs[2] == target) {
        return 1;
    }
    return 0;
}

// fn_00547d60 exact
u32 is_favourite_club(Person *object, Club *target)
{
    Preferences *table;
    if (!object) {
        return 0;
    }
    table = object->preferences;
    if (!table || !target) {
        return 0;
    }
    if (table->favourite_clubs[0] == target || table->favourite_clubs[1] == target || table->favourite_clubs[2] == target) {
        return 1;
    }
    return 0;
}

// fn_00547d90 exact
void add_favourite_club(Person *person, Club *club, s32 replace_random)
{
    Preferences *preferences_2;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (club != 0) {
                if (club->favourite_staff[0] != person) {
                    if (club->favourite_staff[1] != person) {
                        if (club->favourite_staff[2] != person) {
                            if (preferences_2->disliked_clubs[0] == club) {
                                preferences_2->disliked_clubs[0] = 0;
                                return;
                            }
                            if (preferences_2->disliked_clubs[1] == club) {
                                preferences_2->disliked_clubs[1] = 0;
                                return;
                            }
                            if (preferences_2->disliked_clubs[2] == club) {
                                preferences_2->disliked_clubs[2] = 0;
                                return;
                            }
                            if (preferences_2->favourite_clubs[0] == 0) {
                                preferences_2->favourite_clubs[0] = club;
                                return;
                            }
                            if (preferences_2->favourite_clubs[1] == 0) {
                                preferences_2->favourite_clubs[1] = club;
                                return;
                            }
                            if (preferences_2->favourite_clubs[2] == 0) {
                                preferences_2->favourite_clubs[2] = club;
                                return;
                            }
                            if (replace_random != 0) {
                                s32 result = random_below(3);
                                switch (result) {
                                case 2:
                                    person->preferences->favourite_clubs[2] = club;
                                    break;
                                case 1:
                                    person->preferences->favourite_clubs[1] = club;
                                    break;
                                case 0:
                                    person->preferences->favourite_clubs[0] = club;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_00547e70 exact
void add_disliked_club(Person *person, Club *club, s32 replace_random)
{
    Preferences *preferences_2;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (club != 0) {
                if (club->disliked_staff[0] != person) {
                    if (club->disliked_staff[1] != person) {
                        if (club->disliked_staff[2] != person) {
                            if (preferences_2->favourite_clubs[0] == club) {
                                preferences_2->favourite_clubs[0] = 0;
                                return;
                            }
                            if (preferences_2->favourite_clubs[1] == club) {
                                preferences_2->favourite_clubs[1] = 0;
                                return;
                            }
                            if (preferences_2->favourite_clubs[2] == club) {
                                preferences_2->favourite_clubs[2] = 0;
                                return;
                            }
                            if (preferences_2->disliked_clubs[0] == 0) {
                                preferences_2->disliked_clubs[0] = club;
                                return;
                            }
                            if (preferences_2->disliked_clubs[1] == 0) {
                                preferences_2->disliked_clubs[1] = club;
                                return;
                            }
                            if (preferences_2->disliked_clubs[2] == 0) {
                                preferences_2->disliked_clubs[2] = club;
                                return;
                            }
                            if (replace_random != 0) {
                                s32 result = random_below(3);
                                switch (result) {
                                case 2:
                                    person->preferences->disliked_clubs[2] = club;
                                    break;
                                case 1:
                                    person->preferences->disliked_clubs[1] = club;
                                    break;
                                case 0:
                                    person->preferences->disliked_clubs[0] = club;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_00547f50 exact
void remove_favourite_club(Person *object, Club *target)
{
    Preferences *table;
    if (!object) {
        0;
        return;
    }
    table = object->preferences;
    if (!table || !target) {
        table;
        return;
    }
    if (table->favourite_clubs[0] == target) {
        table->favourite_clubs[0] = 0;
    } else {
        if (table->favourite_clubs[1] == target) {
            table->favourite_clubs[1] = 0;
        } else {
            if (table->favourite_clubs[2] == target) {
                table->favourite_clubs[2] = 0;
            }
        }
    }
    table;
}

// fn_00547f90 exact
void fade_personal_opinions(Person *person)
{
    Preferences *preferences_2;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (preferences_2->favourite_staff[0] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[0] = 0;
            }
            if (person->preferences->favourite_staff[1] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[1] = 0;
            }
            if (person->preferences->favourite_staff[2] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[2] = 0;
            }
            if (person->preferences->disliked_staff[0] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[0] = 0;
            }
            if (person->preferences->disliked_staff[1] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[1] = 0;
            }
            if (person->preferences->disliked_staff[2] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[2] = 0;
            }
        }
    }
}

// fn_00548090 exact
void list_favourite_people(Person *person, u32 out_list, u32 out_count)
{
    Preferences *x;
    Person *v;
    s8 idx;
    *(u8 *)out_count = 0;
    if (person == 0) {
        return;
    }
    x = person->preferences;
    if (x == 0) {
        return;
    }
    if (out_list == 0) {
        return;
    }
    v = x->favourite_staff[0];
    if (v != 0) {
        *(u32 *)out_list = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->favourite_staff[1];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->favourite_staff[2];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
}

// fn_005480f0 exact
void list_disliked_people(Person *person, s32 out_list, s32 out_count)
{
    Preferences *x;
    Person *v;
    s8 idx;
    *(u8 *)out_count = 0;
    if (person == 0) {
        return;
    }
    x = person->preferences;
    if (x == 0) {
        return;
    }
    if (out_list == 0) {
        return;
    }
    v = x->disliked_staff[0];
    if (v != 0) {
        *(u32 *)out_list = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->disliked_staff[1];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
    x = person->preferences;
    v = x->disliked_staff[2];
    if (v != 0) {
        idx = *(s8 *)out_count;
        ((u32 *)out_list)[(u32)(s32)idx] = (u32)v;
        *(u8 *)out_count = (u8)(*(u8 *)out_count + 1u);
    }
}

// fn_00548150 exact
s8 count_players_with_position(Club *club, s32 position_flags)
{
    Person *person;
    Person **squad;
    s8 result = 0;
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && get_position_flags(person) == position_flags) {
            result++;
        }
        squad++;
    }
    return result;
}

// fn_005481a0 plays
u32 get_position_flags(Person *person)
{
    Player *player;
    if (person == 0) {
        return 0;
    }
    player = person->player;
    if (player == 0) {
        return 0;
    }
    if (player->goalkeeper == 20) {
        return 1;
    }
    s32 flags = 0;
    if (player->left_side == 20) {
        flags = 128;
        if (player->central > 10) {
            flags = 384;
        }
    }
    if (player->right_side == 20) {
        flags = flags | 2048;
        if (player->central > 10) {
            flags = flags | 1024;
        }
    }
    if (player->central == 20) {
        flags = flags | 1792;
    }
    s8 sweeper = player->sweeper;
    if (sweeper == 20) {
        flags = flags | 2;
    }
    s8 defender = player->defender;
    if (defender == 20) {
        flags = flags | 4;
    }
    s8 defensive_midfielder = player->defensive_midfielder;
    if (defensive_midfielder == 20) {
        flags = flags | 24;
    }
    s8 midfielder = player->midfielder;
    if (midfielder == 20) {
        flags = flags | 56;
    }
    s8 attacking_midfielder = player->attacking_midfielder;
    if (attacking_midfielder == 20) {
        flags = flags | 48;
    }
    s8 attacker = player->attacker;
    if (attacker == 20) {
        flags = flags | 64;
        if (attacking_midfielder != attacker && midfielder != attacker && defensive_midfielder != attacker && defender != attacker && sweeper != attacker) {
            flags = flags | 1792;
        }
    }
    if (flags == 0) {
        if (sweeper >= 15) {
            return 2;
        }
        if (defender >= 15) {
            return 4;
        }
        if (defensive_midfielder >= 15) {
            return 24;
        }
        if (midfielder >= 15) {
            return 56;
        }
        if (attacking_midfielder >= 15) {
            return 48;
        }
        if (attacker >= 15) {
            if (attacking_midfielder != 20) {
                if (midfielder != 20) {
                    if (defensive_midfielder != 20) {
                        if (defender != 20) {
                            if (sweeper != 20) {
                                return 1856;
                            }
                        }
                    }
                }
            }
            return 64;
        }
        return 16;
    }
    return flags;
}
