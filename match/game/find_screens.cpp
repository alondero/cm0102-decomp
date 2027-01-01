// find_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a0650 exact
void open_friendly_picker(s8 mode, Continent *continent, Nation *nation, s8 show_flag)
{
    char file_type[256];
    char file_name[256];
    if (screens.open_page((u32)draw_club_search_page, (char *)(u32)handle_club_search_pick, 0, 0, 0) != 0) {
        if (continent == 0) {
            split_path(find_screens_source, (char *)continent, (char *)continent, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 122);
            show_message(error_title, message_text, (s32)continent);
            left_button_down = (s32)continent;
        }
        screens.set_page_value(0, mode, 0);
        screens.set_page_value(1, (s32)continent, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, (s32)continent, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, (s32)continent, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, (s32)nation, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, (s32)nation, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, (s32)continent, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, show_flag, 0);
    }
}

// fn_005a0840 plays
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    s16 fn_00839590(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_club_search_page()
{
    struct Frame {
        s32 top;
        s32 bottom;
        u8 unused[8];
        char text[12];
        u8 unused_2[8];
        char out[100];
        u8 unused_3[5824];
    } frame;
    s32 club_list;
    Club *club;
    Club **club_2;
    s32 list_bottom;
    s32 value;
    s32 list_top;
    Club *club_3;
    Club **club_4;
    Continent *continent;
    Nation *nation;
    s32 result;
    char *title;
    fn_004568f0_005a53c0 values[25];
    frame.top = 80;
    frame.bottom = 545;
    s8 tab = screens.get_page_value(0);
    s32 tab_index = (u8)tab;
    s8 mode = screens.get_page_value(19);
    if (mode != 0) {
        format_text(text_buffer, club_search_page_text_1);
    } else {
        title = get_game_title();
        strcpy(text_buffer, title);
    }
    s16 width = here::fn_00839590(1);
    screens.draw_title_bar(here::fn_00839590(0), width, text_buffer);
    draw_menubar(4, 0);
    s32 tab_count = 0;
    if (mode != 2) {
        if (mode != 1) {
            format_text((char *)((u8 *)&values + 4), nations_label);
            *(s32 *)((u8 *)&values + 204) = 1;
            *(s32 *)((u8 *)&values + 208) = 1;
            format_text((char *)((u8 *)&values + 216), club_search_page_text_2);
            tab_count = 2;
            *(s32 *)((u8 *)&values + 416) = 1;
            *(s32 *)((u8 *)&values + 420) = 2;
        }
        s32 offset_a = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_a), club_search_page_text_3);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_a) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_a) = 3;
        s32 offset_b = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_b), league_label);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_b) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_b) = 4;
        s32 offset_c = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_c), club_search_page_text_4);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_c) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_c) = 5;
        s32 offset_d = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_d), club_search_page_text_5, empty_text);
        *(s32 *)((u32)((u8 *)&values + 204) + offset_d) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_d) = 6;
        here::fn_005ed780((u32)&values, tab_count + 1, tab, (u32)&frame.top, (u32)&frame.bottom, 1);
    } else {
        tab_index = 1;
        screens.set_page_value(0, 1, 0);
    }
    u32 page_index = (s8)tab_index - 1;
    switch ((s32)page_index) {
    case 0:
        set_nation_background(0, 0, 0);
        list_bottom = frame.bottom;
        list_top = frame.top;
        *(s32 *)&frame.text[8] = list_bottom;
        frame.text[0] = 5;
        frame.text[1] = 1;
        frame.text[2] = 5;
        frame.text[3] = 1;
        continent = (Continent *)screens.get_page_value(1);
        if (continent == 0) {
            REPORT_ERROR(find_screens_source, 355);
        }
        format_text(text_buffer, continent_label);
        result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, list_top, 235, list_top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        draw_continent_menu(result, 2, continent);
        list_top += 25;
        get_continent_adjective(continent, frame.out, 100, 18);
        format_text(text_buffer, club_search_page_text_6, continent->field_1e, continent->field_1e, frame.out);
        screens.draw_label(110, list_top, 780, list_top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        value = list_top + 40;
        club_list = allocate(club_count * 4);
        if (club_list == 0) {
            REPORT_ERROR(find_screens_source, 388);
        } else {
            s32 club_only_count = club_count - nation_count;
            *(s32 *)&frame.text[4] = 0;
            if (club_only_count > 0) {
                s32 count = 0;
                club_4 = (Club **)club_list;
                do {
                    club_3 = &clubs[count];
                    if (is_human_club(club_3) != 0) {
                        nation = club_3->nation;
                        if (nation != 0 && nation->continent == continent) {
                            s32 value_3 = *(s32 *)&frame.text[4] + 1;
                            *club_4 = club_3;
                            club_4++;
                            *(s32 *)&frame.text[4] = value_3;
                        }
                    }
                    count++;
                } while (count < club_count - nation_count);
                list_bottom = *(s32 *)&frame.text[8];
            }
            here::fn_00945333(club_list, *(s32 *)&frame.text[4], 4, (u32)compare_records_by_name);
            frame.text[8] = (list_bottom - value - 16) / here::fn_005e5cd0(3);
            s32 table = ((T *)&screens)->draw_page_text(110, value, 780, list_bottom, 4, (u32)frame.text, *(s32 *)&frame.text[8], 0, 2, 0, -1);
            s32 count_2 = *(s32 *)&frame.text[4];
            s32 column = 0;
            s32 row = 0;
            if (count_2 > 0) {
                club_2 = (Club **)club_list;
                do {
                    club = *club_2;
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club);
                    } else {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, column + 1, row, 1, 0, 12, 2, yellow_colour, (char *)((s32)club->nation->continent + 31));
                    column += 2;
                    if (column > 2) {
                        column = 0;
                        row++;
                    }
                    club_2++;
                    count_2--;
                } while (count_2 != 0);
            }
            free_memory(club_list);
            ((ClubScreens *)&screens)->scroll_page_list(table, screens.get_page_value(2));
            screens.set_page_value(3, (s16)table, 0);
        }
        break;
    case 1:
        set_nation_background(0, 0, 0);
        draw_continent_under21_list(frame.top, frame.bottom);
        break;
    case 2:
        set_club_background(0, 0, 0);
        draw_continent_major_list(frame.top, frame.bottom);
        break;
    case 3:
        set_club_background(0, 0, 0);
        draw_nation_league_list(frame.top, frame.bottom);
        break;
    case 4:
        set_club_background(0, 0, 0);
        draw_nation_non_league_list(frame.top, frame.bottom);
        break;
    case 5:
        set_club_background(0, 0, 0);
        draw_continent_other_list(frame.top, frame.bottom);
        break;
    default:
        show_random_background();
        ((T *)page_displays[current_page].display)->draw_text(110, frame.top, 780, frame.bottom, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_005a1030 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_continent_under21_list(s32 top, s32 bottom)
{
    struct { u8 colours[4]; s32 club; } row;
    char out[100];
    char unused[256];
    char unused_2[256];
    Club *club_2;
    s32 *count;
    Club *clubs_2;
    row.colours[0] = 5;
    row.colours[1] = 1;
    row.colours[2] = 5;
    row.colours[3] = 1;
    Continent *continent = (Continent *)screens.get_page_value(4);
    if (continent == 0) {
        REPORT_ERROR(find_screens_source, 490);
    }
    format_text(text_buffer, continent_label);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    draw_continent_menu(result, 3, continent);
    top += 25;
    get_continent_adjective(continent, out, 100, 17);
    format_text(text_buffer, continent_under21_list_text_1, continent->field_1e, continent->field_1e, out);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    top += 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 522);
        return;
    }
    s32 found = 0;
    found = 0;
    s32 count_2 = club_count - nation_count;
    if (count_2 < club_count) {
        count = (s32 *)club_list;
        do {
            clubs_2 = clubs;
            row.club = (s32)&clubs_2[count_2];
            if (is_human_club(&clubs_2[count_2]) != 0 && *(s32 *)(row.club + 83) != 0 && *(s32 *)(*(s32 *)(row.club + 83) + 113) == (s32)continent) {
                found++;
                *count = row.club;
                count++;
            }
            count_2++;
        } while (count_2 < club_count);
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_records_by_name);
    *(s8 *)&row.club = (bottom - top - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 4, (u32)row.colours, row.club, 0, 2, 0, -1);
    s32 column = 0;
    s32 row_2 = 0;
    for (s32 i = 0; i < found; i++) {
        club_2 = (Club *)((s32 *)club_list)[i];
        if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
            print_to_text(text_buffer, text_format, club_2->short_name);
            ((T *)&screens)->add_button(list, column, row_2, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club_2);
        } else {
            print_to_text(text_buffer, text_format, club_2->short_name);
            ((T *)&screens)->add_button(list, column, row_2, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club_2);
        }
        ((T *)&screens)->add_label(list, column + 1, row_2, 1, 0, 12, 2, yellow_colour, (s32)club_2->nation->continent + 31);
        column += 2;
        if (column > 2) {
            column = 0;
            row_2++;
        }
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(5);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(6, list, 0);
}

// fn_005a1480 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_continent_major_list(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        u8 row_data[6];
        u8 unused_2[10];
        char out[100];
        u8 unused_3[512];
    } frame;
    Competition *division;
    Club *club;
    Club **club_2;
    char *row;
    Club *club_3;
    Club **club_4;
    Nation *nation;
    *(s8 *)frame.row_data = 5;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s8 *)&frame.row_data[3] = 5;
    *(s8 *)&frame.row_data[4] = 1;
    *(s8 *)&frame.row_data[5] = 1;
    Continent *continent = (Continent *)screens.get_page_value(7);
    row = 0;
    if (continent == 0) {
        REPORT_ERROR(find_screens_source, 625);
    }
    format_text(text_buffer, continent_label);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    draw_continent_menu(result, 4, continent);
    top += 25;
    get_continent_adjective(continent, frame.out, 100, 2);
    format_text(text_buffer, continent_major_list_text_1, continent->field_1e, continent->field_1e, frame.out);
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    s32 top_2 = top + 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 657);
        return;
    }
    s32 count = 0;
    if (club_count - nation_count * 2 > 0) {
        count = 0;
        s32 count_2 = 0;
        club_4 = (Club **)club_list;
        do {
            club_3 = &clubs[count_2];
            if (is_human_club(club_3) == 0) {
                nation = club_3->nation;
                if (nation != 0 && nation->continent == continent) {
                    count++;
                    *club_4 = club_3;
                    club_4++;
                }
            }
            count_2++;
        } while (count_2 < club_count - nation_count * 2);
        row = 0;
    }
    here::fn_00945333(club_list, count, 4, (u32)compare_clubs_by_reputation);
    double number = (double)count * 0.25;
    if (number >= 100.0) {
        number = 100.0;
    }
    s32 shown = (s32)number;
    here::fn_00945333(club_list, shown, 4, (u32)compare_records_by_name);
    s32 columns = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom, 6, (u32)frame.row_data, (s8)columns, (s32)row, 2, (s32)row, -1);
    s32 column = 0;
    if (shown > 0) {
        club_2 = (Club **)club_list;
        do {
            club = *club_2;
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, (s32)row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, (s32)row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club);
            }
            ((SearchEditSession *)&screens)->add_button(list, column + 1, (s32)row, 1, 0, 12, 2, yellow_colour, club->nation->code, 2005, (s32)get_national_team(club->nation));
            division = club->division;
            if (division != 0) {
                if (*(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, column + 2, (s32)row, 1, 0, 12, 2, orange_colour, division->code, 2000, (s32)division);
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, column + 2, (s32)row, 1, 0, 12, 2, orange_colour, division->code);
                }
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            club_2++;
            shown--;
        } while (shown != 0);
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(8);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(9, list, 0);
}

// fn_005a1990 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_006181d0(s32, s32, s32, s8);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_nation_league_list(s32 top, s32 bottom)
{
    char row_data[8];
    char text[100];
    char unused[256];
    char unused_2[256];
    Competition *division;
    Club *club;
    char *column_data;
    Club *club_2;
    Competition *division_2;
    Nation *nation;
    row_data[0] = 5;
    row_data[1] = 1;
    row_data[2] = 1;
    row_data[3] = 5;
    row_data[4] = 1;
    row_data[5] = 1;
    nation = (Nation *)screens.get_page_value(10);
    format_text(text_buffer, nation_label);
    column_data = 0;
    s32 result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    draw_league_nation_menu(result, 5, nation);
    top += 25;
    here::fn_006181d0((s32)nation, (u32)text, 100, (s8)(get_current_language() == 4 ? 3 : 2));
    format_text(text_buffer, nation_league_list_text_1, nation->name_gender, nation->name_gender, text);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    top += 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 818);
        return;
    }
    s32 found = 0;
    for (s32 i = 0; i < club_count - nation_count; i++) {
        club_2 = &clubs[i];
        if (is_human_club(club_2) == 0 && club_2->nation == nation) {
            division_2 = club_2->division;
            if (division_2 != 0 && ((s32 *)competition_objects)[division_2->id] != 0) {
                ((s32 *)club_list)[found++] = (s32)club_2;
            }
        }
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_records_by_name);
    s8 columns = (bottom - top - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 6, (u32)row_data, columns, (s32)column_data, 2, (s32)column_data, -1);
    s32 column = 0;
    s32 row = 0;
    for (s32 j = 0; j < found; j++) {
        club = (Club *)((s32 *)club_list)[j];
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
        } else {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
        }
        ((T *)&screens)->add_button(list, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)club->nation->code, 2005, (s32)get_national_team(club->nation));
        division = club->division;
        if (division != 0) {
            if (((s32 *)competition_objects)[division->id] != 0) {
                ((T *)&screens)->add_button(list, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code, 2000, (s32)division);
            } else {
                ((T *)&screens)->add_label(list, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code);
            }
        }
        column += 3;
        if (column > 3) {
            column = 0;
            row++;
        }
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(11);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(12, list, 0);
}

// fn_005a1e10 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_nation_non_league_list(s32 top, s32 bottom)
{
    char row_data[8];
    char out[100];
    char unused[256];
    char unused_2[256];
    Club *club;
    Club *club_2;
    Nation *nation;
    row_data[0] = 5;
    row_data[1] = 1;
    row_data[2] = 1;
    row_data[3] = 5;
    row_data[4] = 1;
    row_data[5] = 1;
    nation = (Nation *)screens.get_page_value(13);
    format_text(text_buffer, nation_label);
    s32 found = 0;
    s32 result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    draw_league_nation_menu(result, 6, nation);
    top += 25;
    get_nation_adjective(nation, out, 100, 2);
    format_text(text_buffer, nation_non_league_list_text_1, nation->name_gender, nation->name_gender, out);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    top += 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 973);
        return;
    }
    found = 0;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        club_2 = &clubs[i];
        if (is_human_club(club_2) == 0 && club_2->nation == nation && (club_2->division == 0 || ((s32 *)competition_objects)[club_2->division->id] == 0)) {
            ((s32 *)club_list)[found++] = (s32)club_2;
        }
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_clubs_by_reputation);
    if (found >= 250) {
        found = 250;
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_records_by_name);
    s8 columns = (bottom - top - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 6, (u32)row_data, columns, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    for (s32 j = 0; j < found; j++) {
        club = (Club *)((s32 *)club_list)[j];
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
        } else {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
        }
        ((T *)&screens)->add_button(list, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)club->nation->code, 2005, (s32)get_national_team(club->nation));
        column += 3;
        if (column > 3) {
            column = 0;
            row++;
        }
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(14);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(15, list, 0);
}

// fn_005a2250 plays
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_continent_other_list(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        u8 row_data[6];
        u8 unused_2[10];
        char out[100];
        u8 unused_3[512];
    } frame;
    Competition *division;
    Club *club;
    Club **club_2;
    Club *club_3;
    Club **club_4;
    Nation *nation;
    *(s8 *)frame.row_data = 5;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s8 *)&frame.row_data[3] = 5;
    *(s8 *)&frame.row_data[4] = 1;
    *(s8 *)&frame.row_data[5] = 1;
    Continent *continent = (Continent *)screens.get_page_value(16);
    s32 found = 0;
    if (continent == 0) {
        REPORT_ERROR(find_screens_source, 1085);
    }
    format_text(text_buffer, continent_label);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    draw_continent_menu(result, 7, continent);
    top += 25;
    get_continent_adjective(continent, frame.out, 100, 2);
    format_text(text_buffer, continent_other_list_text_1, continent->field_1e, continent->field_1e, frame.out);
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    s32 top_2 = top + 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 1118);
        return;
    }
    if (club_count - nation_count > 0) {
        found = 0;
        s32 count = 0;
        club_4 = (Club **)club_list;
        do {
            club_3 = &clubs[count];
            if (is_human_club(club_3) == 0) {
                nation = club_3->nation;
                if (nation != 0 && nation->league_selected == 0 && nation->continent == continent) {
                    found++;
                    *club_4 = club_3;
                    club_4++;
                }
            }
            count++;
        } while (count < club_count - nation_count);
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_clubs_by_reputation);
    double number = (double)found * 0.25;
    if (number >= 100.0) {
        number = 100.0;
    }
    s32 skip_count = (s32)number;
    s32 count_2 = found - skip_count;
    if (count_2 >= 100) {
        count_2 = 100;
    }
    memcpy((s32 *)club_list, (s32 *)(club_list + skip_count * 4), count_2 * 4);
    here::fn_00945333(club_list, count_2, 4, (u32)compare_records_by_name);
    s32 columns = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom, 6, (u32)frame.row_data, (s8)columns, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    if (count_2 > 0) {
        club_2 = (Club **)club_list;
        do {
            club = *club_2;
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club);
            }
            ((SearchEditSession *)&screens)->add_button(list, column + 1, row, 1, 0, 12, 2, yellow_colour, club->nation->code, 2005, (s32)get_national_team(club->nation));
            division = club->division;
            if (division != 0) {
                if (*(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, column + 2, row, 1, 0, 12, 2, orange_colour, division->code, 2000, (s32)division);
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, column + 2, row, 1, 0, 12, 2, orange_colour, division->code);
                }
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            club_2++;
            count_2--;
        } while (count_2 != 0);
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(17);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(18, list, 0);
}

// fn_005a2780 exact
inline s16 pick(s16 k)
{
    return k == 0 ? *(s16 *)&fallback_widget_id : k;
}

s32 handle_club_search_pick(s32 row)
{
    s32 result;
    u32 tab_index = (s8)screens.get_page_value(0) - 1;
    switch ((s32)tab_index) {
    case 0:
        if ((s16)row != -1) {
            screens.set_page_value(2, screens.get_selected_row(screens.get_page_value(3)), 0);
        }
        if (pick(((ClubScreens *)page_displays[current_page].display)->get_row_value(row)) == 2) {
            s32 row_data = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data != screens.get_page_value(1)) {
                screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 1:
        if ((s16)row != -1) {
            screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
        }
        if (pick(((ClubScreens *)page_displays[current_page].display)->get_row_value(row)) == 3) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_2 != screens.get_page_value(4)) {
                screens.set_page_value(4, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 2:
        if ((s16)row != -1) {
            screens.set_page_value(8, screens.get_selected_row(screens.get_page_value(9)), 0);
        }
        if (pick(((ClubScreens *)page_displays[current_page].display)->get_row_value(row)) == 4) {
            s32 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_3 != screens.get_page_value(7)) {
                screens.set_page_value(7, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 3:
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_4 != screens.get_page_value(10)) {
                screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 4:
        if ((s16)row != -1) {
            screens.set_page_value(14, screens.get_selected_row(screens.get_page_value(15)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 6) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_5 != screens.get_page_value(13)) {
                screens.set_page_value(13, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 5:
        result = handle_search_row_pick(row);
        if (result != 0) {
            return result;
        }
        break;
    }
    if (pick(((ClubScreens *)page_displays[current_page].display)->get_row_value(row)) == 1) {
        s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row);
        if (row_data_6 != screens.get_page_value(0)) {
            screens.set_page_value(0, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 result_2 = run_menubar_action(row);
    if (result_2 == 0) {
        s32 next_screen = follow_screen_link(row);
        return next_screen;
    }
    return result_2;
}

// fn_005a2b30 exact
s32 handle_search_row_pick(s16 row)
{
    if (row != -1) {
        screens.set_page_value(17, screens.get_selected_row(screens.get_page_value(18)), 0);
    }
    s32 kind = row_first_or_usual((u32)&screens, row);
    if (kind == 7) {
        s32 page_value = row_second((u32)&screens, row);
        if (page_value != screens.get_page_value(16)) {
            s32 second_row = row_second((u32)&screens, row);
            screens.set_page_value(16, second_row, 0);
            return -11;
        }
    }
    return 0;
}

// fn_005a2c30 exact
extern "C" s32 *memset(s32 *, s32, u32);

void open_search_form_screen(s8 tab)
{
    char text[28];
    if (screens.open_page((u32)draw_search_form_page, (char *)(u32)handle_search_form_pick, 0, (char *)(u32)clear_search_engines, 0) != 0) {
        screens.set_page_value(0, tab, 0);
        memset((s32 *)text, 32, 25);
        text[25] = 0;
        screens.set_page_value(1, (u32)text, 1);
        *(s8 *)screens.get_page_value(1) = 0;
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, (u32)text, 1);
        *(s8 *)screens.get_page_value(7) = 0;
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 1, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, (u32)text, 1);
        *(s8 *)screens.get_page_value(13) = 0;
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 1, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, (u32)text, 1);
        *(s8 *)screens.get_page_value(19) = 0;
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 1, 0);
    }
}

// fn_005a2e60 exact
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
namespace here {
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    s32 fn_00839590(s32);
}

void draw_search_form_page()
{
    fn_004568f0_005a53c0 values[25];
    s8 tab = screens.get_page_value(0);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), get_game_title());
    draw_menubar(4, 0);
    format_text((char *)((u8 *)&values + 4), nation_label);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)((u8 *)&values + 216), club_label);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)((u8 *)&values + 428), search_form_page_text_1);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)((u8 *)&values + 640), search_form_page_text_2);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 4;
    s32 top = 80;
    s32 bottom = 545;
    here::fn_005ed780((u32)&values, 4, tab, (u32)&top, (u32)&bottom, 1);
    u32 tab_index = tab - 1;
    switch ((s32)tab_index) {
    case 0:
        set_nation_background(0, 0, 0);
        draw_nation_search_results(top, bottom);
        break;
    case 1:
        set_club_background(0, 0, 0);
        draw_club_search_results(top, bottom);
        break;
    case 2:
        set_person_background(0, 0, 0);
        draw_non_player_search_results(top, bottom);
        break;
    case 3:
        set_person_background(0, 0, 0);
        draw_player_search_results(top, bottom);
        break;
    default:
        show_random_background();
        ((Display *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}

// fn_005a30f0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}
// number 0x880018

void draw_nation_search_results(s32 top, s32 bottom)
{
    Club **row;
    u8 row_data[3];
    SearchEng *search_engine;
    Club *club;
    Nation *nation;
    s32 has_more;
    char *search_text;
    row_data[0] = 3;
    row_data[1] = 2;
    row_data[2] = 2;
    search_text = (char *)screens.get_page_value(1);
    search_engine = (SearchEng *)screens.get_page_value(2);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        search_engine = (SearchEng *)new fn_00804f00();
        screens.set_page_value(2, (s32)search_engine, 0);
        screens.set_page_value(3, 1, 0);
    }
    s32 start_index = screens.get_page_value(4);
    s32 label_id = ((T *)page_displays[current_page].display)->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, search_for_label);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x880018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 6, 0, label_id);
    if (screens.get_page_value(3) != 0) {
        search_engine->find_matching_clubs(search_text, 1);
        screens.set_page_value(3, 0, 0);
    }
    if (search_engine->result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (search_engine->result_count % 16 != 0) + search_engine->result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    top += 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, nation_search_results_text_1, search_text);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, nation_search_results_text_2);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = top + 40;
    u8 lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)page_displays[current_page].display)->draw_text(110, list_top, 780, bottom, 3, (u32)row_data, lines, 0, 2, 0, -1);
    row = (Club **)((s32 *)search_engine->results + start_index);
    club = *row;
    s32 row_2 = 0;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row_2 >= 16) {
                break;
            }
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
            }
            nation = club->nation;
            if (nation != 0 && nation->continent != 0) {
                ((T *)&screens)->add_label(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (s32)nation->continent->name);
                ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)nation->continent + 163);
            } else {
                format_text(text_buffer, nation_search_results_text_3);
                ((T *)&screens)->add_label(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                format_text(text_buffer, nation_search_results_text_4);
                ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (u32)text_buffer);
            }
            row++;
            row_2++;
            club = *row;
        } while (row_2 + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(5);
    if ((s16)list != -1) {
        ((Area *)(page_displays[current_page].display + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(6, (s16)list, 0);
}

// fn_005a35b0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}
// number 0x480018

void draw_club_search_results(s32 top, s32 bottom)
{
    Club **row;
    s32 label_style;
    SearchEng *search_engine;
    Club *club;
    s32 has_more;
    char *search_text;
    *(s8 *)&label_style = 3;
    *(s8 *)((u8 *)&label_style + 1) = 2;
    *(s8 *)((u8 *)&label_style + 2) = 2;
    search_text = (char *)screens.get_page_value(7);
    search_engine = (SearchEng *)screens.get_page_value(8);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        search_engine = (SearchEng *)new fn_00804f00();
        screens.set_page_value(8, (s32)search_engine, 0);
        screens.set_page_value(9, 1, 0);
    }
    s32 start_index = screens.get_page_value(10);
    s32 label_id = ((T *)page_displays[current_page].display)->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, search_for_label);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x480018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 7, 0, label_id);
    if (screens.get_page_value(9) != 0) {
        search_engine->find_matching_clubs(search_text, 0);
        screens.set_page_value(9, 0, 0);
    }
    if (search_engine->result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (search_engine->result_count % 16 != 0) + search_engine->result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    top += 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, club_search_results_text_1, search_text);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, club_search_results_text_2);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = top + 40;
    u8 lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)page_displays[current_page].display)->draw_text(110, list_top, 780, bottom, 3, (u32)&label_style, lines, 0, 2, 0, -1);
    row = (Club **)((s32 *)search_engine->results + start_index);
    club = *row;
    s32 row_2 = 0;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row_2 >= 16) {
                break;
            }
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
            }
            if (club->nation != 0) {
                ((T *)&screens)->add_button(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (s32)club->nation->name, 2005, (s32)get_national_team(club->nation));
            } else {
                format_text(text_buffer, club_search_results_text_3);
                ((T *)&screens)->add_label(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
            }
            if (club->division != 0) {
                if (club->division->nation != 0 && club->division->nation->league_selected != 0 && ((s32 *)competition_objects)[club->division->id] == 0) {
                    ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)competitions[A_LOWER_DIVISION].short_name);
                } else {
                    if (((s32 *)competition_objects)[club->division->id] != 0) {
                        ((T *)&screens)->add_button(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name, 2000, (s32)club->division);
                    } else {
                        ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name);
                    }
                }
            } else {
                format_text(text_buffer, unknown_division_text);
                ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (u32)text_buffer);
            }
            row++;
            row_2++;
            club = *row;
        } while (row_2 + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(11);
    if ((s16)list != -1) {
        ((Area *)(page_displays[current_page].display + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(12, (s16)list, 0);
}

// fn_005a3af0 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_non_player_search_results(s32 top, s32 bottom)
{
    Person **person;
    u8 row_data[3];
    SearchEng *search_engine;
    Competition *division;
    Person *person_2;
    s32 has_more;
    char *search_text;
    char out[2000];
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 2;
    *(s8 *)((u8 *)&row_data + 2) = 2;
    search_text = (char *)screens.get_page_value(13);
    search_engine = (SearchEng *)screens.get_page_value(14);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        search_engine = (SearchEng *)new fn_00804f00();
        screens.set_page_value(14, (s32)search_engine, 0);
        screens.set_page_value(15, 1, 0);
    }
    s32 start_index = screens.get_page_value(16);
    s32 label_id = ((T *)page_displays[current_page].display)->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, search_for_label);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x2380018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 8, 0, label_id);
    if (screens.get_page_value(15) != 0) {
        search_engine->find_matching_people(search_text, 1);
        screens.set_page_value(15, 0, 0);
    }
    s32 result_count = search_engine->result_count;
    if (result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (result_count % 16 != 0) + result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    s32 text_top = top + 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, non_player_search_results_text_1, search_text);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, non_player_search_results_text_2);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = text_top + 40;
    u8 lines;
    lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)page_displays[current_page].display)->draw_text(110, list_top, 780, bottom, 3, (u32)&row_data, lines, 0, 2, 0, -1);
    s32 row = 0;
    person = (Person **)((s32 *)search_engine->results + start_index);
    person_2 = *person;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row >= 16) {
                break;
            }
            Club *club = (Club *)person_2->national_job_nation;
            if (club == 0 || person_2->national_job != 5 || person_2->club_job == 5) {
                club = person_2->club;
            }
            if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 yellow_colour_2 = yellow_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            } else {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 light_grey_colour_2 = light_grey_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, light_grey_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            }
            if (club != 0) {
                ((T *)&screens)->add_button(list, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->short_name, 2005, (s32)club);
                division = club->division;
                if (division != 0) {
                    if (((s32 *)competition_objects)[division->id] != 0) {
                        ((T *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, orange_colour, (s32)division->short_name, 2000, (s32)division);
                    } else {
                        s16 orange_colour_2 = orange_colour;
                        ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_2, (s32)division->short_name);
                    }
                } else {
                    format_text(text_buffer, unknown_division_text);
                    s16 orange_colour_3 = orange_colour;
                    ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_3, (u32)text_buffer);
                }
            } else {
                format_text(text_buffer, no_club_text);
                ((T *)&screens)->add_label(list, 1, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                format_text(text_buffer, non_player_search_results_text_3);
                s16 orange_colour_4 = orange_colour;
                ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_4, (u32)text_buffer);
            }
            person++;
            row++;
            person_2 = *person;
        } while (row + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(17);
    if ((s16)list != -1) {
        ((Area *)(page_displays[current_page].display + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(18, (s16)list, 0);
}
