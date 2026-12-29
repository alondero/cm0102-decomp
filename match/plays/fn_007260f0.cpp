#include "game.h"
struct T {
    s32 get_set_piece_taker(s32, s32, s32, s32);  // fn_00897990
    s32 fn_008cf880(s32, s32, s32, s32, s32, s32);
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_team_confirm_screen()
{
    struct Frame {
        u8 unused[2];
        s16 row_data;
        s32 value;
        u8 unused_2[4];
        char text_c[8];
        char out[200];
        s32 list_dc[20];
        char arguments[200];
        s32 values[20];
        s32 values_2[20];
        s32 values_3[20];
        s32 values_4[20];
        s32 values_5[20];
        s32 values_6[20];
        char out_text[200];
        char out_2[2000];
        char out_3[10000];
        char out_4[2000];
        u8 unused_3[12];
    } frame;
    s16 result;
    s8 extra_subs;
    s8 subs;
    s32 match;
    s8 count;
    s8 count_2;
    Person *list_dc;
    Club *club;
    s32 value_2;
    s8 i;
    s8 j;
    Person *set_piece_taker;
    s8 count_3;
    s8 shirt;
    s32 tactic;
    Person *selected_player;
    Tactics *tactics_manager_2;
    s8 starters;
    s8 count_4;
    s8 k;
    Person *person;
    s32 value_3;
    s8 count_5;
    s8 m;
    Person *list_dc_2;
    s32 value_4;
    s8 count_6;
    s8 n;
    Person *person_2;
    s32 value_5;
    s8 value_6;
    s8 result_2;
    s8 count_7;
    s8 index;
    Person *person_3;
    s32 value_7;
    s8 count_8;
    s8 unused_4;
    s8 index_2;
    Person *person_4;
    s32 value_8;
    s8 count_9;
    s8 index_3;
    Person *person_5;
    s32 value_9;
    s8 count_10;
    s8 index_4;
    Person *person_6;
    s32 value_10;
    s8 i_2;
    Person *player;
    Competition *competition;
    s8 value_11;
    s32 current_injury;
    s8 value_12;
    s32 current_injury_2;
    value_6 = 0;
    Text text(0);
    *(s8 *)&frame.row_data = 3;
    *(s8 *)((u8 *)&frame.row_data + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    match = screens.get_page_value(1);
    tactic = screens.get_page_value(2);
    count_5 = 0;
    starters = 0;
    subs = 0;
    extra_subs = 0;
    count_10 = 0;
    count_9 = 0;
    count_7 = 0;
    count_6 = 0;
    count_4 = 0;
    count_8 = 0;
    i_2 = 0;
    while (i_2 < 20) {
        player = tactics_manager->get_selected_player(club, i_2, tactic);
        if (player != 0) {
            if (i_2 < 11) {
                starters++;
            } else if (i_2 < (s8)(((Bits0_4 *)(match + 77))->field + 11)) {
                subs++;
            } else {
                extra_subs++;
            }
            if (i_2 < (s8)(((Bits0_4 *)(match + 77))->field + 11)) {
                if (competition_manager->get_international_duty_team(player, &game_date, club, 0, 0) != 0) {
                    frame.values_4[count_10++] = (s32)player;
                }
                if (contract_manager_2->find_second_contract(player) != 0 && contract_manager_2->find_contract(player) != 0 && (s32)contract_manager_2->find_contract(player)->first_name == *(s32 *)club && is_human_club(club) == 0) {
                    frame.values[count_9++] = (s32)player;
                }
                result_2 = ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(player, (Preferences *)match);
                if (result_2 != 0 && (count_7 == 0 || result_2 == value_6)) {
                    frame.values_3[count_7++] = (s32)player;
                    value_6 = result_2;
                }
                if (((Discipline *)(T *)g_00ae28f0)->check_player_suspended(player, *(s32 *)(match + 20), 1, 0) != 0) {
                    frame.values_6[count_6++] = (s32)player;
                }
                if (((Injury *)(T *)g_00b63d28)->get_injury_state(player) == 1) {
                    current_injury_2 = ((Injury *)(T *)g_00b63d28)->get_current_injury(player);
                    if (current_injury_2 != 0) {
                        value_12 = *(s8 *)current_injury_2;
                        if (value_12 >= 77 && value_12 <= 81) {
                            if (get_current_language() == 0) {
                                frame.values_2[count_8++] = (s32)player;
                                goto L39_l;
                            }
                        } else {
                            goto L39_l;
                        }
                    } else {
                        goto L39_l;
                    }
                } else if (((Injury *)(T *)g_00b63d28)->get_injury_state(player) == 2) {
                    if (get_current_language() == 0) {
                        current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(player);
                        if (current_injury != 0) {
                            value_11 = *(s8 *)current_injury;
                            if (value_11 >= 77 && value_11 <= 81) {
                                frame.values_2[count_8++] = (s32)player;
                                goto L39_l;
                            }
                            frame.list_dc[count_5] = (s32)player;
                            goto L38_l;
                        }
                    } else {
                        frame.list_dc[count_5] = (s32)player;
                        goto L38_l;
                    }
                } else {
                    goto L39_l;
                }
                frame.list_dc[count_5] = (s32)player;
            L38_l:;
                ;
                count_5++;
            L39_l:;
                ;
                if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(player, club, 0) != 0) {
                    competition = (Competition *)*(s32 *)(match + 20);
                    if (*(s32 *)competition != g_009cf684 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) == 0) {
                        frame.values_5[count_4++] = (s32)player;
                    }
                }
            }
        }
        i_2++;
    }
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)frame.text_c, (u32)&frame.value);
    format_team_name(club, tactic, text_buffer, 2000, 3, 1);
    screens.draw_title_bar(frame.value, *(s32 *)frame.text_c, text_buffer);
    if (count_10 != 0) {
        format_text(text_buffer, g_00a17b64);
        screens.draw_heading(text_buffer, 1);
        for (index_4 = 0; index_4 < count_10; index_4++) {
            person_6 = (Person *)frame.values_4[index_4];
            format_person_name(person_6, frame.out, 200, 1);
            if (index_4 == 0) {
                strcpy(frame.out_2, frame.out);
            } else {
                value_10 = count_10 - 1;
                if (index_4 == value_10 && count_10 == 2) {
                    format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                } else {
                    if (index_4 == value_10) {
                        format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                    } else {
                        format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                    }
                }
            }
            strcpy(text_buffer, frame.out_2);
            if (is_human_club(club) != 0) {
                ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_6);
            } else {
                ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_6);
            }
        }
        if (count_10 > 1) {
            format_text(frame.out_3, g_00a17a9c, text_buffer);
        } else {
            format_text(frame.out_3, g_00a17a4c, text_buffer);
        }
    } else {
        if (count_9 != 0) {
            format_text(text_buffer, g_00a17b64);
            screens.draw_heading(text_buffer, 1);
            for (index_3 = 0; index_3 < count_9; index_3++) {
                person_5 = (Person *)frame.values[index_3];
                format_person_name(person_5, frame.out, 200, 1);
                if (index_3 == 0) {
                    strcpy(frame.out_2, frame.out);
                } else {
                    value_9 = count_9 - 1;
                    if (index_3 == value_9 && count_9 == 2) {
                        format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                    } else {
                        if (index_3 == value_9) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                }
                strcpy(text_buffer, frame.out_2);
                if (is_human_club(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_5);
                } else {
                    ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_5);
                }
            }
            if (count_9 > 1) {
                format_text(frame.out_3, g_00a17a10, text_buffer);
            } else {
                format_text(frame.out_3, g_00a179c8, *(s8 *)(*(s32 *)(frame.values[0] + 57) + 82), *(s8 *)(*(s32 *)(frame.values[0] + 57) + 82), text_buffer, *(s32 *)(frame.values[0] + 57) + 56);
            }
            ((CompText *)&text)->set_text(frame.out_3);
            here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
            format_text(text_buffer, g_00990f7c);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
            goto L83_l;
        }
        if (count_8 != 0) {
            format_text(text_buffer, g_00a17b64);
            screens.draw_heading(text_buffer, 1);
            for (index_2 = 0; index_2 < count_8; index_2++) {
                person_4 = (Person *)frame.values_2[index_2];
                format_person_name(person_4, frame.out, 200, 1);
                if (index_2 == 0) {
                    strcpy(frame.out_2, frame.out);
                } else {
                    value_8 = count_8 - 1;
                    if (index_2 == value_8 && count_8 == 2) {
                        format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                    } else {
                        if (index_2 == value_8) {
                            format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                        } else {
                            format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                        }
                    }
                }
                strcpy(text_buffer, frame.out_2);
                if (is_human_club(club) != 0) {
                    ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_4);
                } else {
                    ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_4);
                }
            }
            if (count_8 > 1) {
                print_to_text(frame.out_3, g_00a1799c, text_buffer);
            } else {
                print_to_text(frame.out_3, g_00a17970, text_buffer);
            }
        } else {
            if (count_7 != 0) {
                format_text(text_buffer, g_00a17b64);
                screens.draw_heading(text_buffer, 1);
                for (index = 0; index < count_7; index++) {
                    person_3 = (Person *)frame.values_3[index];
                    format_person_name(person_3, frame.out, 200, 1);
                    if (index == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_7 = count_7 - 1;
                        if (index == value_7 && count_7 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else {
                            if (index == value_7) {
                                format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                            }
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_3);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_3);
                    }
                }
                if (count_7 > 1) {
                    if (value_6 == 1) {
                        format_text(frame.out_3, g_00a1793c, text_buffer);
                    } else if (value_6 == 2) {
                        format_text(frame.out_3, g_00a17908, text_buffer);
                    } else if (value_6 == 3) {
                        format_text(frame.out_3, g_00a178c0, text_buffer);
                    } else if (value_6 == 4) {
                        format_text(frame.out_3, g_00a17878, text_buffer);
                    } else if (value_6 == 5) {
                        format_text(frame.out_3, g_00a1782c, text_buffer);
                    } else if (value_6 == 6) {
                        format_text(frame.out_3, g_00a177dc, text_buffer);
                    } else if (value_6 == 7) {
                        format_text(frame.out_3, g_00a1778c, text_buffer);
                    } else if (value_6 == 8) {
                        format_text(frame.out_3, g_00a1773c, text_buffer);
                    } else if (value_6 == 9) {
                        format_text(frame.out_3, g_00a176f4, text_buffer);
                    } else if (value_6 == 10) {
                        format_text(frame.out_3, g_00a17694, text_buffer);
                    } else if (value_6 == 11) {
                        format_text(frame.out_3, g_00a1763c, text_buffer);
                    }
                } else if (value_6 == 1) {
                    format_text(frame.out_3, g_00a17610, text_buffer);
                } else if (value_6 == 2) {
                    format_text(frame.out_3, g_00a175e0, text_buffer);
                } else if (value_6 == 3) {
                    format_text(frame.out_3, g_00a175a0, text_buffer);
                } else if (value_6 == 4) {
                    format_text(frame.out_3, g_00a1755c, text_buffer);
                } else if (value_6 == 5) {
                    format_text(frame.out_3, g_00a17514, text_buffer);
                } else if (value_6 == 6) {
                    format_text(frame.out_3, g_00a174cc, text_buffer);
                } else if (value_6 == 7) {
                    format_text(frame.out_3, g_00a17484, text_buffer);
                } else if (value_6 == 8) {
                    format_text(frame.out_3, g_00a1743c, text_buffer);
                } else if (value_6 == 9) {
                    format_text(frame.out_3, g_00a173fc, text_buffer);
                } else if (value_6 == 10) {
                    format_text(frame.out_3, g_00a173a8, text_buffer);
                } else if (value_6 == 11) {
                    format_text(frame.out_3, g_00a17358, text_buffer);
                }
                ((CompText *)&text)->set_text(frame.out_3);
                here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                format_text(text_buffer, g_00990f7c);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                goto L377_l;
            }
            if (count_6 != 0) {
                format_text(text_buffer, g_00a17b64);
                screens.draw_heading(text_buffer, 1);
                for (n = 0; n < count_6; n++) {
                    person_2 = (Person *)frame.values_6[n];
                    format_person_name(person_2, frame.out, 200, 1);
                    if (n == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_5 = count_6 - 1;
                        if (n == value_5 && count_6 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else {
                            if (n == value_5) {
                                format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                            }
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person_2);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person_2);
                    }
                }
                if (count_6 > 1) {
                    format_text(frame.out_3, g_00a17328, text_buffer);
                } else {
                    format_text(frame.out_3, g_00a17300, text_buffer);
                }
            } else if (count_5 != 0) {
                format_text(text_buffer, g_00a17b64);
                screens.draw_heading(text_buffer, 1);
                for (m = 0; m < count_5; m++) {
                    list_dc_2 = (Person *)frame.list_dc[m];
                    format_person_name(list_dc_2, frame.out, 200, 1);
                    if (m == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_4 = count_5 - 1;
                        if (m == value_4 && count_5 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else {
                            if (m == value_4) {
                                format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                            }
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)list_dc_2);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)list_dc_2);
                    }
                }
                if (count_5 > 1) {
                    format_text(frame.out_3, g_00a172b8, text_buffer);
                } else {
                    format_text(frame.out_3, g_00a17278, text_buffer);
                }
            } else if (count_4 != 0) {
                format_text(text_buffer, g_00a17b64);
                screens.draw_heading(text_buffer, 1);
                for (k = 0; k < count_4; k++) {
                    person = (Person *)frame.values_5[k];
                    format_person_name(person, frame.out, 200, 1);
                    if (k == 0) {
                        strcpy(frame.out_2, frame.out);
                    } else {
                        value_3 = count_4 - 1;
                        if (k == value_3 && count_4 == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                        } else {
                            if (k == value_3) {
                                format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                            }
                        }
                    }
                    strcpy(text_buffer, frame.out_2);
                    if (is_human_club(club) != 0) {
                        ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)person);
                    } else {
                        ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)person);
                    }
                }
                if (count_4 > 1) {
                    format_text(frame.out_3, g_00a17224, text_buffer);
                } else {
                    format_text(frame.out_3, g_00a171d4, text_buffer);
                }
            } else {
                if (((T *)g_00de1f54)->fn_008cf880((s32)club, match, (u32)frame.out_3, 0, 2, 0) != 0) {
                    format_text(text_buffer, g_00a17b64);
                    screens.draw_heading(text_buffer, 1);
                    ((CompText *)&text)->set_text(frame.out_3);
                    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, g_00990f7c);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    goto L377_l;
                }
                if (starters < 11) {
                    format_text(text_buffer, g_00a17b64);
                    screens.draw_heading(text_buffer, 1);
                    write_number_word((u8)(*(s8 *)(match + 77) & 15) + 11, frame.arguments, 200, 1);
                    write_number_word(starters, frame.out_text, 200, 1);
                    if (starters == 0) {
                        format_text(frame.out_3, g_00a17150, frame.arguments);
                    } else if (starters == 1) {
                        format_text(frame.out_3, g_00a170cc, frame.arguments);
                    } else {
                        format_text(frame.out_3, g_00a17038, frame.out_text, frame.arguments);
                    }
                    ((CompText *)&text)->set_text(frame.out_3);
                    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                    format_text(text_buffer, g_00990f7c);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
                    goto L83_l;
                }
                format_text(text_buffer, g_009909b8);
                screens.draw_heading(text_buffer, 1);
                tactics_manager_2 = tactics_manager;
                *(s8 *)(u8 (*)[10000])(s32)frame.out_3 = 0;
                if (tactics_manager_2->find_own_player_shirt(club, tactic, 1) >= 0) {
                    if (tactics_manager->find_own_player_shirt(club, tactic, 1) < 11) {
                        goto L318_l;
                    }
                }
                frame.text_c[4] = find_best_starter(club, tactic);
                if (frame.text_c[4] > -1) {
                    selected_player = tactics_manager->get_selected_player(club, frame.text_c[4], tactic);
                    if (selected_player != 0) {
                        format_person_name(selected_player, frame.arguments, 200, 1);
                        format_text(text_buffer, g_00a16fec, frame.arguments);
                        if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                            strcat(frame.out_3, g_009ed918);
                        }
                        strcat(frame.out_3, text_buffer);
                        if (is_human_club(club) != 0) {
                            ((CompText *)&text)->add_replacement(frame.arguments, 2012, (s32)selected_player);
                        } else {
                            ((CompText *)&text)->add_replacement(frame.arguments, 2007, (s32)selected_player);
                        }
                    }
                }
            L318_l:;
                ;
                count = 0;
                for (i = 0; i < 5; i++) {
                    for (j = 0; j < 2; j++) {
                        set_piece_taker = (Person *)((T *)tactics_manager)->get_set_piece_taker((s32)club, i, j, tactic);
                        if (set_piece_taker != 0) {
                            shirt = tactics_manager->find_shirt_of_player(club, set_piece_taker, tactic);
                            if (shirt < 0 || shirt > 10) {
                                if (count > 0) {
                                    count_3 = 0;
                                    do {
                                        if (frame.list_dc[count_3] == (s32)set_piece_taker) {
                                            break;
                                        }
                                        count_3++;
                                    } while (count_3 < count);
                                } else {
                                    count_3 = 0;
                                }
                                if (count_3 == count) {
                                    frame.list_dc[count++] = (s32)set_piece_taker;
                                }
                            }
                        }
                    }
                }
                if (count > 0) {
                    count_2 = 0;
                    do {
                        list_dc = (Person *)frame.list_dc[count_2];
                        format_person_name(list_dc, frame.out, 200, 1);
                        if (count_2 == 0) {
                            strcpy(frame.out_2, frame.out);
                        } else {
                            value_2 = count - 1;
                            if (count_2 == value_2 && count == 2) {
                                format_text(frame.out_2, tactics_warning_format_3, text_buffer, frame.out);
                            } else {
                                if (count_2 == value_2) {
                                    format_text(frame.out_2, tactics_warning_format_2, text_buffer, frame.out);
                                } else {
                                    format_text(frame.out_2, tactics_warning_format, text_buffer, frame.out);
                                }
                            }
                        }
                        strcpy(text_buffer, frame.out_2);
                        if (is_human_club(club) != 0) {
                            ((CompText *)&text)->add_replacement(frame.out, 2012, (s32)list_dc);
                        } else {
                            ((CompText *)&text)->add_replacement(frame.out, 2007, (s32)list_dc);
                        }
                        count_2++;
                    } while (count_2 < count);
                    if (count > 1) {
                        format_text(frame.out_4, g_00a16f8c, text_buffer);
                    } else {
                        format_text(frame.out_4, g_00a16f34, text_buffer);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, g_009ed918);
                    }
                    strcat(frame.out_3, frame.out_4);
                }
                if (subs < (s8)((Bits0_4 *)(match + 77))->field) {
                    write_number_word((u8)(*(s8 *)(match + 77) & 15), frame.arguments, 200, 1);
                    write_number_word(subs, frame.out_text, 200, 1);
                    if (subs == 0) {
                        format_text(text_buffer, g_00a16eec, frame.arguments);
                    } else if (subs == 1) {
                        format_text(text_buffer, g_00a16ea4, frame.arguments);
                    } else {
                        format_text(text_buffer, g_00a16e50, frame.out_text, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, g_009ed918);
                    }
                    strcat(frame.out_3, text_buffer);
                }
                if (extra_subs > 0) {
                    write_number_word(extra_subs, frame.arguments, 200, 1);
                    if (extra_subs == 1) {
                        format_text(text_buffer, g_00a16e14);
                    } else {
                        format_text(text_buffer, g_00a16dcc, frame.arguments);
                    }
                    if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                        strcat(frame.out_3, g_009ed918);
                    }
                    strcat(frame.out_3, text_buffer);
                }
                format_text(text_buffer, g_00a16db4);
                if (*(s8 *)(u8 (*)[10000])(s32)frame.out_3 != 0) {
                    strcat(frame.out_3, g_009ed918);
                }
                strcat(frame.out_3, text_buffer);
                ((CompText *)&text)->set_text(frame.out_3);
                here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
                result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
                format_text(text_buffer, g_0098e8cc);
                ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
                format_text(text_buffer, g_0098e8d0);
                ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
                goto L377_l;
            }
        }
    }
    ((CompText *)&text)->set_text(frame.out_3);
    here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)&text);
    format_text(text_buffer, g_00990f7c);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 1, 0, -1);
L83_l:;
    ;
L377_l:;
    ;
}
