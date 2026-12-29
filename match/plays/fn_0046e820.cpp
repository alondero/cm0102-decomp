#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s32 fn_007e6f20(s32);
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct V0_0 {  virtual void call(s32); };
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

u32 draw_past_meetings()
{
    struct Frame {
        s32 value;
        u8 row_data[7];
        u8 unused[1];
        char text_c[11];
        u8 unused_2[37];
        s32 value_2;
        u8 unused_3[8];
        s32 value_3;
        u8 unused_4[16];
        s32 values[2];
        u8 unused_5[8];
        char out[200];
        u8 unused_6[12];
    } frame;
    s32 value_4;
    s32 value_5;
    s32 is_newest_page_2;
    s16 table;
    s32 page_value;
    s32 value_6;
    u8 columns;
    s32 top;
    s32 bottom;
    s32 value_7;
    s32 row;
    s32 item;
    LinkedList *matches;
    ClubRecords2 *page_value_2;
    Competition *competition;
    s8 home_side_choice;
    Club *club;
    s8 arguments;
    Competition *competition_2;
    s32 unused_7;
    s8 i;
    s32 row_2;
    s16 table_2;
    s32 team_entry;
    s32 competition_3;
    WcAsiaLeague *competition_4;
    s32 unused_8;
    s32 competition_5;
    s32 opponent;
    Preferences *item_2;
    s32 value_8;
    s32 period_flags;
    s8 home_side_choice_2;
    s32 value_9;
    Club *page_value_3;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    LinkedList *matches_2;
    Club *game_date_2;
    Person *person;
    s16 area;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    Stadium *stadium;
    Stadium *stadium_2;
    s16 view_menu;
    frame.text_c[0] = 4;
    frame.text_c[1] = 2;
    frame.text_c[2] = 16;
    frame.text_c[3] = 0;
    frame.text_c[4] = 4;
    frame.text_c[5] = 4;
    frame.text_c[6] = 4;
    frame.text_c[7] = 4;
    frame.text_c[8] = 4;
    frame.text_c[9] = 4;
    frame.text_c[10] = 4;
    *(s8 *)frame.row_data = 3;
    *(s8 *)&frame.row_data[1] = 7;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 7;
    *(s8 *)&frame.row_data[4] = 1;
    *(s8 *)&frame.row_data[5] = 10;
    *(s8 *)&frame.row_data[6] = 3;
    club = (Club *)screens.get_page_value(0);
    opponent = screens.get_page_value(1);
    period_flags = screens.get_page_value(2);
    page_value_2 = (ClubRecords2 *)screens.get_page_value(3);
    page_value_3 = (Club *)screens.get_page_value(6);
    set_club_background(club, 0, 0);
    format_team_name(club, (s32)page_value_3, text_buffer, 2000, 3, 1);
    get_club_colours(club, 1, (u32)&frame.value_2, (u32)&frame.value_3);
    screens.draw_title_bar(frame.value_3, frame.value_2, text_buffer);
    value_16 = opponent + 56;
    format_text(text_buffer, g_00990c84, *(s8 *)(opponent + 82), *(s8 *)(opponent + 82), value_16);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00988004);
    view_menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00990c78);
    if ((s8)(period_flags & 1) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, view_menu);
    }
    format_text(text_buffer, g_00990c68);
    value_13 = period_flags & 2;
    if (value_13 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, view_menu);
    }
    format_text(text_buffer, g_00990c58);
    value_12 = period_flags & 4;
    if (value_12 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, view_menu);
    }
    format_text(text_buffer, g_00990c48);
    value_11 = period_flags & 8;
    if (value_11 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, view_menu);
    }
    format_text(text_buffer, g_00990c38);
    value_10 = period_flags & 16;
    if (value_10 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, view_menu);
    }
    format_text(text_buffer, g_0098ebf8);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00990c2c);
    if ((s8)(period_flags & 32) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, area);
    }
    stadium_2 = club->stadium;
    if (stadium_2 != 0) {
        format_text(text_buffer, g_00990c14, stadium_2->name_gender, stadium_2->name_gender, stadium_2->name);
    } else {
        format_text(text_buffer, g_00990c00, club->short_name_gender, club->short_name_gender, club->short_name);
    }
    value_9 = period_flags & 64;
    if (value_9 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, area);
    }
    stadium = (Stadium *)*(s32 *)(opponent + 105);
    if (stadium != 0) {
        format_text(text_buffer, g_00990c14, stadium->name_gender, stadium->name_gender, stadium->name);
    } else {
        format_text(text_buffer, g_00990c00, *(s8 *)(opponent + 82), *(s8 *)(opponent + 82), value_16);
    }
    value_15 = period_flags & 128;
    value_4 = value_15;
    if (value_15 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, area);
    }
    format_text(text_buffer, g_00990bec);
    value_14 = period_flags & 256;
    value_5 = value_14;
    if (value_14 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, area);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text(text_buffer, g_00990bd8);
    value_8 = period_flags & 1024;
    if (value_8 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, area);
    }
    game_date_2 = (Club *)*(s32 *)&game_date;
    person = g_00ae2c94;
    Date game_date_3 = *&game_date;
    if (game_date_3.year == *(s16 *)((s32)page_value_2 + 2) && (s16)(s32)game_date_2 == *(s16 *)page_value_2 && page_value_2->field_8 == club) {
        if ((s32)page_value_2->field_c == opponent && page_value_2->field_10 == page_value_3) {
            if ((s32)page_value_2->field_14 == period_flags) {
                goto L106_l;
            }
        }
    }
    {
    {
    List list;
    page_value_2->copy_date(&game_date);
    matches_2 = (LinkedList *)&page_value_2->matches;
    page_value_2->field_8 = club;
    page_value_2->field_c = (Club *)opponent;
    page_value_2->field_10 = page_value_3;
    page_value_2->field_14 = (Club *)period_flags;
    matches_2->clear_list();
    if (value_13 != 0) {
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 3), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
    } else if (value_12 != 0) {
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 5), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
    } else if (value_11 != 0) {
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 10), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
    } else if (value_10 != 0) {
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 25), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
    } else {
        ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)&g_00dd6ec8, g_00dd6eca, game_date.day, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
    }
    if (*(s16 *)&list != 0) {
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        item_2 = (Preferences *)((LinkedList *)&list)->next_item();
        if (item_2 != 0) {
            do {
                if (*(s8 *)((s32)item_2 + 67) > -1 && ((s32)item_2->favourite_staff[0] == opponent || (s32)item_2->favourite_staff[1] == opponent)) {
                    home_side_choice_2 = get_home_side_choice(club, item_2);
                    if ((value_9 == 0 || home_side_choice_2 == 1) && (value_4 == 0 || home_side_choice_2 == 2) && (value_5 == 0 || home_side_choice_2 == 3) && (value_8 == 0 || ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)item_2->disliked_clubs[1]) == 0)) {
                        ((LinkedList *)&page_value_2->matches)->append_item((s32)item_2, 79);
                    }
                }
                item_2 = (Preferences *)((LinkedList *)&list)->next_item();
            } while (item_2 != 0);
        }
    }
    frame.values[0] = club->id;
    frame.values[1] = *(s32 *)opponent;
    *(s8 *)&frame.value = 1;
    *(s8 *)((u8 *)&frame.value + 1) = 2;
    *(s8 *)((u8 *)&frame.value + 2) = 3;
    competition_5 = page_value_2->competition;
    if (competition_5 != 0) {
        ((V0_0 *)competition_5)->call(1);
    }
    competition_4 = (WcAsiaLeague *)new fn_0088c6d0(2, (u32)frame.values, -1, -1, 0, 0, -1, 3, 1, (u32)&frame.value, -1, (s32)&page_value_2->matches);
    page_value_2->competition = (s32)competition_4;
    }
    }
L106_l:;
    ;
    value_7 = here::fn_005e5cd0(3);
    bottom = value_7 * 3 + 186;
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, bottom, 11, (u32)frame.text_c, 3, 0, 2, 0, -1);
    row_2 = 0;
    format_text(text_buffer, g_00990b3c);
    ((SearchEditSession *)&screens)->add_label(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990b1c, empty_text);
    ((SearchEditSession *)&screens)->add_label(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990b14);
    ((SearchEditSession *)&screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990af4, empty_text);
    ((SearchEditSession *)&screens)->add_label(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990af0);
    ((SearchEditSession *)&screens)->add_label(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990aec);
    ((SearchEditSession *)&screens)->add_label(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990ae8);
    ((SearchEditSession *)&screens)->add_label(table_2, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    competition_3 = page_value_2->competition;
    if (competition_3 != 0) {
        *(s32 *)(competition_3 + 173) = 0;
        ((League *)page_value_2->competition)->clear_table(0);
        for (i = 0; i < *(s16 *)(page_value_2->competition + 62); i++) {
            team_entry = ((WcAsiaLeague *)page_value_2->competition)->get_team_entry(i);
            row_2++;
            ((SearchEditSession *)&screens)->add_label(table_2, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(i + 1, -1));
            if (is_managed_by_human((Club *)*(s32 *)team_entry, 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, row_2, 1, 0, 1, 3, yellow_colour, ((Club *)*(s32 *)team_entry)->short_name, 2005, *(s32 *)team_entry);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, row_2, 1, 0, 1, 3, light_grey_colour, ((Club *)*(s32 *)team_entry)->short_name, 2005, *(s32 *)team_entry);
            }
            print_to_text(text_buffer, number_format, *(s8 *)(team_entry + 17));
            ((SearchEditSession *)&screens)->add_label(table_2, 4, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)(team_entry + 18));
            ((SearchEditSession *)&screens)->add_label(table_2, 5, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)(team_entry + 19));
            ((SearchEditSession *)&screens)->add_label(table_2, 6, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)(team_entry + 20));
            ((SearchEditSession *)&screens)->add_label(table_2, 7, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)(team_entry + 21));
            ((SearchEditSession *)&screens)->add_label(table_2, 8, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)(team_entry + 23));
            ((SearchEditSession *)&screens)->add_label(table_2, 9, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)(team_entry + 25));
            ((SearchEditSession *)&screens)->add_label(table_2, 10, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        }
    }
    top = bottom + 5;
    columns = (-top + 535) / here::fn_005e5cd0(2);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 7, (u32)frame.row_data, columns, 0, 1, 0, -1);
    matches = (LinkedList *)&page_value_2->matches;
    matches->field_a = page_value_2->field_1a;
    item = matches->next_item();
    if (item != 0) {
        row = 0;
        do {
            ;
            ;
            ((Date *)(u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40)))->format_short_numeric_date(text_buffer, 2000, 255);
            competition_2 = (Competition *)*(s32 *)(item + 20);
            if (competition_2 != 0 && *(s32 *)(g_00adadfc + *(s32 *)item * 4) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition_2) == 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition((Competition *)*(s32 *)(item + 20)) == 0) {
                if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(item + 20), (u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40))) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2, item);
                    goto L122_l;
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
        L122_l:;
            ;
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(item + 28))->short_name);
            if (is_managed_by_human((Club *)*(s32 *)(item + 28), 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, *(s32 *)(item + 28));
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, *(s32 *)(item + 28));
            }
            arguments = *(s8 *)(item + 71);
            if (arguments > -1) {
                format_text(text_buffer, g_00990bb4, arguments, *(s8 *)(item + 72));
            } else {
                format_text(text_buffer, g_00990bb4, *(s8 *)(item + 67), *(s8 *)(item + 68));
            }
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(item + 8), *(s32 *)(item + 12), *(s32 *)(item + 16), *(s16 *)(item + 42), *(s16 *)(item + 40)) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, *(s32 *)(item + 8));
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer);
            }
            print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(item + 32))->short_name);
            if (is_managed_by_human((Club *)*(s32 *)(item + 32), 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, *(s32 *)(item + 32));
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, *(s32 *)(item + 32));
            }
            home_side_choice = get_home_side_choice(club, (Preferences *)item);
            if (home_side_choice == 1) {
                format_text(text_buffer, g_0098f880, empty_text);
            } else if (home_side_choice == 2) {
                format_text(text_buffer, g_0098f868, empty_text);
            } else {
                format_text(text_buffer, g_00990b98, empty_text);
            }
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 12, 2, pale_cyan_colour, text_buffer);
            format_match_title(item, 3, frame.out, 200);
            print_to_text(text_buffer, text_format, frame.out);
            competition = (Competition *)*(s32 *)(item + 20);
            if (competition != 0 && *(s32 *)(g_00adadfc + *(s32 *)item * 4) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition((Competition *)*(s32 *)(item + 20)) == 0) {
                if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(item + 20), (u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40))) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 5, row, 2, 0, 12, 2, orange_colour, text_buffer, 2000, *(s32 *)(item + 20));
                    goto L155_l;
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 5, row, 2, 0, 12, 2, orange_colour, text_buffer);
        L155_l:;
            ;
            text_buffer[0] = 0;
            ((SearchEditSession *)&screens)->add_label(table, 6, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row++;
            item = matches->next_item();
        } while (item != 0);
    } else {
        row = 0;
    }
    value_6 = columns;
    if (row < value_6) {
        do {
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 3, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 5, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 6, row, 2, 0, 1, 2, light_grey_colour, 0);
            row++;
        } while (row < value_6);
    }
    page_value = screens.get_page_value(4);
    if (table != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(5, table, 0);
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
