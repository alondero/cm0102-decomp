#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 RESERVE;  // g_009cf684
extern "C" s32 EUROPEAN_CHAMPIONS_CUP;  // g_009cf6e8
extern "C" s32 UEFA_CUP;  // g_009cf6f0
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" u8 g_00a15934[];
extern "C" u8 g_00a1593c[];
extern "C" u8 g_00a1594c[];
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 g_00a520c2[];
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae28f0;
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 g_00c520c2[];
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 g_00de1f54;
s8 get_table_clash_type(s32, s32);  // fn_004b02e0
s32 has_club_league_table(s32);  // fn_004b0700
s32 fn_0053b900(s32);  // is_human_club
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void assign_players_to_positions(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2000
void enforce_team_selection_rules(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e8910
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 fn_0048f150(s32);  // is_club_still_competing
    s32 find_club_record(s32);  // fn_004a4850
    s32 find_second_contract(s32);  // fn_004cf6d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 check_player_suspended(s32, s32, s32, s32);  // fn_0055d270
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s16 get_slot_player(s32, s32);  // fn_005b2ae0
    void set_tactic_flag(s32);  // fn_005b50d0
    s64 fn_005b5270(s32);
    s8 get_man_status(s32);  // fn_005b57c0
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s32, s32);  // fn_005fea50
    s8 get_injury_state(s32);  // fn_0062c400
    s32 next_item();  // fn_0068d1b0
    s8 select_match_squad(s32, s32);  // fn_006dbc50
    void set_tactical_instructions();  // fn_006ddab0
    s8 choose_team_mentality();  // fn_006df460
    void choose_formation(s32, s32, s32, s32);  // fn_006e0230
    void add_player_to_squad(s32, s32, s32);  // fn_006e0d00
    s32 find_best_captain_person(s32, s32);  // fn_006e1940
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    s32 get_selected_player(s32, s32, s32);  // fn_008968f0
    void set_selected_player(s32, s32, s32, s32);  // fn_00896a90
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s8 check_signing_rules(s32, s32);  // fn_008cf5e0
    s32 fn_008cf880(s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
s8 T::select_match_squad(s32 opponent, s32 mode)
{
    u8 whole_frame[1800];
    s32 self = (s32)this;
    u32 o_frame_28_plain[2];
    u32 o_frame_c_plain[2];




    u8 text[8];
    s32 value;
    s32 value_2;









    s32 i;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s8 result;
    s32 value_13;
    u32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s8 value_18;
    s8 value_19;
    s32 value_20;
    s32 value_21;
    s32 best_captain_person;
    s32 value_22;
    s32 person;
    s8 value_23;
    s8 o_frame_c_plain_2;
    s8 count;
    s32 value_24;
    s32 value_25;
    s32 result_2;
    s32 o_frame_c_plain_3;
    s8 reserve_count;
    s8 value_26;
    s32 extra;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s8 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 use_pending;
    s8 value_46;
    s32 person_2;
    s32 slot;
    s16 value_47;
    s32 value_48;
    s8 value_49;
    s8 value_50;
    s64 value_51;
    s32 value_52;
    s64 value_53;
    s32 value_54;
    s16 slot_player;
    s32 value_55;
    s16 slot_player_2;
    s16 value_56;
    s32 value_57;
    s32 value_58;
    s64 value_59;
    s32 value_60;
    s16 slot_player_3;
    s32 value_61;
    s16 slot_player_4;
    s8 value_62;
    s16 value_63;
    s8 value_64;
    s16 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s16 o_frame_c_plain_4;
    s8 value_69;
    s32 best_captain_person_2;
    s8 value_70;
    s32 is_human_club;
    s32 club;
    s32 value_71;
    s32 value_72;
    s32 result_3;
    s8 value_73;
    s8 value_74;
    s32 value_75;
    s32 person_3;
    s8 value_76;
    s8 value_77;
    s8 shirt;
    s32 linked_club;
    s32 unused;
    s32 value_78;
    s32 unused_2;
    s32 offer;
    s32 value_79;
    s32 is_human_club_2;
    s8 value_80;
    s8 j;
    s8 reserve;
    s32 value_81;
    s32 value_82;
    s32 count_2;
    s32 person_4;
    s32 best_captain_person_3;
    s32 value_83;
    s8 value_84;
    s8 value_85;
    s32 person_5;
    s32 linked_club_2;
    s32 unused_3;
    s32 value_86;
    s32 unused_4;
    s32 item;
    s32 competition;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    double number;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    double number_2;
    double number_3;
    s8 club_squad_count;
    double number_4;
    s32 o_frame_c_2;
    s32 value_94;
    s32 value_95;
    s32 o_frame_c_3;
    s32 value_96;
    s32 value_97;
    s32 o_frame_c_4;
    s32 value_98;
    s32 value_99;
    s32 o_frame_c_5;
    s32 value_100;
    s32 value_101;
    s32 o_frame_c_6;
    s32 value_102;
    s32 value_103;
    s32 o_frame_c_7;
    s32 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    double number_5;
    double number_6;
    double number_7;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 home_club;
    double number_8;
    s32 value_114;
    s32 value_115;
    s32 home_club_2;
    u8 value_116;
    s32 club_record;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s8 value_120;
    s32 club_2;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    s32 away_club;
    s32 value_124;
    s32 value_125;
    s32 value_126;
    s32 is_club_still_competing;
    s32 value_127;
    s32 value_128;
    s16 value_129;
    s32 club_3;
    s32 club_4;
    NEVER_SET(*(u16 *)((*(u8 (*)[100])(whole_frame + 452)) + 22), 0x8c17);
    value_48 = 0;
    result = 0;
    {
    List list;
    {
    Date date;
    {
    Date result_4 = ((T *)(u32)game_date)->add_days_to_date(2);
    value_80 = 0;
    value_74 = 0;
    if (opponent == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 372);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    memset((s32 *)(*(u8 (*)[100])(whole_frame + 152)), 0, 300);
    value_21 = *(s32 *)(self + 18);
    club_4 = *(s32 *)(self + 47);
    *(s32 *)(*(u8 (*)[20])(whole_frame + 64)) = 0;
    value_20 = *(s32 *)(value_21 + 0x4792);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 64)) + 4) = 0;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 64)) + 8) = 0;
    value_19 = *(s8 *)(value_20 + 77);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 64)) + 12) = 0;
    value_18 = (value_19 & 15) + 11;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 64)) + 16) = 0;
    club_squad_count = count_club_squad(club_4, 0, 1);
    *(s8 *)(self + 22) = 0;
    item = 0;
    if (*(s8 *)(self + 25) == 0) {
        club_3 = *(s32 *)(self + 47);
        item = 0;
        if (*(s16 *)(club_3 + 128) >= 0x1770) {
            item = 0;
            if (*(s32 *)*(s32 *)(self + 55) != -2) {
                item = 0;
                if (is_managed_by_human(club_3, 0, 1, 0, 0) == 0) {
                    item = 0;
                    if (fn_0053b900(*(s32 *)(self + 47)) == 0) {
                        item = 0;
                        if (club_squad_count > 30) {
                            Date o_frame_8c = ((T *)(u32)game_date)->add_days_to_date(1);
                            Date result_5 = ((T *)(u32)game_date)->add_days_to_date(7);
                            item = 0;
                            if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&o_frame_8c, *(s32 *)((u8 *)&o_frame_8c + 2), *(s32 *)&result_5, *(s32 *)((u8 *)&result_5 + 2), *(s32 *)*(s32 *)(self + 47), (u32)(u8 *)&list, -1, -2, 1) != 0) {
                                value_93 = *(s32 *)(self + 55);
                                value_92 = *(s32 *)(value_93 + 20);
                                value_128 = *(s32 *)value_92;
                                if (value_128 == INTER_TOTO_CUP) {
                                    value_91 = *(s16 *)(opponent + 128) / 3 + *(s16 *)(UEFA_CUP * 107 + competitions + 105) * 333;
                                } else {
                                    value_91 = *(s16 *)(opponent + 128) / 3 + *(s16 *)(value_92 + 105) * 333;
                                    if (*(s8 *)(value_93 + 58) == 8) {
                                        if (*(s8 *)(self + 24) != 1) {
                                            value_129 = *(s16 *)(value_93 + 48);
                                            if (value_129 != 120 && value_129 != 121 && value_129 != 122 && value_129 != 123 && value_129 != 124 && value_129 != 130 && value_129 != 131 && value_129 != 132 && value_129 != 133 && value_129 != 134 && value_129 != 135 && value_129 != 150 && value_129 != 151 && value_129 != 152 && value_129 != 153 && value_129 != 154) {
                                                if (value_129 != 155) {
                                                    goto L34_l;
                                                }
                                            }
                                        }
                                    } else if (value_128 != EUROPEAN_CHAMPIONS_CUP || *(s8 *)(value_93 + 66) != -1) {
                                        goto L34_l;
                                    }
                                    *(s8 *)(self + 22) = 1;
                                }
                            L34_l:;
                                ;
                                *(s32 *)&o_frame_c_plain = *(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429);
                                number = (double)*(s32 *)&o_frame_c_plain * 0.06666666666666667 + 1.0;
                                if (number > 1.4) {
                                    number = 1.4;
                                }
                                value_90 = (s32)((double)value_91 * number);
                                if (get_table_clash_type(opponent, *(s32 *)(self + 47)) != 0) {
                                    value_90 = (s32)((double)value_90 * 1.75);
                                    *(s8 *)(self + 22) = 1;
                                } else {
                                    value_127 = *(s32 *)(self + 47);
                                    if (opponent == *(s32 *)(value_127 + 179) || opponent == *(s32 *)(value_127 + 183) || opponent == *(s32 *)(value_127 + 187)) {
                                        value_90 = (s32)((double)value_90 * 1.5);
                                    }
                                }
                                is_club_still_competing = ((T *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 55) * 4))->fn_0048f150(*(s32 *)(self + 47));
                                if (is_club_still_competing == 0) {
                                    *(s8 *)(self + 22) = is_club_still_competing;
                                    value_126 = *(s32 *)(self + 27);
                                    if (value_126 != 0) {
                                        *(s32 *)&o_frame_c_plain = *(s8 *)(value_126 + 92);
                                        value_90 = (s32)((double)value_90 * ((double)*(s32 *)&o_frame_c_plain * 0.04));
                                    } else {
                                        value_90 = value_90 / 2;
                                    }
                                }
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                item = ((T *)(u32)(u8 *)&list)->next_item();
                                if (item != 0 && *(s32 *)item != -2) {
                                    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(Date(*(s16 *)(item + 42), *(s16 *)(item + 40))));
                                    away_club = *(s32 *)(self + 47);
                                    home_club = *(s32 *)(item + 28);
                                    value_112 = *(s32 *)(item + 20);
                                    if (away_club == home_club) {
                                        home_club_2 = *(s32 *)(item + 32);
                                        if (*(s32 *)value_112 == INTER_TOTO_CUP) {
                                            value_114 = *(s16 *)(UEFA_CUP * 107 + competitions + 105) * 333;
                                            value_115 = *(s16 *)(home_club_2 + 128) / 3;
                                        } else {
                                            value_114 = *(s16 *)(value_112 + 105) * 333;
                                            value_115 = *(s16 *)(home_club_2 + 128) / 3;
                                        }
                                        value_110 = value_115 + value_114;
                                        *(s32 *)text = value_110;
                                        if (get_table_clash_type(home_club_2, away_club) != 0) {
                                            number_8 = (double)*(s32 *)text * 1.5;
                                        } else {
                                            value_124 = *(s32 *)(self + 47);
                                            value_125 = *(s32 *)(item + 32);
                                            if (value_125 != *(s32 *)(value_124 + 179) && value_125 != *(s32 *)(value_124 + 183) && value_125 != *(s32 *)(value_124 + 187)) {
                                                goto L60_l;
                                            }
                                            number_8 = (double)*(s32 *)text * 1.35;
                                        }
                                        value_110 = (s32)number_8;
                                        *(s32 *)text = value_110;
                                    L60_l:;
                                        ;
                                        club_2 = *(s32 *)(self + 47);
                                        if (*(s32 *)(item + 24) != *(s32 *)(club_2 + 105)) {
                                            value_121 = *(s32 *)(item + 32);
                                        } else {
                                            goto L78_l;
                                        }
                                    } else {
                                        if (*(s32 *)value_112 == INTER_TOTO_CUP) {
                                            value_111 = *(s16 *)(UEFA_CUP * 107 + competitions + 105) * 333;
                                            value_113 = *(s16 *)(home_club + 128) / 3;
                                        } else {
                                            value_111 = *(s16 *)(value_112 + 105) * 333;
                                            value_113 = *(s16 *)(home_club + 128) / 3;
                                        }
                                        value_110 = value_113 + value_111;
                                        *(s32 *)text = value_110;
                                        if (get_table_clash_type(home_club, away_club) != 0) {
                                            number_7 = (double)*(s32 *)text * 1.5;
                                        } else {
                                            value_122 = *(s32 *)(self + 47);
                                            value_123 = *(s32 *)(item + 28);
                                            if (value_123 != *(s32 *)(value_122 + 179) && value_123 != *(s32 *)(value_122 + 183) && value_123 != *(s32 *)(value_122 + 187)) {
                                                goto L72_l;
                                            }
                                            number_7 = (double)*(s32 *)text * 1.35;
                                        }
                                        value_110 = (s32)number_7;
                                        *(s32 *)text = value_110;
                                    L72_l:;
                                        ;
                                        club_2 = *(s32 *)(self + 47);
                                        if (*(s32 *)(item + 24) != *(s32 *)(club_2 + 105)) {
                                            value_121 = *(s32 *)(item + 28);
                                        } else {
                                            goto L78_l;
                                        }
                                    }
                                    number_6 = (double)*(s32 *)text;
                                    if (*(s32 *)(club_2 + 83) != *(s32 *)(value_121 + 83)) {
                                        number_5 = number_6 * 1.2;
                                    } else {
                                        number_5 = number_6 * 1.1;
                                    }
                                    value_110 = (s32)number_5;
                                    *(s32 *)text = value_110;
                                L78_l:;
                                    ;
                                    if (((T *)*(s32 *)(g_00adadfc + *(s32 *)item * 4))->fn_0048f150(club_2) == 0) {
                                        *(s32 *)text = value_110 / 3;
                                    } else if (has_club_league_table(*(s32 *)*(s32 *)(self + 55)) != 0) {
                                        value_120 = *(s8 *)(item + 58);
                                        if (value_120 == 8 || value_120 == 7) {
                                            value_119 = *(s32 *)item;
                                            if (value_119 > -1) {
                                                value_118 = *(s32 *)(g_00adadfc + value_119 * 4);
                                                if (value_118 != 0) {
                                                    value_117 = *(s32 *)(value_118 + 8);
                                                    if (value_117 != 0) {
                                                        club_record = ((T *)value_117)->find_club_record(*(s32 *)(self + 47));
                                                        if (club_record != 0) {
                                                            value_116 = *(u8 *)(club_record + 114);
                                                            if (value_116 != 0) {
                                                                if (value_116 > 6) {
                                                                    value_109 = value_110 * 6 / value_116;
                                                                    goto L91_l;
                                                                }
                                                                goto L92_l;
                                                            }
                                                        }
                                                        value_109 = value_110 / 2;
                                                    L91_l:;
                                                        ;
                                                        *(s32 *)text = value_109;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                L92_l:;
                                    ;
                                    Date result_6 = ((T *)(u32)game_date)->add_days_to_date(1);
                                    value_107 = (u32)&result_6;
                                    value_106 = *(s32 *)value_107;
                                    value_108 = *(s32 *)(value_107 + 4);
                                    Date o_frame_c = *(Date *)(s32 *)value_107;
                                    if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)value_106 == *(s16 *)&date) {
                                        number_4 = (double)*(s32 *)text * 1.36;
                                    } else {
                                        Date o_frame_c4 = ((T *)(u32)game_date)->add_days_to_date(2);
                                        value_104 = (u32)&o_frame_c4;
                                        o_frame_c_7 = *(s32 *)value_104;
                                        value_105 = *(s32 *)(value_104 + 4);
                                        *(s32 *)&o_frame_c = o_frame_c_7;
                                        if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_7 == *(s16 *)&date) {
                                            number_4 = (double)*(s32 *)text * 1.24;
                                        } else {
                                            Date o_frame_bc = ((T *)(u32)game_date)->add_days_to_date(3);
                                            value_102 = (u32)&o_frame_bc;
                                            o_frame_c_6 = *(s32 *)value_102;
                                            value_103 = *(s32 *)(value_102 + 4);
                                            *(s32 *)&o_frame_c = o_frame_c_6;
                                            if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_6 == *(s16 *)&date) {
                                                number_4 = (double)*(s32 *)text * 1.12;
                                            } else {
                                                Date o_frame_b4 = ((T *)(u32)game_date)->add_days_to_date(4);
                                                value_100 = (u32)&o_frame_b4;
                                                o_frame_c_5 = *(s32 *)value_100;
                                                value_101 = *(s32 *)(value_100 + 4);
                                                *(s32 *)&o_frame_c = o_frame_c_5;
                                                if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_5 == *(s16 *)&date) {
                                                    goto L113_l;
                                                }
                                                Date o_frame_ac = ((T *)(u32)game_date)->add_days_to_date(5);
                                                value_98 = (u32)&o_frame_ac;
                                                o_frame_c_4 = *(s32 *)value_98;
                                                value_99 = *(s32 *)(value_98 + 4);
                                                *(s32 *)&o_frame_c = o_frame_c_4;
                                                if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_4 == *(s16 *)&date) {
                                                    number_4 = (double)*(s32 *)text * 0.88;
                                                } else {
                                                    Date o_frame_a4 = ((T *)(u32)game_date)->add_days_to_date(6);
                                                    value_96 = (u32)&o_frame_a4;
                                                    o_frame_c_3 = *(s32 *)value_96;
                                                    value_97 = *(s32 *)(value_96 + 4);
                                                    *(s32 *)&o_frame_c = o_frame_c_3;
                                                    if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_3 == *(s16 *)&date) {
                                                        number_4 = (double)*(s32 *)text * 0.76;
                                                    } else {
                                                        Date o_frame_9c = ((T *)(u32)game_date)->add_days_to_date(7);
                                                        value_94 = (u32)&o_frame_9c;
                                                        o_frame_c_2 = *(s32 *)value_94;
                                                        value_95 = *(s32 *)(value_94 + 4);
                                                        *(s32 *)&o_frame_c = o_frame_c_2;
                                                        if (*(s16 *)((u8 *)&o_frame_c + 2) == *(s16 *)((u8 *)&date + 2) && (s16)o_frame_c_2 == *(s16 *)&date) {
                                                            number_4 = (double)*(s32 *)text * 0.64;
                                                        } else {
                                                            goto L113_l;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    *(s32 *)text = (s32)number_4;
                                L113_l:;
                                    ;
                                    number_3 = (double)*(s32 *)text;
                                    number_2 = (double)value_90;
                                    if (number_3 > number_2 + number_2 && club_squad_count > 40 && value_90 < 0x1b58) {
                                        *(s8 *)(self + 26) = 0;
                                    } else if (number_3 > number_2 * 1.4 && club_squad_count > 35 && value_90 < 0x2134) {
                                        *(s8 *)(self + 26) = 1;
                                    } else if (number_3 > number_2 * 1.1 && value_90 < 0x2710) {
                                        *(s8 *)(self + 26) = 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(s8 *)(self + 26) != 3 && is_managed_by_human(*(s32 *)(self + 47), 0, 1, 0, 0) == 0 && fn_0053b900(*(s32 *)(self + 47)) == 0) {
        value_89 = *(s8 *)(self + 26);
        if (value_89 != 0) {
            if (value_89 != 1) {
                value_80 = 0;
                if (value_89 == 2) {
                    *(s16 *)(*(u8 (*)[40])(whole_frame + 0)) = 4;
                    *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 2) = 16;
                    value_80 = 2;
                    *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 4) = 64;
                }
            } else {
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 4) = 516;
                *(s16 *)(*(u8 (*)[40])(whole_frame + 0)) = 4;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 2) = 4;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 6) = 16;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 8) = 16;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 10) = 528;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 12) = 64;
                value_80 = 7;
                *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 14) = 64;
            }
        } else {
            *(s16 *)(*(u8 (*)[40])(whole_frame + 0)) = 1;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 6) = 516;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 8) = 516;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 10) = 516;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 2) = 2052;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 4) = 132;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 12) = 2064;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 14) = 144;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 16) = 528;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 18) = 528;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 20) = 528;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 22) = 64;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 24) = 64;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 26) = 64;
            value_80 = 14;
            *(s16 *)((*(u8 (*)[40])(whole_frame + 0)) + 28) = 64;
        }
        *(s8 *)text = 0;
        value_83 = 0;
        while (value_83 < 200) {
            person_5 = *(s32 *)(value_83 + *(s32 *)(self + 39));
            if (person_5 != 0 && *(s32 *)(person_5 + 97) != 0) {
                if (*(s8 *)(person_5 + 24) < 16) {
                    value_88 = *(s32 *)(*(s32 *)(self + 55) + 20);
                    if (value_88 != 0 && *(s16 *)(value_88 + 105) > 10) {
                        goto L166_l;
                    }
                }
                if (((T *)g_00b63d28)->get_injury_state(person_5) != 2) {
                    if (*(s8 *)(self + 25) != 0) {
                        value_87 = *(s32 *)(self + 55);
                        if (*(s32 *)value_87 != -2) {
                            if (((T *)g_00ae28f0)->check_player_suspended(person_5, *(s32 *)(value_87 + 20), 1, 0) != 0) {
                                goto L166_l;
                            }
                        }
                    } else if (item != 0) {
                        competition = *(s32 *)(item + 20);
                        if (*(s32 *)(*(s32 *)(self + 55) + 20) != competition && ((T *)g_00ae28f0)->check_player_suspended(person_5, competition, 1, 0) != 0 || ((T *)g_00de1f54)->check_signing_rules(person_5, item) != 0 || ((T *)competition_manager)->get_international_duty_team(person_5, (u32)(u8 *)&date, *(s32 *)(self + 47), 0, 0) != 0) {
                            goto L166_l;
                        }
                    }
                    if (*(s32 *)*(s32 *)(self + 55) == RESERVE) {
                        if (((T *)competition_manager)->get_international_duty_team(person_5, (u32)(u8 *)&result_4, *(s32 *)(self + 47), 0, 0) == 0) {
                        } else {
                            goto L166_l;
                        }
                    } else if (((T *)competition_manager)->get_international_duty_team(person_5, (u32)game_date, *(s32 *)(self + 47), 0, 0) != 0) {
                        goto L166_l;
                    }
                    if (((T *)*(s32 *)contract_manager_2)->find_second_contract(person_5) != 0) {
                        value_86 = club_of(person_5);
                        if (value_86 != *(s32 *)(self + 47)) {
                            linked_club_2 = club_of(person_5);
                            if (linked_club_2 == get_linked_club(*(s32 *)(self + 47), 0, 1)) {
                                goto L166_l;
                            }
                        } else {
                            goto L166_l;
                        }
                    }
                    value_85 = *(s8 *)text;
                    value_84 = value_85 + 1;
                    *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 552)) + value_85 * 4) = person_5;
                    *(s8 *)text = value_84;
                }
            }
        L166_l:;
            ;
            value_83 = value_83 + 4;
        }
        count_2 = *(s32 *)text;
        if (*(s8 *)text != 0) {
            best_captain_person_3 = ((T *)self)->find_best_captain_person((u32)(*(u8 (*)[200])(whole_frame + 552)), count_2);
            *(s32 *)(self + 59) = best_captain_person_3;
            if (best_captain_person_3 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)match_man_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 770);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
        if (*(s8 *)(self + 25) == 0) {
            value_82 = (u32)g_00a520c2;
        } else {
            value_82 = 0x8520c2;
            if (is_managed_by_human(*(s32 *)(self + 47), 1, 1, 0, 0) != 0) {
                person_4 = *(s32 *)(*(s32 *)(self + 47) + 207);
                value_82 = 0x8520c2;
                if (person_4 != 0) {
                    value_82 = 0x8520c2;
                    if (((T *)g_00b63c98)->get_holiday_value(person_4) != 0) {
                        value_82 = 0x8520c2;
                        if (((T *)g_00b63c98)->get_match_option(3, *(s32 *)(*(s32 *)(self + 47) + 207)) != 0) {
                            value_82 = (u32)g_00c520c2;
                        }
                    }
                }
            }
        }
        assign_players_to_positions((u32)(*(u8 (*)[200])(whole_frame + 552)), count_2, (u32)(*(u8 (*)[40])(whole_frame + 0)), value_80, 0, (u32)(*(u8 (*)[80])(whole_frame + 1308)), value_82, *(s32 *)(self + 47), self, *(s32 *)(self + 27), 0, 0, 0, 0, 0);
    }
    value_70 = mode;
    if (value_70 == 2) {
        ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(self + 47), *(s8 *)(self + 25), 0, 0);
    }
    value_75 = 0;
    *(s8 *)text = 0;
    while (value_75 < 200) {
        person_3 = *(s32 *)(value_75 + *(s32 *)(self + 39));
        if (person_3 != 0 && *(s32 *)(person_3 + 97) != 0) {
            if (*(s8 *)(self + 25) == 0 && *(s8 *)(person_3 + 24) < 16) {
                value_81 = *(s32 *)(*(s32 *)(self + 55) + 20);
                if (value_81 != 0 && *(s16 *)(value_81 + 105) > 10) {
                    goto L247_l;
                }
            }
            if (*(s8 *)(self + 26) != 3) {
                if (is_managed_by_human(*(s32 *)(self + 47), 0, 1, 0, 0) != 0) {
                    if (fn_0053b900(*(s32 *)(self + 47)) != 0) {
                        if ((s8)(*(s8 *)(person_3 + 94) & 8) != 0) {
                        } else {
                            goto L247_l;
                        }
                    } else {
                        reserve = *(s8 *)(self + 25);
                        if (reserve != 0 && ((Bits0_1 *)(person_3 + 94))->field != 0 && ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, reserve) == -1) {
                            goto L247_l;
                        }
                        if (*(s8 *)(self + 25) == 0 && (s8)(*(s8 *)(person_3 + 94) & 2) != 0) {
                            goto L247_l;
                        }
                    }
                } else if (*(s32 *)person_3 < *(s32 *)person_count) {
                    if (fn_0053b900(*(s32 *)(self + 47)) != 0) {
                        if ((s8)(*(s8 *)(person_3 + 94) & 4) == 0) {
                        } else {
                            goto L247_l;
                        }
                    } else {
                        for (j = 0; j < value_80; j = j + 1) {
                            if (*(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 1308)) + j * 4) == person_3) {
                                goto L247_l;
                            }
                        }
                    }
                }
            } else if (fn_0053b900(*(s32 *)(self + 47)) != 0 && (s8)(*(s8 *)(person_3 + 94) & 8) != 0) {
                goto L247_l;
            }
            is_human_club_2 = fn_0053b900(*(s32 *)(self + 47));
            if (is_human_club_2 == 0 && ((T *)g_00de1f54)->is_work_permit_needed(person_3, *(s32 *)(self + 47), is_human_club_2) != 0) {
                if (value_70 != 1 || ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25)) <= -1) {
                    goto L247_l;
                }
            } else {
                if (((T *)g_00b63d28)->get_injury_state(person_3) != 2 && (*(s8 *)(self + 25) == 0 || ((T *)g_00b63d28)->get_injury_state(person_3) == 0)) {
                    value_79 = *(s32 *)(self + 55);
                    if (*(s32 *)value_79 == -2 || ((T *)g_00ae28f0)->check_player_suspended(person_3, *(s32 *)(value_79 + 20), 1, 0) == 0) {
                        if (((T *)competition_manager)->get_international_duty_team(person_3, (u32)game_date, *(s32 *)(self + 47), 0, 0) == 0) {
                            offer = *(s32 *)(self + 55);
                            if (*(s32 *)offer != -2 && ((T *)g_00de1f54)->check_signing_rules(person_3, offer) != 0) {
                                goto L221_l;
                            }
                            if (((T *)*(s32 *)contract_manager_2)->find_second_contract(person_3) != 0) {
                                value_78 = club_of(person_3);
                                if (value_78 != *(s32 *)(self + 47)) {
                                    linked_club = club_of(person_3);
                                    if (linked_club == get_linked_club(*(s32 *)(self + 47), 0, 1)) {
                                        goto L233_l;
                                    }
                                } else {
                                    goto L233_l;
                                }
                            }
                            if (value_70 == 1) {
                                shirt = ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25));
                                if (shirt > -1 && shirt < value_18) {
                                    *(s8 *)((u32)(*(u8 (*)[20])(whole_frame + 64)) + shirt) = value_70;
                                    value_74 = value_70;
                                    goto L247_l;
                                }
                            }
                            value_77 = *(s8 *)text;
                            value_76 = value_77 + 1;
                            *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 552)) + value_77 * 4) = person_3;
                            *(s8 *)text = value_76;
                            goto L247_l;
                        }
                    L233_l:;
                        ;
                        if (value_70 == 1 && ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25)) > -1) {
                            ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25), 1);
                        }
                        goto L247_l;
                    }
                L221_l:;
                    ;
                    if (value_70 == 1 && ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25)) > -1) {
                        ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25), 1);
                    }
                    goto L247_l;
                }
                if (value_70 != 1 || ((T *)tactics_manager)->find_shirt_of_player(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25)) <= -1) {
                    goto L247_l;
                }
            }
            ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(self + 47), person_3, *(s8 *)(self + 25), 1);
        }
    L247_l:;
        ;
        value_75 = value_75 + 4;
    }
    if (value_70 == 1 && value_74 == 0) {
        value_70 = 2;
        mode = 2;
    }
    extra = fn_0053b900(*(s32 *)(self + 47)) != 0 ? 0x208a09c : 0xca0ca;
    if (*(s8 *)(self + 25) != 0) {
        value_27 = extra | 0x20100;
    } else {
        value_73 = *(s8 *)(*(s32 *)(self + 55) + 58);
        if (value_73 == 1 || value_73 == 9) {
            result_3 = random_below(2000);
            if (*(s16 *)(*(s32 *)(self + 47) + 128) - *(s16 *)(opponent + 128) > result_3 + random_below(-4000)) {
                extra = extra | 256;
                goto L270_l;
            }
        }
        club = *(s32 *)(self + 47);
        if (*(s16 *)(club + 128) - *(s16 *)(opponent + 128) > random_below(3000) + 3000) {
            extra = extra | 256;
            is_human_club = fn_0053b900(club);
        } else {
            if (*(s8 *)(self + 26) == 3) {
                value_72 = *(s32 *)*(s32 *)(self + 55);
                if (value_72 > -1) {
                    value_71 = *(s32 *)(g_00adadfc + value_72 * 4);
                    if (value_71 != 0 && ((T *)value_71)->fn_0048f150(club) == 0) {
                        goto L268_l;
                    }
                }
                is_human_club = fn_0053b900(*(s32 *)(self + 47));
                goto L266_l;
            }
        L268_l:;
            ;
            value_27 = extra | 256;
            goto L269_l;
        }
    L266_l:;
        ;
        if (is_human_club == 0) {
            extra = extra | 0x10000;
            goto L270_l;
        }
        goto L271_l;
    }
L269_l:;
    ;
    extra = value_27 ^ 0x80000;
L270_l:;
    ;
L271_l:;
    ;
    if (*(s8 *)(self + 22) != 0) {
        extra = extra | 0x800000;
    }
    if (*(s8 *)text != 0 && value_70 == 2) {
        best_captain_person_2 = ((T *)self)->find_best_captain_person((u32)(*(u8 (*)[200])(whole_frame + 552)), *(s32 *)text);
        *(s32 *)(self + 59) = best_captain_person_2;
        if (best_captain_person_2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)match_man_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1067);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if ((extra & 0x80000) != 0) {
            value_62 = 0;
            do {
                value_69 = *(s8 *)text;
                value_64 = 0;
                *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2) = -0x2710;
                *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2) = -1;
                if (value_69 > 0) {
                    o_frame_c_plain_4 = *(s16 *)&o_frame_c_plain;
                    value_68 = (u32)(*(u8 (*)[200])(whole_frame + 552));
                    do {
                        value_67 = *(s32 *)value_68;
                        if (value_67 != 0 && *(s32 *)value_67 < *(s32 *)person_count) {
                            value_66 = *(s32 *)(value_67 + 97);
                            if (value_66 != 0) {
                                if (value_62 != 0) {
                                    if (value_62 == 1) {
                                        if (o_frame_c_plain_4 == value_64) {
                                            goto L293_l;
                                        }
                                    } else if (value_62 != 2 || o_frame_c_plain_4 == value_64 || *(s16 *)((u8 *)&o_frame_c_plain + 2) == value_64) {
                                        goto L293_l;
                                    }
                                }
                                value_65 = *(s16 *)(value_66 + 13) + *(s16 *)(value_66 + 11);
                                if (value_65 > *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2)) {
                                    *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2) = value_64;
                                    o_frame_c_plain_4 = *(s16 *)&o_frame_c_plain;
                                    *(s16 *)((u32)(u8 *)&o_frame_28_plain + value_62 * 2) = value_65;
                                }
                            }
                        }
                    L293_l:;
                        ;
                        value_64 = value_64 + 1;
                        value_68 = value_68 + 4;
                    } while (value_64 < *(s8 *)text);
                }
                value_63 = *(s16 *)((u32)(u8 *)&o_frame_c_plain + value_62 * 2);
                if (value_63 > -1) {
                    *(s32 *)(self + value_62 * 4 + 6) = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 552)) + value_63 * 4);
                }
                value_62 = value_62 + 1;
            } while (value_62 < 3);
        }
    }
    ((T *)self)->choose_formation((u32)(*(u8 (*)[200])(whole_frame + 552)), *(s32 *)text, extra, mode);
    value_17 = value_18;
    value_51 = 0;
    value_49 = 0;
    slot = 0;
    value_50 = 0;
    *(s8 *)&o_frame_28_plain = 0;
    if (value_17 > 0) {
        use_pending = 0;
        value_46 = 0;
        do {
            if ((s8)mode == 1) {
                if (*(s8 *)((u32)(*(u8 (*)[20])(whole_frame + 64)) + slot) == 0) {
                    if (slot <= 10) {
                        slot_player_4 = ((T *)*(s32 *)(self + 43))->get_slot_player(slot, 0);
                        value_61 = *(s32 *)(self + 43);
                        *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + value_49 * 2) = slot_player_4;
                        slot_player_3 = ((T *)value_61)->get_slot_player(slot, 1);
                        value_60 = *(s32 *)(self + 43);
                        *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 452)) + value_49 * 2) = slot_player_3;
                        value_59 = ((T *)value_60)->fn_005b5270(slot);
                        value_58 = *(s32 *)(self + 43);
                        *(s64 *)((u32)(*(u8 (*)[400])(whole_frame + 1388)) + value_49 * 8) = value_59;
                        *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 100)) + value_49) = ((T *)value_58)->get_man_status(slot);
                        value_46 = value_46 + 1;
                        value_49 = value_49 + 1;
                        use_pending = 0;
                        value_51 = 0;
                        value_50 = value_49;
                    } else {
                        *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 1388)) + value_50 * 8) = 0;
                        *(s32 *)((u32)((u8 *)&(*(u8 (*)[400])(whole_frame + 1388)) + 4) + value_50 * 8) = 0;
                        *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 100)) + value_50) = 0;
                        value_57 = (u32)(*(u8 (*)[100])(whole_frame + 152)) + value_50 * 2;
                        *(s16 *)value_57 = random_below(10);
                        *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 452)) + value_50 * 2) = 0;
                        if (slot == 12 && (s8)value_48 == 0 && (value_18 > 14 || random_below(20) == 0)) {
                            *(s16 *)value_57 = 1;
                            value_48 = 1;
                        } else {
                            value_56 = *(s16 *)value_57;
                            if (value_56 < 3) {
                                *(s16 *)value_57 = 4;
                            } else {
                                *(s16 *)value_57 = value_56 < 6 ? 16 : 64;
                            }
                        }
                        value_49 = value_50 + 1;
                        *(s8 *)&o_frame_28_plain += 1;
                        use_pending = 0;
                        value_51 = 0;
                        value_50 = value_49;
                    }
                }
            } else if (slot <= 10) {
                value_49 = value_49 + 1;
                value_46 = value_46 + 1;
                slot_player_2 = ((T *)*(s32 *)(self + 43))->get_slot_player(slot, use_pending);
                value_55 = *(s32 *)(self + 43);
                *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + slot * 2) = slot_player_2;
                slot_player = ((T *)value_55)->get_slot_player(slot, 1);
                value_54 = *(s32 *)(self + 43);
                *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 452)) + slot * 2) = slot_player;
                value_53 = ((T *)value_54)->fn_005b5270(slot);
                value_52 = *(s32 *)(self + 43);
                *(s64 *)((u32)(*(u8 (*)[400])(whole_frame + 1388)) + slot * 8) = value_53;
                *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 100)) + slot) = ((T *)value_52)->get_man_status(slot);
                value_50 = value_49;
            } else {
                value_49 = value_49 + 1;
                *(s8 *)&o_frame_28_plain += 1;
                *(s64 *)((u32)(*(u8 (*)[400])(whole_frame + 1388)) + slot * 8) = value_51;
                *(s8 *)((u32)(*(u8 (*)[52])(whole_frame + 100)) + slot) = 0;
                *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + slot * 2) = random_below(10);
                *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 452)) + value_49 * 2) = use_pending;
                if (slot == 12 && (s8)value_48 == 0 && (value_18 > 14 || random_below(10) == 0)) {
                    *(s16 *)((*(u8 (*)[100])(whole_frame + 152)) + 24) = 1;
                    value_48 = 1;
                    value_50 = value_49;
                } else {
                    value_47 = *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + slot * 2);
                    if (value_47 < 3) {
                        *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + slot * 2) = 4;
                        value_50 = value_49;
                    } else {
                        *(s16 *)((u32)(*(u8 (*)[100])(whole_frame + 152)) + slot * 2) = value_47 < 6 ? 16 : 64;
                        value_50 = value_49;
                    }
                }
            }
            slot = slot + 1;
        } while (slot < value_17);
    } else {
        use_pending = 0;
        value_46 = 0;
    }
    if (is_managed_by_human(*(s32 *)(self + 47), 1, 1, use_pending, use_pending) != 0 && *(s8 *)(self + 25) == 0) {
        person_2 = *(s32 *)(*(s32 *)(self + 47) + 207);
        if (person_2 != use_pending && ((T *)g_00b63c98)->get_holiday_value(person_2) != 0 && ((T *)g_00b63c98)->get_match_option(3, *(s32 *)(*(s32 *)(self + 47) + 207)) != 0) {
            extra = extra | 0x400000;
        }
    }
    assign_players_to_positions((u32)(*(u8 (*)[200])(whole_frame + 552)), *(s32 *)text, (u32)(*(u8 (*)[100])(whole_frame + 152)), value_46, *(s32 *)&o_frame_28_plain, (u32)(*(u8 (*)[44])(whole_frame + 252)), extra, *(s32 *)(self + 47), self, *(s32 *)(self + 27), use_pending, (u32)(*(u8 (*)[400])(whole_frame + 1388)), (u32)(*(u8 (*)[52])(whole_frame + 100)), *(s32 *)(*(s32 *)(self + 43) + 1412), (u32)(*(u8 (*)[100])(whole_frame + 452)));
    if (value_17 - 1 > use_pending) {
        value_40 = 1;
        value_44 = (u32)(*(u8 (*)[44])(whole_frame + 252));
        while (1) {
            if (value_40 < value_17) {
                value_43 = value_44 + 4;
                value_42 = value_17 - value_40;
                do {
                    value_45 = *(s32 *)value_44;
                    if (value_45 != 0 && value_45 == *(s32 *)value_43) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)match_man_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1225);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    }
                    value_43 = value_43 + 4;
                    value_42 = value_42 - 1;
                } while (value_42 != 0);
            }
            value_41 = value_40 + 1;
            value_44 = value_44 + 4;
            if (value_40 >= value_17 - 1) {
                break;
            }
            value_40 = value_41;
        }
    }
    value_39 = *(s32 *)(self + 55);
    if (*(s32 *)value_39 != -2) {
        value_38 = 0;
        if (((T *)g_00de1f54)->fn_008cf880(*(s32 *)(self + 47), value_39, 0, (u32)(*(u8 (*)[44])(whole_frame + 252)), 2, (u32)(*(u8 (*)[8])(whole_frame + 40))) != 0) {
            do {
                if (value_38 != 1 && value_38 == 2) {
                    break;
                }
                value_38 = value_38 + 1;
                memcpy((s32 *)(*(u8 (*)[44])(whole_frame + 752)), (s32 *)(*(u8 (*)[44])(whole_frame + 252)), 44);
                if (value_18 > 11) {
                    *(s32 *)&o_frame_c_plain = allocate_zeroed(value_17 - 11, 4);
                    if (value_18 > 11) {
                        value_37 = *(s32 *)&o_frame_c_plain - (u32)(*(u8 (*)[156])(whole_frame + 296));
                        value_35 = value_17 - 11;
                        value_36 = (u32)(*(u8 (*)[156])(whole_frame + 296));
                        do {
                            *(s32 *)(value_37 + value_36) = *(s32 *)value_36;
                            value_36 = value_36 + 4;
                            value_35 = value_35 - 1;
                        } while (value_35 != 0);
                    }
                } else {
                    *(s32 *)&o_frame_c_plain = 0;
                }
                reserve_count = 0;
                if (*(s8 *)text > value_18) {
                    result_2 = allocate_zeroed(50, 4);
                    value_34 = *(s8 *)text;
                    value_26 = value_18;
                    if (value_34 > 0) {
                        *&value_2 = value_34;
                        value_30 = (u32)(*(u8 (*)[200])(whole_frame + 552));
                        do {
                            value_29 = *(s32 *)value_30;
                            value_31 = 0;
                            if (value_29 != 0) {
                                if (value_18 > 0) {
                                    value_32 = value_17;
                                    value_33 = (u32)(*(u8 (*)[44])(whole_frame + 252));
                                    do {
                                        if (*(s32 *)value_33 == value_29) {
                                            value_31 = 1;
                                        }
                                        value_33 = value_33 + 4;
                                        value_32 = value_32 - 1;
                                    } while (value_32 != 0);
                                    if (value_31 != 0) {
                                        goto L359_l;
                                    }
                                }
                                *(s32 *)(result_2 + reserve_count++ * 4) = value_29;
                            }
                        L359_l:;
                            ;
                            value_30 = value_30 + 4;
                            value_28 = *&value_2 -= 1;
                        } while (value_28 != 0);
                        value_26 = value_18;
                    }
                } else {
                    result_2 = 0;
                    value_26 = value_18;
                }
                o_frame_c_plain_3 = *(s32 *)&o_frame_c_plain;
                enforce_team_selection_rules(*(s32 *)(self + 47), *(s32 *)(self + 27), (u32)(*(u8 (*)[8])(whole_frame + 40)), extra, 11, (s8)(value_26 - 11), reserve_count, (u32)(*(u8 (*)[44])(whole_frame + 752)), o_frame_c_plain_3, result_2, (u32)(*(u8 (*)[44])(whole_frame + 252)), (u32)(*(u8 (*)[100])(whole_frame + 152)), (u32)(*(u8 (*)[100])(whole_frame + 452)), (u32)(*(u8 (*)[400])(whole_frame + 1388)), (u32)(*(u8 (*)[52])(whole_frame + 100)), 0);
                free_memory(o_frame_c_plain_3);
                if (result_2 != 0) {
                    free_memory(result_2);
                }
            } while (((T *)g_00de1f54)->fn_008cf880(*(s32 *)(self + 47), *(s32 *)(self + 55), 0, (u32)(*(u8 (*)[44])(whole_frame + 252)), 2, (u32)(*(u8 (*)[8])(whole_frame + 40))) != 0);
        }
    }
    if ((s8)mode == 1) {
        o_frame_c_plain_2 = 0;
        count = 0;
        *(s8 *)&o_frame_c_plain = 0;
        if (value_18 > 0) {
            value_25 = (u32)(*(u8 (*)[20])(whole_frame + 64));
            value_24 = (u32)(*(u8 (*)[256])(whole_frame + 796));
            value_23 = value_18;
            do {
                if (*(s8 *)value_25 != 0) {
                    *(s32 *)value_24 = ((T *)tactics_manager)->get_selected_player(*(s32 *)(self + 47), *(s32 *)&o_frame_c_plain, *(s8 *)(self + 25));
                    value_23 = value_18;
                } else {
                    *(s32 *)value_24 = *(s32 *)((u32)(*(u8 (*)[44])(whole_frame + 252)) + count++ * 4);
                }
                o_frame_c_plain_2 = o_frame_c_plain_2 + 1;
                value_25 = value_25 + 1;
                value_24 = value_24 + 4;
                *(s8 *)&o_frame_c_plain = o_frame_c_plain_2;
            } while (o_frame_c_plain_2 < value_23);
            if (value_23 > 0) {
                memcpy((s32 *)(*(u8 (*)[44])(whole_frame + 252)), (s32 *)(*(u8 (*)[256])(whole_frame + 796)), value_17 * 4);
            }
        }
    }
    best_captain_person = ((T *)self)->find_best_captain_person((u32)(*(u8 (*)[44])(whole_frame + 252)), 11);
    i = 0;
    value_22 = (u32)(*(u8 (*)[44])(whole_frame + 252));
    for (i = 0; i < value_17; i = i + 1, value_22 = value_22 + 4) {
        ((T *)self)->add_player_to_squad(i, *(s32 *)value_22, i);
        person = *(s32 *)value_22;
        if (person != 0) {
            ((T *)tactics_manager)->set_selected_player(*(s32 *)(self + 47), i, person, *(s8 *)(self + 25));
            result = result + 1;
            if (*(s32 *)value_22 == best_captain_person) {
                ((T *)tactics_manager)->set_captain_from_shirt(*(s32 *)(self + 47), i, *(s8 *)(self + 25));
            }
        }
    }
    ((T *)self)->set_tactical_instructions();
    value_15 = *(s32 *)(self + 43);
    value_16 = value_15;
    if (value_15 == 0) {
        value_16 = (u32)g_00a15934;
    }
    if (strcmp((s8 *)value_16, (s8 *)g_00a1594c) != 0) {
        if (value_15 == 0) {
            value_15 = (u32)g_00a15934;
        }
        if (strcmp((s8 *)value_15, (s8 *)g_00a1593c) != 0) {
            value_12 = 1;
            goto L392_l;
        }
    }
    value_12 = 0;
L392_l:;
    ;
    *&value = value_12;
    value_14 = ((T *)self)->choose_team_mentality() - 1;
    switch ((s32)value_14) {
    case 0:
        value_13 = *(s32 *)(self + 31);
        if (value_13 != 0 && *(float *)(*(s32 *)(self + 18) + *(s8 *)(self + 24) * 4 + 0x476a) < 2.5) {
            if (*(s8 *)(value_13 + 14) > 6 && value_12 != 0) {
                goto L451_l;
            }
        } else if (value_12 != 0 || *(float *)(*(s32 *)(self + 18) + *(s8 *)(self + 24) * 4 + 0x476a) > 10.0) {
            goto L451_l;
        }
        break;
    case 2:
        value_11 = *(s32 *)(self + 31);
        if (value_11 != 0) {
            if (*(s8 *)(value_11 + 14) > 16) {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x20000);
            } else {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
            }
            if (*(s8 *)(*(s32 *)(self + 31) + 19) >= (*(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429) > 0 ? 13 : 10)) {
                goto L401_l;
            }
        } else {
            ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
        }
        ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x1000);
        goto L407_l;
    case 3:
        value_10 = *(s32 *)(self + 31);
        if (value_10 != 0) {
            if (*(s8 *)(value_10 + 14) > 18) {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x20000);
            } else {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
            }
            value_9 = *(s32 *)(self + 31);
            if (*(s8 *)(value_9 + 14) > 12) {
                if (*(s8 *)(value_9 + 19) < (*(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429) > 0 ? 13 : 10)) {
                    ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x1000);
                    goto L407_l;
                }
                goto L401_l;
            }
        } else {
            ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
        }
        ((T *)*(s32 *)(self + 43))->set_tactic_flag(2048);
        ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x4000);
        goto L410_l;
    case 4:
        value_8 = *(s32 *)(self + 31);
        if (value_8 != 0) {
            value_7 = *(s8 *)(value_8 + 14);
            if (value_7 > 16) {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x10000);
            } else if (value_7 > 12) {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x20000);
            } else {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
            }
            if (*(s8 *)(*(s32 *)(self + 31) + 19) >= (*(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429) > 0 ? 13 : 10)) {
                goto L401_l;
            }
        } else {
            ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x20000);
        }
        ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x1000);
        goto L407_l;
    default:
        value_6 = *(s32 *)(self + 31);
        if (value_6 != 0) {
            value_3 = *(s32 *)(self + 18);
            value_5 = *(s8 *)(value_6 + 14);
            value_4 = *(s8 *)(*(s8 *)(self + 24) + value_3 + 429);
            if (value_5 > (value_4 > 0 ? 18 : 15) && *&value != 0) {
                goto L451_l;
            }
            if (value_5 <= 5 && value_4 != 0 && *(float *)(value_3 + i * 4 + 0x476a) <= 1.0) {
                ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x8000);
                if (*(s8 *)(*(s32 *)(self + 31) + 19) < (*(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429) > 0 ? 7 : 4)) {
                    ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x1000);
                    goto L407_l;
                }
                goto L401_l;
            }
        }
        break;
    }
    ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x20000);
    }
    }
    }
L401_l:;
    ;
    ((T *)*(s32 *)(self + 43))->set_tactic_flag(2048);
L407_l:;
    ;
    ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x2000);
L410_l:;
    ;
    return result;
L451_l:;
    ;
    ((T *)*(s32 *)(self + 43))->set_tactic_flag(0x10000);
    goto L401_l;
}
