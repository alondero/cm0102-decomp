#include "game.h"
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
    s32 continent;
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
        format_text(text_buffer, g_009c9f6c);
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
            format_text((char *)(u32)((u8 *)&values + 4), g_009c9f64);
            *(s32 *)((u8 *)&values + 204) = 1;
            *(s32 *)((u8 *)&values + 208) = 1;
            format_text((char *)(u32)((u8 *)&values + 216), g_009c9f58);
            tab_count = 2;
            *(s32 *)((u8 *)&values + 416) = 1;
            *(s32 *)((u8 *)&values + 420) = 2;
        }
        s32 offset_a = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_a), g_009c9f4c);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_a) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_a) = 3;
        s32 offset_b = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_b), g_00990f4c);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_b) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_b) = 4;
        s32 offset_c = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_c), g_009c9f40);
        tab_count++;
        *(s32 *)((u32)((u8 *)&values + 204) + offset_c) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_c) = 5;
        s32 offset_d = tab_count * 212;
        format_text((char *)((u32)((u8 *)&values + 4) + offset_d), g_009c9f1c, empty_text);
        *(s32 *)((u32)((u8 *)&values + 204) + offset_d) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + offset_d) = 6;
        here::fn_005ed780((u32)(u8 *)&values, tab_count + 1, tab, (u32)&frame.top, (u32)&frame.bottom, 1);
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
        continent = screens.get_page_value(1);
        if (continent == 0) {
            REPORT_ERROR(find_screens_source, 355);
        }
        format_text(text_buffer, g_009c9f10);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, list_top, 235, list_top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        draw_continent_menu(result, 2, (Continent *)continent);
        list_top += 25;
        get_continent_adjective((Continent *)continent, frame.out, 100, 18);
        format_text(text_buffer, g_009c9ee4, *(s8 *)(continent + 30), *(s8 *)(continent + 30), frame.out);
        screens.draw_label(110, list_top, 780, list_top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        value = list_top + 40;
        club_list = allocate(club_count * 4);
        if (club_list == 0) {
            REPORT_ERROR(find_screens_source, 388);
        } else {
            s32 value_2 = club_count - nation_count;
            *(s32 *)&frame.text[4] = 0;
            if (value_2 > 0) {
                s32 count = 0;
                club_4 = (Club **)club_list;
                do {
                    club_3 = &clubs[count];
                    if (is_human_club(club_3) != 0) {
                        nation = club_3->nation;
                        if (nation != 0 && (s32)nation->continent == continent) {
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
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, frame.top, 780, frame.bottom, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
