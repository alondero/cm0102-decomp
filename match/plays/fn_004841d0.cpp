#include "match.h"
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_screens_source[];  // g_0098e598
extern "C" s32 sort_club;  // g_00ad9db0
extern "C" s8 sort_nation;  // g_00ad9db4
extern "C" s8 g_00ad9db5;
extern "C" s8 name_style;  // g_00adab33
extern "C" s32 g_00adab34;
extern "C" s32 g_00adab38;
extern "C" s32 sort_contract_club;  // g_00adab3c
extern "C" s32 g_00adab44;
extern "C" s8 g_00adab4a;
extern "C" s32 sort_viewer;  // g_00adadf0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 virtual_staff;  // g_00de2f70
s32 fn_0045cbe0(s32, s32, s32, s32);  // is_player_available
s32 fn_0053b900(s32);  // is_human_club
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_by_selection();  // fn_00485470
void compare_by_manager_pick();  // fn_00485630
void compare_by_status();  // fn_004856a0
void compare_by_name();  // fn_004857a0
void compare_by_position_text();  // fn_00485830
void compare_by_club_name();  // fn_00485960
void compare_by_contract_status();  // fn_00485a60
void compare_by_squad_number();  // fn_00485ba0
void compare_by_contract_note();  // fn_00485d20
void compare_by_selected_squad();  // fn_00485ed0
void compare_by_player_stats();  // fn_00485fd0
void compare_by_contract_rank();  // fn_004860e0
void compare_by_record_byte();  // fn_004861e0
void compare_by_injury_value();  // fn_004862c0
void compare_by_fitness();  // fn_004863c0
void compare_by_average_rating();  // fn_004864e0
void compare_by_nation_value();  // fn_00486620
void compare_by_nation_code();  // fn_00486760
void compare_by_small_value();  // fn_004868c0
void compare_by_byte_value();  // fn_00486970
void compare_by_byte_value_club_screens();  // fn_00486a30
void compare_by_wage();  // fn_00486af0
void compare_by_contract_expiry();  // fn_00486c70
void compare_by_contract_score();  // fn_00486e60
void compare_by_value();  // fn_00486f80
void compare_by_recent_rating();  // fn_00487030
void compare_by_recent_rating_club_screens();  // fn_00487140
void compare_by_recent_rating_2();  // fn_00487250
void compare_by_recent_rating_3();  // fn_00487360
void compare_by_average_rating_club_screens();  // fn_00487470
struct T {
    s8 get_squad_of_person(s32, s32);  // fn_004cc130
    s32 find_contract(s32);  // fn_004cf5a0
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 fn_00775790(s32);
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void register_club_virtual_squad(s32);  // fn_0090d4f0
};

u32 fn_004841d0(s32 club, s32 squad_type, s32 sort_flags, s8 value, s8 value_2, s8 value_3, s8 value_4, s32 filter_flags, s32 player_list, s32 value_5, s32 preferences, s32 sort_limit, s32 squad, s32 value_6)
{
    u8 whole_frame[720];




    s32 count;
    s8 count_2;
    s32 value_7;
    s32 count_3;
    s32 value_8;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 linked_club;
    s32 value_17;
    s32 count_4;
    s32 person;
    s32 linked_club_2;
    s32 is_player_available;
    s32 value_18;
    s32 value_19;
    s32 is_human_club;
    s32 value_20;
    s8 count_5;
    s16 player_position_mask;
    s32 player;
    s32 is_human_club_2;
    if (club == 0 || player_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x503f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    linked_club_2 = get_linked_club(club, 0, 1);
    ((T *)player_list)->clear_list();
    ((T *)virtual_staff)->register_club_virtual_squad(club);
    count_2 = 0;
    if (squad == 0) {
        squad = club + 215;
    }
    count_4 = 50;
    while (count_4 != 0) {
        person = *(s32 *)squad;
        if (person != 0) {
            player = *(s32 *)(person + 97);
            if (player != 0) {
                if (fn_0053b900(club) != 0 && is_foreign_player(person, *(s32 *)(club + 83), 1) != 0) {
                    remove_person_from_club(club, person, 0, 1, 0);
                }
                is_human_club_2 = fn_0053b900(club);
                if (is_human_club_2 != 0 || is_managed_by_current_human(club, is_human_club_2, 1) != 0 || *(s32 *)person < *(s32 *)person_count || (s8)(*(s8 *)(person + 94) & 2) == 0) {
                    if ((s8)(filter_flags & 1) == 0 || (s8)(filter_flags & 32) == 0) {
                        player_position_mask = get_player_position_mask(player);
                        if ((s8)(filter_flags & 2) != 0 && (s8)(player_position_mask & 1) == 0 || (s8)(filter_flags & 4) != 0 && (s8)(player_position_mask & 6) == 0 || (s8)(filter_flags & 8) != 0 && (s8)(player_position_mask & 56) == 0 || (s8)(filter_flags & 16) != 0 && (s8)(player_position_mask & 64) == 0 || (s8)(filter_flags & 64) != 0 && (s8)(player_position_mask & 128) == 0 || (s8)(filter_flags & 128) != 0 && (s16)(player_position_mask & 512) == 0 || (filter_flags & 256) != 0 && (s16)(player_position_mask & 2048) == 0) {
                            goto L80_l;
                        }
                    }
                    if ((filter_flags & 1024) == 0) {
                        if (is_managed_by_current_human(club, 0, 1) != 0) {
                            value_18 = ((T *)tactics_manager)->find_shirt_of_player(club, person, squad_type) > -1;
                        } else {
                            value_18 = 0;
                            value_18 = 0;
                            if (value_5 != 0) {
                                count_5 = 0;
                                while (count_5 < 20) {
                                    if (value_18 != 0) {
                                        break;
                                    }
                                    if (*(s32 *)(count_5 * 73 + value_5 + (*(s32 *)club != *(s32 *)value_5) * 1573 + 400) == *(s32 *)person) {
                                        value_18 = 1;
                                    }
                                    count_5++;
                                }
                            }
                        }
                        if (fn_0053b900(club) != 0) {
                            value_20 = person + 94;
                            if (squad_type == 0) {
                                if ((s8)(*(s8 *)value_20 & 8) == 0) {
                                    goto L45_l;
                                }
                            } else if ((s8)(*(s8 *)value_20 & 4) == 0) {
                                goto L45_l;
                            }
                            if (value_18 == 0) {
                                goto L80_l;
                            }
                        }
                    L45_l:;
                        ;
                        if ((filter_flags & 512) != 0) {
                            is_human_club = fn_0053b900(club);
                            if (is_human_club == 0 && is_managed_by_current_human(club, is_human_club, 1) != 0) {
                                value_19 = *(s32 *)contract_manager_2;
                                if (squad_type == 0) {
                                    if (((T *)value_19)->get_squad_of_person(person, club) != 2) {
                                        goto L55_l;
                                    }
                                } else if (((T *)value_19)->get_squad_of_person(person, club) != 1) {
                                    goto L55_l;
                                }
                                if (value_18 == 0) {
                                    goto L80_l;
                                }
                            }
                        }
                    }
                L55_l:;
                    ;
                    if ((filter_flags & 2048) == 0) {
                        is_player_available = fn_0045cbe0(person, preferences, club, (u32)game_date);
                        if ((filter_flags & 0x1000) != 0 && is_player_available == 0 || (filter_flags & 0x2000) != 0 && is_player_available != 0) {
                            goto L80_l;
                        }
                    }
                    if (((filter_flags & 0x4000) != 0 || (filter_flags & 0x8000) == 0 || *(s8 *)(person + 109) == 2 || *(s8 *)(person + 24) <= 19 || *(s32 *)(club + 475) == -1 && (linked_club_2 == 0 || *(s32 *)(linked_club_2 + 475) == -1)) && ((filter_flags & 0x10000) != 0 || (filter_flags & 0x20000) == 0 || *(s32 *)person < *(s32 *)person_count) && ((filter_flags & 0x40000) != 0 || (filter_flags & 0x80000) == 0 || *(s8 *)(person + 109) != 8) && ((filter_flags & 0x100000) != 0 || (filter_flags & 0x200000) == 0 || (*(s32 *)(person + 57) == club || *(s32 *)(person + 57) == get_linked_club(club, 0, 1)) && ((T *)*(s32 *)contract_manager_2)->find_contract(person) != 0 && ((Bits0_6 *)(((T *)*(s32 *)contract_manager_2)->find_contract(person) + 53))->field != 5)) {
                        *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 8)) + count_2++ * 4) = person;
                    }
                }
            }
        }
    L80_l:;
        ;
        squad += 4;
        count_4--;
    }
    if (count_2 != 0) {
        sort_club = club;
        linked_club = get_linked_club(club, (u32)&(*(s32 *)(whole_frame + 4)), 1);
        value_17 = *&(*(s32 *)(whole_frame + 4));
        sort_contract_club = linked_club;
        if (value_17 != 0 || linked_club == 0) {
            sort_contract_club = sort_club;
        }
        g_00adab4a = value_2;
        name_style = value;
        g_00adab38 = value_5;
        sort_nation = value_4;
        value_16 = current_page * 3;
        g_00adab34 = squad_type;
        value_15 = value_16 * 256;
        g_00ad9db5 = value_3;
        value_14 = *(s32 *)((u32)page_managers + value_15);
        g_00adab44 = preferences;
        sort_viewer = value_14;
        if ((s8)(sort_flags & 1) != 0) {
            if (value_6 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_manager_pick);
            } else {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_selection);
            }
        } else if ((s8)(sort_flags & 2) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_status);
        } else if ((s8)(sort_flags & 4) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_name);
        } else if ((s8)(sort_flags & 8) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_position_text);
        } else {
            value_13 = sort_flags & 16;
            if (value_13 != 0 && ((T *)competition_manager)->fn_00775790(club) == 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_status);
            } else if (value_13 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_club_name);
            } else if ((s8)(sort_flags & 32) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_squad_number);
            } else if ((s8)(sort_flags & 64) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_selected_squad);
            } else if ((s8)(sort_flags & 128) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_player_stats);
            } else if ((sort_flags & 256) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_rank);
            } else if ((sort_flags & 512) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_fitness);
            } else if ((sort_flags & 0x8000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_record_byte);
            } else if ((sort_flags & 0x4000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_injury_value);
            } else if ((sort_flags & 1024) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_average_rating);
            } else if ((sort_flags & 2048) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_value);
            } else if ((sort_flags & 0x1000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_code);
            } else {
                value_12 = sort_flags & 0x2000;
                if (value_12 != 0 && ((T *)competition_manager)->fn_00775790(club) == 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_code);
                } else if (value_12 != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_club_name);
                } else if ((sort_flags & 0x4000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_small_value);
                } else if ((sort_flags & 0x8000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_byte_value);
                } else if ((sort_flags & 0x10000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_byte_value_club_screens);
                } else if ((sort_flags & 0x20000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_wage);
                } else if ((sort_flags & 0x40000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_expiry);
                } else if ((sort_flags & 0x20000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_score);
                } else if ((sort_flags & 0x80000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_value);
                } else if ((sort_flags & 0x10000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating);
                } else if ((sort_flags & 0x100000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_club_screens);
                } else if ((sort_flags & 0x200000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_2);
                } else if ((sort_flags & 0x400000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_3);
                } else if ((sort_flags & 0x800000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_average_rating_club_screens);
                } else if ((sort_flags & 0x2000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_note);
                }
            }
        }
        if (sort_limit != 0) {
            value_11 = count_2;
            if (value_11 >= sort_limit) {
                value_11 = sort_limit;
            }
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), value_11, 4, (u32)compare_by_name);
        }
        if ((sort_flags & 0x1000000) != 0) {
            value_9 = count_2 - 1;
            if (value_9 >= 0) {
                value_8 = value_9;
                value_10 = (u32)(*(u8 (*)[200])(whole_frame + 8)) + value_8 * 4;
                count_3 = value_8 + 1;
                do {
                    ((T *)player_list)->append_item(value_10, 4);
                    value_10 -= 4;
                    count_3--;
                } while (count_3 != 0);
            }
        } else if (count_2 > 0) {
            count = count_2;
            value_7 = (u32)(*(u8 (*)[200])(whole_frame + 8));
            do {
                ((T *)player_list)->append_item(value_7, 4);
                value_7 += 4;
                count--;
            } while (count != 0);
        }
    }
    return 1;
}
