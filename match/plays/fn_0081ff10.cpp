#include "game.h"
struct T {
    s16 count_ready_seats();  // fn_007fff70
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

void draw_manager_status()
{
    struct Frame {
        u8 unused[6];
        u8 row_data[6];
        u8 unused_2[516];
        char out_name[200];
        char out_name_2[200];
        char out[200];
        char arguments[400];
    } frame;
    Person *kind;
    s32 i;
    Person *person;
    s32 shown_count;
    s32 left;
    Person *person_2;
    Person *person_3;
    s32 ready_count;
    s16 table;
    s32 value;
    s32 j;
    s16 list_box;
    Club *club;
    Person *player;
    Person *person_4;
    Person *person_5;
    s32 row;
    Nation *national_job_nation;
    Club *club_2;
    Nation *national_job_nation_2;
    Club *club_3;
    s32 nation;
    s32 top;
    s32 human_count;
    s32 left_2;
    Person *manager;
    Person *people;
    s16 yellow_colour_2;
    s32 address_count;
    s32 i_2;
    *(s8 *)frame.row_data = 3;
    *(s8 *)&frame.row_data[1] = 1;
    value = 1;
    show_random_background();
    format_text(title_text, g_00a80288);
    screens.draw_title_bar(red_colour, light_grey_colour, title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a5a47c);
    screens.draw_heading(text_buffer, 0);
    top = 145;
    if (network_connection != 0) {
        address_count = screens.forward_to_network((u32)frame.arguments);
        top = 145;
        if (address_count != 0) {
            for (i_2 = 0; i_2 < address_count; i_2++) {
                if (i_2 == 0) {
                    format_text(text_buffer, g_00a806c8, frame.arguments);
                } else {
                    strcat(text_buffer, g_00a806c4);
                    strcat(text_buffer, (char *)((u32)frame.arguments + i_2 * 20));
                }
            }
            yellow_colour_2 = yellow_colour;
            screens.draw_label(110, 145, get_text_width(2, text_buffer) + 126, 165, 2, 0, 12, 2, yellow_colour_2, text_buffer, 1);
            top = 170;
        }
    }
    people = (Person *)*(s32 *)g_00ae23bc;
    if (people == 0) {
        REPORT_ERROR(setup_source, 0x39d8);
    } else {
        manager = (Person *)&people[person_count - 1].classification;
        human_count = 0;
        for (left_2 = 16; left_2 != 0; left_2--) {
            if (*(s8 *)manager == 1) {
                human_count++;
            }
            manager--;
        }
        if (human_count != 0) {
            *(s8 *)&frame.row_data[2] = (-top + 519) / here::fn_005e5cd0(3);
            list_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 3, 0, *(s32 *)&frame.row_data[2], 0, 2, 0, -1);
            row = 0;
            j = 0;
            *(s32 *)&frame.row_data[2] = 0;
            while (j < 16) {
                person_5 = (Person *)*(s32 *)g_00ae23bc;
                person_4 = &person_5[person_count - j - 1];
                player = person_4;
                if (person_4->classification == 1) {
                    format_person_name(player, frame.out, 200, 1);
                    print_to_text(text_buffer, text_format, frame.out);
                    ((SearchEditSession *)&screens)->add_label(list_box, 0, row, 1, 0, 1, 3, yellow_colour, text_buffer);
                    nation = (s32)player->national_job_nation;
                    if (nation != 0 && player->club != 0) {
                        format_team_name((Club *)nation, 0, frame.out_name_2, 200, 1, 1);
                        format_team_name(player->club, 0, frame.out_name, 200, 1, 1);
                        print_to_text(text_buffer, g_009ce448, frame.out_name_2, frame.out_name);
                        ((SearchEditSession *)&screens)->add_label(list_box, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    } else {
                        if (nation != 0) {
                            format_team_name((Club *)nation, 0, text_buffer, 2000, 1, 1);
                            ((SearchEditSession *)&screens)->add_label(list_box, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                        } else {
                            club_3 = player->club;
                            if (club_3 != 0) {
                                format_team_name(club_3, 0, text_buffer, 2000, 1, 1);
                                ((SearchEditSession *)&screens)->add_label(list_box, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                            }
                        }
                    }
                    if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(player) != 0) {
                        if ((s16)screens.find_person_seat(player) == -1) {
                            format_text(text_buffer, g_00a805d4);
                        } else {
                            format_text(text_buffer, g_00a805bc);
                        }
                        ((SearchEditSession *)&screens)->add_label(list_box, 2, row, 1, 0, 1, 3, grey_colour, text_buffer);
                        switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(player)) + 1) {
                        default:
                            value = 0;
                            break;
                        case 1:
                            break;
                        }
                        if ((s16)screens.find_person_seat(player) == -1) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 24, (s32)player, list_box);
                        } else {
                            national_job_nation_2 = player->national_job_nation;
                            if (national_job_nation_2 != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 2005, (s32)national_job_nation_2, list_box);
                            } else {
                                club_2 = player->club;
                                if (club_2 != 0) {
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 2005, (s32)club_2, list_box);
                                }
                            }
                        }
                    } else if (((HumanManager *)(T *)g_00b63c98)->get_absence_value(player) != 0) {
                        switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(player)) + 1) {
                        default:
                            format_text(text_buffer, g_00a805a4);
                            break;
                        case 1:
                            format_text(text_buffer, g_00a80598);
                            break;
                        }
                        ((SearchEditSession *)&screens)->add_label(list_box, 2, row, 1, 0, 1, 3, grey_colour, text_buffer);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 24, (s32)player, list_box);
                    } else {
                        if (g_00dd7118 == 0 && screens.is_sender_ready(screens.find_person_seat(player)) == 0) {
                            format_text(text_buffer, g_00a8056c, empty_text);
                        } else {
                            if (g_00dd7118 != 0) {
                                if (screens.get_person_ready_flag(player) == 0) {
                                    format_text(text_buffer, g_00a8056c, empty_text);
                                    goto L63_l;
                                }
                            }
                            format_text(text_buffer, g_00a16d8c);
                        }
                    L63_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(list_box, 2, row, 1, 0, 1, 3, grey_colour, text_buffer);
                        national_job_nation = player->national_job_nation;
                        if (national_job_nation != 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 2005, (s32)national_job_nation, list_box);
                        } else {
                            club = player->club;
                            if (club != 0) {
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 780, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 2005, (s32)club, list_box);
                            }
                        }
                    }
                    j = *(s32 *)&frame.row_data[2];
                    row++;
                }
                j++;
                *(s32 *)&frame.row_data[2] = j;
            }
            goto L82_l;
        }
    }
    if (g_00dd7118 == 0) {
        format_text(text_buffer, g_00a8063c);
    } else {
        format_text(text_buffer, g_00a805e0);
    }
    here::fn_005ed070(110, top, 780, 535, 2, 0, 16, 4, light_grey_colour, (u32)text_buffer, 0);
L82_l:;
    ;
    kind = 0;
    if (g_00dd7118 == 0) {
        table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)frame.row_data, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((SearchEditSession *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        if (get_current_language() == 10) {
            strcpy(text_buffer, g_00a80560);
        } else {
            format_text(text_buffer, g_00a80558);
        }
        kind = 0;
        if (*(s32 *)(g_00b63c98 + 8) == 0 && value != 0) {
            if (screens.get_person_ready_flag((Person *)*(s32 *)((u32)page_managers + current_page * 768)) != 0) {
                format_text(text_buffer, g_00a16d8c);
                ((SearchEditSession *)&screens)->add_button(table, 1, 0, 112, grey_colour, 12, 3, light_grey_colour, text_buffer, 25, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 25, 0);
            }
        } else {
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        }
    } else {
        ready_count = screens.is_newest_page();
        add_back_next_buttons(screens.is_first_page(0) == 0, ready_count == 0);
    }
    person_3 = (Person *)*(s32 *)g_00ae23bc;
    if (person_3 == kind) {
        REPORT_ERROR(setup_source, 0x39d8);
        shown_count = 0;
    } else {
        person_2 = (Person *)&person_3[person_count - 1].classification;
        shown_count = 0;
        for (left = 16; left != 0; left--) {
            if (*(s8 *)person_2 == 1) {
                shown_count++;
            }
            person_2--;
        }
    }
    screens.set_page_value((s32)kind, shown_count, (s32)kind);
    screens.set_page_value(1, ((T *)&screens)->count_ready_seats(), (s32)kind);
    screens.set_page_value(2, *(s32 *)(g_00b63c98 + 8), (s32)kind);
    if (*(s32 *)g_00ae23bc == (s32)kind) {
        REPORT_ERROR(setup_source, 0x39d8);
        kind = 0;
    } else {
        for (i = 0; i < 16; i++) {
            person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - i * 110 - 110);
            if (person->classification == 1 && screens.get_person_ready_flag(person) != 0) {
                kind = (Person *)((s32)kind + 1);
            }
        }
    }
    screens.set_page_value(3, (s32)kind, 0);
    screens.set_page_value(4, *(s32 *)(g_00b63c98 + 12), 0);
}
