#include "game.h"
struct T {
    s16 get_manager_vote_index(s32);  // fn_00418140
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}

s16 draw_award_nominations()
{
    struct Frame {
        u8 unused[6];
        s16 row_data;
        char row_data_2[12];
        s32 value;
        s32 value_2;
        u8 unused_2[12];
        char out[200];
    } frame;
    s32 is_newest_page_2;
    s16 table;
    s32 is_newest_page_3;
    s32 page_value;
    s16 nominee_count;
    AwardShortlist2 *shortlist;
    YearAward *page_value_2;
    s32 manager_vote_index;
    s32 value_3;
    Person *person;
    s32 value_4;
    s32 *pointer;
    s32 row;
    s16 table_2;
    Nation *nation;
    Club *club;
    s32 value_5;
    Competition *competition;
    TransferRules *nation_award;
    Competition *competition_2;
    row = 0;
    frame.row_data_2[0] = 3;
    frame.row_data_2[1] = 2;
    frame.row_data_2[2] = 2;
    *(s8 *)&frame.row_data = 3;
    *(s8 *)((u8 *)&frame.row_data + 1) = 1;
    page_value_2 = (YearAward *)screens.get_page_value(0);
    page_value = screens.get_page_value(1);
    if (set_club_colour_background(page_value_2->competition, 0, 1) == 0) {
        competition_2 = page_value_2->field_9;
        if (competition_2 != 0) {
            set_competition_background(competition_2, 0, 0);
            goto L4_l;
        }
    }
    set_club_colour_background(page_value_2->competition, 0, 0);
L4_l:;
    ;
    nation_award = (TransferRules *)((s32 *)award_manager->nation_awards)[page_value_2->field_d];
    competition = page_value_2->field_9;
    if (competition != 0) {
        get_competition_colours(competition, (u32)&frame.value_2, (u32)&frame.value);
    } else {
        if (nation_award->field_12 == 1) {
            get_club_colours(get_national_team((Nation *)nation_award->field_e), 1, (u32)&frame.value_2, (u32)&frame.value);
        } else {
            get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.value_2, (u32)&frame.value);
        }
    }
    screens.draw_title_bar(frame.value, frame.value_2, page_value_2->competition->name);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00987ff8);
    screens.draw_heading(text_buffer, 1);
    frame.row_data_2[8] = 374 / here::fn_005e5cd0(3);
    table_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 535, 3, frame.row_data_2, *(s32 *)&frame.row_data_2[8], 0, 2, 0, -1);
    shortlist = (AwardShortlist2 *)page_value_2->shortlist;
    if (shortlist->nominee_count > 0) {
        value_3 = 0;
        *(s32 *)&frame.row_data_2[8] = 0;
        manager_vote_index = 0;
        do {
            pointer = (s32 *)(value_3 + shortlist->field_0);
            value_4 = *pointer;
            if (value_4 > -1) {
                person = (Person *)(*(s32 *)g_00ae23bc + value_4 * 110);
                value_5 = pointer[1];
                if (value_5 > -1) {
                    club = &clubs[value_5];
                } else {
                    club = 0;
                }
                if (manager_vote_index == ((T *)shortlist)->get_manager_vote_index(*(s32 *)((u32)page_managers + current_page * 768))) {
                    *(s16 *)&frame.row_data_2[4] = pale_cyan_colour;
                } else if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    *(s16 *)&frame.row_data_2[4] = yellow_colour;
                } else {
                    *(s16 *)&frame.row_data_2[4] = light_grey_colour;
                }
                format_person_name(person, frame.out, 200, 1);
                print_to_text(text_buffer, text_format, frame.out);
                if (page_value != 0 && ((T *)page_value_2->shortlist)->get_manager_vote_index(*(s32 *)((u32)page_managers + current_page * 768)) == -1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, row, 1, 0, 1, 3, *(s32 *)&frame.row_data_2[4], text_buffer, 1, (s32)person);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, row, 1, 0, 1, 3, *(s32 *)&frame.row_data_2[4], text_buffer, 2007, (s32)person);
                }
                if (club != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 1, row, 1, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                }
                nation = person->nation;
                if (nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 2, row, 1, 0, 1, 2, orange_colour, person->nation->short_name, 2005, (s32)get_national_team(nation));
                }
                row++;
            }
            shortlist = (AwardShortlist2 *)page_value_2->shortlist;
            manager_vote_index++;
            nominee_count = shortlist->nominee_count;
            value_3 = *(s32 *)&frame.row_data_2[8] += 14;
        } while (manager_vote_index < nominee_count);
    }
    if (page_value != 0) {
        table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        format_text(text_buffer, g_009880a0);
        is_newest_page_3 = screens.is_newest_page();
        if (is_newest_page_3 == 0) {
            return ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, -3, is_newest_page_3);
        }
        return ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    }
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
