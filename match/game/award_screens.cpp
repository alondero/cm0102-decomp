// award_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00414b20 exact
s32 is_person_recent(Person *person)
{
    if (person != 0) {
        Player *player_2 = person->player;
        if (player_2 != 0 && player_2->current_reputation > 2000) {
            return 1;
        }
    }
    return 0;
}

// fn_00414b40 exact
s32 is_record_of_current_nation(Person *person, StaffContracts *contract)
{
    s32 nation_id;
    Nation *competition_nation;
    Competition *competition;
    Nation *person_nation;
    Nation *nation_3;
    Nation *nation_4;
    Nation *nation_5;
    Nation *nation_6;
    Competition *contract_competition;
    Nation *nation_2;
    if (person != 0) {
        nation_2 = person->nation;
        if (nation_2 != 0 && nation_2->id == DENMARK) {
            return 1;
        }
    }
    if (contract != 0) {
        contract_competition = contract->assist_bonus;
        if (contract_competition != 0) {
            nation_6 = contract_competition->nation;
            if (nation_6 != 0 && nation_6->id == BELGIUM) {
                return 1;
            }
        }
    }
    if ((person != 0 && (nation_5 = person->nation) != 0 && nation_5->id == FRANCE)
        || (contract != 0 && contract->assist_bonus != 0 && (nation_4 = contract->assist_bonus->nation) != 0 && nation_4->id == FRANCE)) {
        return 1;
    }
    if (contract != 0) {
        if (contract->assist_bonus != 0) {
            nation_3 = contract->assist_bonus->nation;
            if (nation_3 != 0 && nation_3->id == HOLLAND) {
                return 1;
            }
        }
    }
    nation_id = SWEDEN;
    if ((person != 0 && (person_nation = person->nation) != 0 && person_nation->id == nation_id)
        || (contract != 0 && (competition = contract->assist_bonus) != 0 && (competition_nation = competition->nation) != 0 && competition_nation->id == nation_id)) {
        return 1;
    }
    return 0;
}

// fn_00414c20 exact
void open_award_page(s32 competition)
{
    char file_type[256];
    char file_name[256];
    if (competition == 0) {
        split_path(award_screens_source, (char *)competition, (char *)competition, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 90);
        show_message(error_title, message_text, competition);
        left_button_down = competition;
        return;
    }
    if (screens.open_page((u32)draw_award_page, (char *)(u32)handle_award_page_click, 0, 0, 0) != 0) {
        s32 award = award_manager->find_award_by_name(competition);
        screens.set_page_value(0, award, 0);
        screens.set_page_value(1, 0, 0);
    }
}

// fn_00414cf0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(4, V10_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 get_month_name(s32);  // fn_0054d3b0
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}

s32 draw_award_page()
{
    struct Frame {
        u8 unused[4];
        s32 top;
        s32 saved_listing_or_columns;
        u8 unused_2[4];
        char bottom[12];
        s32 primary_colour;
        s32 secondary_colour;
        char text[200];
        char text_ec[100];
        char out[256];
        u8 unused_3[256];
    } frame;
    s32 is_newest_page_2;
    s8 page_kind;
    AwardPageState *page_value;
    s32 team_page_address;
    s8 count;
    s32 club_index;
    s32 row;
    s16 table_widget;
    Person *person;
    s32 person_index;
    s32 entry_address_copy;
    s32 entry_address;
    s32 value_9;
    s32 national_job_nation;
    Club *club;
    s32 list_bottom;
    s32 list_top;
    s32 row_height;
    AwardListing *nation_award;
    s32 button_row_step;
    s8 matching_count;
    s32 nominations_address;
    s8 i;
    s16 result;
    AwardPageState *award_entry;
    u32 text_length;
    char *club_short_name;
    Club *winner_club;
    char *club_long_name;
    s32 whole_word_bytes;
    char *name_to_copy;
    s32 copy_destination;
    s16 listed_item_count;
    s8 match_index;
    Competition *list_competition;
    s32 list_items_address;
    AwardListing *tab_listing;
    s8 tab_item_index;
    s32 tab_item_address;
    s32 offset_item_address;
    s32 item_index;
    s8 same_competition_count;
    s32 tab_items_address;
    s32 tab_bar;
    s32 tab_competition_address;
    s32 item_slot_address;
    s8 competition_group_count;
    s16 tab_item_count;
    s8 scan_index;
    s32 remaining_count;
    s32 selected_item_index;
    Competition *shown_competition;
    s32 selection_items_address;
    Competition *title_competition;
    Competition *background_competition;
    page_value = (AwardPageState *)screens.get_page_value(0);
    if (set_club_colour_background(page_value->club, 0, 1) == 0 && (background_competition = page_value->competition) != 0) {
        set_competition_background(background_competition, 0, 0);
    } else {
        set_club_colour_background(page_value->club, 0, 0);
    }
    nation_award = (AwardListing *)((s32 *)award_manager->nation_awards)[page_value->nation_award_index];
    title_competition = page_value->competition;
    frame.saved_listing_or_columns = (s32)nation_award;
    if (title_competition != 0) {
        format_text(text_buffer, award_page_text_1, title_competition->short_name_gender, title_competition->short_name_gender, (s32)title_competition->short_name);
        get_competition_colours(page_value->competition, (u32)&frame.primary_colour, (u32)&frame.secondary_colour);
    } else if (nation_award->field_12 == 1) {
        get_nation_adjective(nation_award->nation, frame.text_ec, 100, 16);
        format_text(text_buffer, award_page_text_2, 100, 100, frame.text_ec);
        get_club_colours(get_national_team(nation_award->nation), 1, (u32)&frame.primary_colour, (u32)&frame.secondary_colour);
    } else {
        format_text(text_buffer, award_page_text_3);
        get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.primary_colour, (u32)&frame.secondary_colour);
    }
    screens.draw_title_bar(frame.secondary_colour, frame.primary_colour, text_buffer);
    *(s32 *)&frame.bottom[8] = frame.primary_colour;
    *(s32 *)&frame.bottom[4] = frame.secondary_colour;
    if (page_value == 0) {
        REPORT_ERROR(award_screens_source, 1181);
    } else {
        same_competition_count = 0;
        tab_listing = (AwardListing *)((s32 *)award_manager->nation_awards)[page_value->nation_award_index];
        tab_bar = -1;
        selected_item_index = page_value->field_11;
        same_competition_count = 0;
        if (selected_item_index > 0) {
            selection_items_address = tab_listing->items;
            shown_competition = page_value->competition;
            remaining_count = selected_item_index;
            do {
                if (*(s32 *)(((s32 *)selection_items_address)[remaining_count - 1] + 9) != (s32)shown_competition) {
                    break;
                }
                same_competition_count++;
                remaining_count = selected_item_index - same_competition_count;
            } while (remaining_count > 0);
            nation_award = (AwardListing *)frame.saved_listing_or_columns;
        }
        tab_item_count = tab_listing->item_count;
        scan_index = 0;
        competition_group_count = 0;
        if (tab_item_count > 0) {
            do {
                if (scan_index == 0 || *(s32 *)(((s32 *)tab_listing->items)[scan_index] + 9) != *(s32 *)(((s32 *)tab_listing->items)[scan_index - 1] + 9)) {
                    competition_group_count++;
                }
                scan_index++;
            } while (scan_index < tab_item_count);
            if (competition_group_count >= 2) {
                tab_item_index = 0;
                do {
                    tab_items_address = tab_listing->items;
                    tab_item_address = ((s32 *)tab_items_address)[tab_item_index];
                    item_slot_address = tab_items_address + tab_item_index * 4;
                    if (tab_item_index == 0 || *(s32 *)(tab_item_address + 9) != *(s32 *)(*(s32 *)(item_slot_address - 4) + 9)) {
                        if ((s16)tab_bar == -1) {
                            tab_bar = ((AwardScreens *)&screens)->create_tab_bar(screens.draw_button(105, 15, 120, 35, 48, *(s32 *)&frame.bottom[4], 12, 1, *(s32 *)&frame.bottom[8], 0, 0, 0));
                        }
                        item_index = same_competition_count + tab_item_index;
                        if (item_index < tab_listing->item_count) {
                            offset_item_address = ((s32 *)tab_listing->items)[item_index];
                            if (*(s32 *)(offset_item_address + 9) == *(s32 *)(tab_item_address + 9)) {
                                tab_item_address = offset_item_address;
                            }
                        }
                        tab_competition_address = *(s32 *)(tab_item_address + 9);
                        if (tab_competition_address != 0) {
                            ((AwardScreens *)&screens)->add_tab(tab_bar, (char *)(tab_competition_address + 56), 1, tab_item_address);
                        } else {
                            format_text(text_buffer, award_page_text_4);
                            ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1, tab_item_address);
                        }
                    }
                    tab_item_index++;
                } while (tab_item_index < tab_listing->item_count);
            }
            nation_award = (AwardListing *)frame.saved_listing_or_columns;
        }
    }
    draw_menubar(4, 0);
    screens.draw_heading(page_value->club->name, 1);
    frame.top = 145;
    *(s32 *)frame.bottom = 535;
    listed_item_count = nation_award->item_count;
    matching_count = 0;
    match_index = 0;
    matching_count = 0;
    if (listed_item_count > 0) {
        list_items_address = nation_award->items;
        list_competition = page_value->competition;
        do {
            if (*(s32 *)(((s32 *)list_items_address)[match_index] + 9) == (s32)list_competition) {
                matching_count++;
            }
            match_index++;
        } while (match_index < listed_item_count);
        if (matching_count > 1) {
            format_text(text_buffer, view_label_2);
            result = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, frame.top, 235, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            for (i = 0; i < *(s16 *)(frame.saved_listing_or_columns + 8); i++) {
                award_entry = (AwardPageState *)((s32 *)*(s32 *)(frame.saved_listing_or_columns + 4))[i];
                if (award_entry->competition == page_value->competition) {
                    winner_club = award_entry->club;
                    if (award_entry->nation_award_index == 1) {
                        club_long_name = winner_club->name;
                        text_length = strlen(club_long_name) + 1;
                        name_to_copy = club_long_name;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    } else {
                        club_short_name = winner_club->short_name;
                        text_length = strlen(club_short_name) + 1;
                        name_to_copy = club_short_name;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    }
                    copy_destination = *(s32 *)&frame.bottom[4];
                    whole_word_bytes = (text_length >> 2) * 4;
                    memcpy((s32 *)copy_destination, (s32 *)name_to_copy, whole_word_bytes);
                    memcpy((s32 *)(copy_destination + whole_word_bytes), (s32 *)((s32)name_to_copy + whole_word_bytes), text_length & 3);
                    if (award_entry == page_value) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 0, 0, result);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 2, (s32)award_entry, result);
                    }
                }
            }
            nation_award = (AwardListing *)frame.saved_listing_or_columns;
            button_row_step = 25;
            frame.top += 25;
        } else {
            nation_award = (AwardListing *)frame.saved_listing_or_columns;
            button_row_step = 25;
        }
    } else {
        button_row_step = 25;
    }
    if (page_value->field_4 == 1) {
        nominations_address = page_value->field_1f;
        if (nominations_address != 0 && *(s16 *)(nominations_address + 4) != 0) {
            if (matching_count > 1) {
                frame.top -= button_row_step;
            }
            format_text(text_buffer, nominations_label);
            screens.draw_button(655, frame.top, 780, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0);
            frame.top += button_row_step;
        }
    }
    ((V10_0 *)nation_award)->call((s32)page_value);
    page_kind = page_value->field_4;
    if (page_kind == 1) {
        draw_award_history((u32)&frame.top, (u32)frame.bottom);
    } else {
        if (page_kind == 2) {
            *(s8 *)&frame.saved_listing_or_columns = 5;
            *(s8 *)((u8 *)&frame.saved_listing_or_columns + 1) = 12;
            *(s8 *)((u8 *)&frame.saved_listing_or_columns + 2) = 10;
            team_page_address = screens.get_page_value(0);
            if (*(s32 *)(team_page_address + 29) > -1) {
                row_height = here::get_font_height(3);
                list_bottom = *(s32 *)frame.bottom;
                list_top = frame.top;
                frame.bottom[8] = (list_bottom - list_top - 16) / row_height;
                table_widget = ((Display *)page_displays[current_page].display)->create_area(110, list_top, 780, list_bottom, 3, (char *)&frame.saved_listing_or_columns, *(s32 *)&frame.bottom[8], 0, 2, 0, -1);
                row = 0;
                count = 0;
                if (*(s8 *)(team_page_address + 161) > 0) {
                    do {
                        value_9 = team_page_address + count;
                        entry_address = count * 10 + value_9;
                        entry_address_copy = entry_address;
                        ((SearchEditSession *)&screens)->add_label(table_widget, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (char *)here::get_month_name(*(s8 *)(entry_address + 37)));
                        person_index = *(s32 *)(entry_address_copy + 29);
                        if (person_index > -1) {
                            person = &persons[person_index];
                            format_person_name(person, frame.out, 200, 1);
                            print_to_text(text_buffer, text_format, frame.out);
                            club = person->club;
                            if ((club == 0 || is_managed_by_human(club, 0, 1, 0, 0) == 0) && ((national_job_nation = (s32)person->national_job_nation) == 0 || is_managed_by_human((Club *)national_job_nation, 0, 1, 0, 0) == 0) && person->id < person_count - 16) {
                                ((SearchEditSession *)&screens)->add_button(table_widget, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table_widget, 1, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person);
                            }
                            club_index = *(s32 *)(team_page_address + count * 11 + 33);
                            if (club_index > -1) {
                                ((SearchEditSession *)&screens)->add_button(table_widget, 2, row, 1, 0, 1, 2, yellow_colour, clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                            }
                        }
                        row++;
                        count++;
                    } while (count < *(s8 *)(team_page_address + 161));
                }
            } else {
                frame.bottom[8] = (*(s32 *)frame.bottom - frame.top - 16) / here::get_font_height(3);
                format_text(text_buffer, no_awards_text);
                here::draw_formatted_cell(110, frame.top, 780, *(s32 *)frame.bottom, 2, 0, (u8)*(s32 *)&frame.bottom[8], 3, light_grey_colour, (u32)text_buffer, 0);
            }
        } else if (page_kind == 0) {
            draw_team_of_the_year((u32)&frame.top, (u32)frame.bottom);
        }
    }
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_00415600 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

s32 AwardScreens::create_tab_bar(s32 widget)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, widget);
}

// fn_00415640 exact

u32 AwardScreens::add_tab(s32 tab_bar, char *label, s32 enabled, s32 param_c)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, label, 0, enabled, param_c, tab_bar);
}

// fn_004156a0 plays alone
#include "game.h"
struct T {
    s32 register_last_winners();  // fn_009304d0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}

void draw_award_history(s32 top, s32 bottom)
{
    struct Frame {
        char row_data[8];
        s32 row_data_2;
        u8 unused[12];
        char arguments[200];
    } frame;
    s32 result;
    s32 row_limit;
    s32 row;
    s16 table;
    s16 table_2;
    AwardWinners *award_winners;
    YearAward *page_value;
    Club *club;
    s32 winner_club_id_2;
    Person *person;
    s32 national_job_nation;
    Club *club_2;
    Club *first_index;
    s32 winner_person_id;
    s32 bottom_2;
    s32 top_2;
    s32 row_height;
    s32 line_height;
    s32 place_number;
    s32 row_2;
    s16 table_3;
    s32 winner_club_id_3;
    Person *person_2;
    s32 national_job_nation_2;
    Club *club_3;
    Club *first_index_2;
    s32 winner_id_2;
    s32 value_9;
    s8 year_offset;
    s32 count;
    s32 unset32;
    table_2 = unset32;
    table = unset32;
    *(s8 *)&frame.row_data_2 = 2;
    *(s8 *)((u8 *)&frame.row_data_2 + 1) = 12;
    *(s8 *)((u8 *)&frame.row_data_2 + 2) = 10;
    *(s8 *)((u8 *)&frame.row_data_2 + 3) = 3;
    frame.row_data[0] = 3;
    frame.row_data[1] = 11;
    frame.row_data[2] = 10;
    frame.row_data[3] = 3;
    page_value = (YearAward *)screens.get_page_value(0);
    result = ((T *)page_value)->register_last_winners();
    if (result != 0) {
        count = 0;
        *(s32 *)(result + 10) = *(s32 *)(result + 6);
        award_winners = (AwardWinners *)((LinkedList *)result)->previous_item();
        if (award_winners != 0) {
            do {
                if (count == 0) {
                    year_offset = page_value->year_offset;
                    if (year_offset != 0) {
                        print_to_text(text_buffer, season_years_format, award_winners->year - year_offset, award_winners->year % 100);
                    } else {
                        print_to_text(text_buffer, number_format, award_winners->year);
                    }
                    screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
                    *(s32 *)top += 40;
                    line_height = here::get_font_height(3);
                    row_height = line_height * 3 + 16;
                    table_3 = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)top, 780, row_height + *(s32 *)top, 4, (char *)&frame.row_data_2, 3, 0, 2, 0, -1);
                    row_2 = 0;
                    do {
                        place_number = row_2 + 1;
                        ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(place_number, -1));
                        if (row_2 == 1) {
                            award_winners->winner_id = award_winners->runner_up_id;
                            award_winners->winner_first_name_id = award_winners->runner_up_first_name_id;
                            award_winners->winner_second_name_id = award_winners->runner_up_second_name_id;
                            value_9 = award_winners->field_2a;
                            award_winners->winner_common_name_id = award_winners->runner_up_common_name_id;
                            award_winners->winner_club_id = award_winners->runner_up_club_id;
                            award_winners->field_12 = value_9;
                        } else if (row_2 == 2) {
                            award_winners->winner_id = award_winners->third_id;
                            award_winners->winner_first_name_id = award_winners->third_first_name_id;
                            award_winners->winner_second_name_id = award_winners->third_second_name_id;
                            value_9 = award_winners->field_42;
                            award_winners->winner_common_name_id = award_winners->third_common_name_id;
                            award_winners->winner_club_id = award_winners->third_club_id;
                            award_winners->field_12 = value_9;
                        }
                        first_index_2 = award_winners->winner_first_name_id;
                        if ((s32)first_index_2 > -1) {
                            winner_id_2 = award_winners->winner_id;
                            if (winner_id_2 > -1 && matches_person_identity(&persons[winner_id_2], first_index_2, award_winners->winner_second_name_id, (char *)award_winners->winner_common_name_id, 0) != 0) {
                                person_2 = &persons[award_winners->winner_id];
                            } else {
                                person_2 = 0;
                            }
                            format_name_by_indexes(award_winners->winner_first_name_id, award_winners->winner_second_name_id, (char *)award_winners->winner_common_name_id, frame.arguments, 200, 1, award_winners->winner_id);
                            print_to_text(text_buffer, text_format, frame.arguments);
                            if (person_2 != 0) {
                                club_3 = person_2->club;
                                if ((club_3 == 0 || is_managed_by_human(club_3, 0, 1, 0, 0) == 0) && ((national_job_nation_2 = (s32)person_2->national_job_nation) == 0 || is_managed_by_human((Club *)national_job_nation_2, 0, 1, 0, 0) == 0) && person_2->id < person_count - 16) {
                                    ((SearchEditSession *)&screens)->add_button(table_3, 1, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person_2);
                                } else {
                                    ((SearchEditSession *)&screens)->add_button(table_3, 1, row_2, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person_2);
                                }
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table_3, 1, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer);
                            }
                            winner_club_id_3 = award_winners->winner_club_id;
                            if (winner_club_id_3 > -1) {
                                ((SearchEditSession *)&screens)->add_button(table_3, 2, row_2, 1, 0, 1, 2, yellow_colour, clubs[winner_club_id_3].short_name, 2005, (s32)&clubs[winner_club_id_3]);
                            }
                            if (page_value->field_1e != 0) {
                                print_to_text(text_buffer, number_format, award_winners->field_12);
                            } else {
                                text_buffer[0] = 0;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, empty_text);
                        }
                        row_2 = place_number;
                    } while (place_number < 3);
                    *(s32 *)top += row_height + 5;
                    top_2 = *(s32 *)top;
                    bottom_2 = *(s32 *)bottom;
                    frame.row_data[4] = (bottom_2 - top_2) / here::get_font_height(2);
                    table_2 = ((Display *)page_displays[current_page].display)->create_area(110, top_2, 780, bottom_2, 4, frame.row_data, *(s32 *)&frame.row_data[4], 0, 1, 0, -1);
                    row = 0;
                } else {
                    if (page_value->year_offset != 0) {
                        print_to_text(text_buffer, season_years_format, award_winners->year - page_value->year_offset, award_winners->year % 100);
                    } else {
                        print_to_text(text_buffer, number_format, award_winners->year);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                    first_index = award_winners->winner_first_name_id;
                    if ((s32)first_index > -1) {
                        winner_person_id = award_winners->winner_id;
                        if (winner_person_id > -1 && matches_person_identity(&persons[winner_person_id], first_index, award_winners->winner_second_name_id, (char *)award_winners->winner_common_name_id, 0) != 0) {
                            person = &persons[award_winners->winner_id];
                        } else {
                            person = 0;
                        }
                        format_name_by_indexes(award_winners->winner_first_name_id, award_winners->winner_second_name_id, (char *)award_winners->winner_common_name_id, frame.arguments, 200, 1, award_winners->winner_id);
                        print_to_text(text_buffer, text_format, frame.arguments);
                        if (person != 0) {
                            club_2 = person->club;
                            if ((club_2 == 0 || is_managed_by_human(club_2, 0, 1, 0, 0) == 0) && ((national_job_nation = (s32)person->national_job_nation) == 0 || is_managed_by_human((Club *)national_job_nation, 0, 1, 0, 0) == 0) && person->id < person_count - 16) {
                                ((SearchEditSession *)&screens)->add_button(table_2, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table_2, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person);
                            }
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                        }
                        winner_club_id_2 = award_winners->winner_club_id;
                        if (winner_club_id_2 > -1 && (club = &clubs[winner_club_id_2]) != 0) {
                            ((SearchEditSession *)&screens)->add_button(table_2, 2, row, 2, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, 2, row, 2, 0, 1, 2, yellow_colour, empty_text);
                        }
                        if (page_value->field_1e != 0) {
                            print_to_text(text_buffer, number_format, award_winners->field_12);
                        } else {
                            text_buffer[0] = 0;
                        }
                        ((SearchEditSession *)&screens)->add_label(table_2, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, 1, row, 2, 0, 1, 2, light_grey_colour, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 2, row, 2, 0, 1, 2, yellow_colour, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, empty_text);
                    }
                    row++;
                }
                count++;
                award_winners = (AwardWinners *)((LinkedList *)result)->previous_item();
                table = table_2;
            } while (award_winners != 0);
        }
        row_limit = (u8)*(s32 *)&frame.row_data[4];
        if (row < row_limit) {
            do {
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 12, 1, light_grey_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, light_grey_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 1, 2, yellow_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 3, row, 2, 0, 12, 1, light_grey_colour, empty_text);
                row++;
            } while (row < row_limit);
        }
        ((CompScreens *)result)->delete_all_items();
        delete_object(result);
        return;
    }
    frame.row_data[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::get_font_height(3);
    format_text(text_buffer, no_awards_text);
    here::draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.row_data[4], 3, light_grey_colour, (u32)text_buffer, 0);
}

// fn_00415f60 plays alone
#include "game.h"
struct T {
    s32 get_slot_position(s8, s32);  // fn_005b2ae0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void get_position_on_pitch(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008ad780
}

void draw_team_of_the_year(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 column_widths;
        s32 marker_y;
        s32 part_c;
        s32 colour_d;
        u8 unused_2[4];
        s32 colour_e;
        char text[8];
        s32 pitch_top;
        u8 unused_3[4];
        s32 pitch_right;
        s32 pitch_left;
        s32 pitch_bottom;
        char arguments[200];
        char text_2[200];
        u8 unused_4[6384];
    } frame;
    char formation_block[6371];
    s32 visible_rows;
    s32 award_list;
    s8 slot;
    Person *person;
    s32 person_index;
    s32 pick_address;
    TeamAward *award;
    s32 default_number;
    s8 stored_number;
    s16 fallback_colour;
    Club *club;
    s32 club_index;
    s32 slot_occupied;
    s32 pitch_fourth_output;
    s32 pitch_third_output;
    s32 pitch_second_output;
    s32 pitch_first_output;
    s8 *page_value;
    s32 row;
    s8 pick_count;
    Club *pick_club;
    s32 pick_club_index;
    StaffRecords *pick_entry;
    s16 table;
    s16 name_colour;
    Person *pick_person;
    FileLlist *pick_person_index;
    s16 number_colour;
    s8 pick_number;
    s32 row_count;
    s32 table_top;
    s32 table_bottom;
    s16 header_table;
    s32 award_index;
    s32 range_header_bottom;
    Date *end_date;
    Date *start_date;
    s32 day;
    s32 season_header_bottom;
    s8 i;
    s8 init_flags;
    init_flags = team_of_year_colour_init_flags;
    if ((s8)(init_flags & 1) == 0) {
        team_of_year_colour_init_flags = init_flags | 1;
        team_of_year_substitute_colour = make_pixel_colour(0, 0, 64, 0);
    }
    *(s8 *)&frame.column_widths = 14;
    *(s8 *)((u8 *)&frame.column_widths + 1) = 7;
    *(s8 *)((u8 *)&frame.column_widths + 2) = 60;
    *(s8 *)((u8 *)&frame.column_widths + 3) = 45;
    ((Formation *)&formation_block)->reset_formation();
    page_value = (s8 *)screens.get_page_value(0);
    award_index = screens.get_page_value(1);
    award_list = (s32)((TeamAward *)page_value)->list_team_award_members();
    if (award_list != 0) {
        if (award_index >= *(s16 *)award_list) {
            award_index = 0;
        }
        draw_pitch(480, *(s32 *)top, 780, *(s32 *)bottom, (u32)&frame.pitch_left, (u32)&frame.pitch_top, (u32)&frame.pitch_right, (u32)&frame.pitch_bottom, 0, -1, 0x40800000);
        *(s32 *)(award_list + 10) = *(s32 *)(award_list + 6);
        for (i = 0; i < award_index; i++) {
            ((LinkedList *)award_list)->previous_item();
        }
        award = (TeamAward *)((LinkedList *)award_list)->get_current_item();
        start_date = (Date *)((s32)award + 500);
        if (award->position_masks[231] == -1) {
            if (page_value[37] != 0) {
                print_to_text(text_buffer, season_years_format, (u16)award->position_masks[232], (u16)award->position_masks[236] % 100);
            } else {
                print_to_text(text_buffer, number_format, (u16)award->position_masks[232]);
            }
            screens.draw_label(110, *(s32 *)top, 470, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
            season_header_bottom = *(s32 *)top += 40;
            if (*(s16 *)award_list > 1) {
                header_table = ((Display *)page_displays[current_page].display)->create_area(530, season_header_bottom - 65, 780, season_header_bottom - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, team_of_the_year_text_1);
                print_to_text(text_buffer, back_link_format, frame.arguments);
                if (award_index < *(s16 *)award_list - 1) {
                    ((SearchEditSession *)&screens)->add_button(header_table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(header_table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, team_of_the_year_text_1);
                print_to_text(text_buffer, forward_link_format, frame.arguments);
                if (award_index > 0) {
                    ((SearchEditSession *)&screens)->add_button(header_table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(header_table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
            }
        } else {
            end_date = (Date *)((s32)award + 508);
            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)award + 508);
            day = *(s32 *)frame.text;
            if (*(s16 *)&frame.text[2] == start_date->year && (s16)day == (*start_date).day) {
                start_date->format_long_weekday_date(text_buffer, 2000, 255);
            } else {
                start_date->format_short_numeric_date(frame.arguments, 200, 255);
                end_date->format_short_numeric_date(frame.text_2, 200, 255);
                print_to_text(text_buffer, two_text_format, frame.arguments, frame.text_2);
            }
            screens.draw_label(110, *(s32 *)top, 470, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
            range_header_bottom = *(s32 *)top += 40;
            if (*(s16 *)award_list > 1) {
                header_table = ((Display *)page_displays[current_page].display)->create_area(530, range_header_bottom - 65, 780, range_header_bottom - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, date_label);
                print_to_text(text_buffer, back_link_format, frame.arguments);
                if (award_index < *(s16 *)award_list - 1) {
                    ((SearchEditSession *)&screens)->add_button(header_table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(header_table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, date_label);
                print_to_text(text_buffer, forward_link_format, frame.arguments);
                if (award_index > 0) {
                    ((SearchEditSession *)&screens)->add_button(header_table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(header_table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
            }
        }
        table_top = *(s32 *)top;
        table_bottom = *(s32 *)bottom;
        row_count = (table_bottom - table_top - 16) / here::get_font_height(2);
        table = ((Display *)page_displays[current_page].display)->create_area(110, table_top, 470, table_bottom, 4, (char *)&frame.column_widths, (s8)row_count, 0, 2, 0, -1);
        pick_count = 0;
        if (page_value[595] + 11 > 0) {
            row = 0;
            do {
                pick_entry = (StaffRecords *)(row * 25 + (s32)award);
                pick_number = pick_entry->current_month;
                if (pick_number != 0) {
                    print_to_text(text_buffer, number_format, pick_number);
                } else {
                    print_to_text(text_buffer, number_format, row + 1);
                }
                if (pick_count < 11) {
                    number_colour = navy_colour;
                } else {
                    number_colour = *(s32 *)&team_of_year_substitute_colour;
                }
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, number_colour, 12, 1, light_grey_colour, text_buffer);
                pick_person_index = pick_entry->person_history_file;
                if ((s32)pick_person_index > -1) {
                    pick_club_index = (s32)pick_entry->club_history_offsets;
                    *(s32 *)frame.text = (s32)&persons[(s32)pick_person_index];
                    if (pick_club_index > -1) {
                        pick_club = &clubs[pick_club_index];
                        if (pick_club != 0 && is_managed_by_human(pick_club, 0, 1, 0, 0) != 0) {
                            name_colour = yellow_colour;
                        } else {
                            if (pick_count < 11) {
                                name_colour = light_grey_colour;
                            } else {
                                name_colour = grey_colour;
                            }
                        }
                    } else {
                        pick_club = 0;
                        if (pick_count < 11) {
                            name_colour = light_grey_colour;
                        } else {
                            name_colour = grey_colour;
                        }
                    }
                    format_name_by_indexes((Club *)pick_entry->club_history_file, (Club *)pick_entry->staff_records, pick_entry->person_history, text_buffer, 2000, 1, (s32)pick_entry->person_history_file);
                    pick_person = (Person *)*(s32 *)frame.text;
                    if (matches_person_identity(pick_person, (Club *)pick_entry->club_history_file, (Club *)pick_entry->staff_records, pick_entry->person_history, 0) != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, name_colour, text_buffer, 2007, (s32)pick_person);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, name_colour, text_buffer);
                    }
                    if (pick_club != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 1, 2, yellow_colour, pick_club->short_name, 2005, (s32)pick_club);
                    }
                }
                pick_count++;
                row = pick_count;
            } while (row < page_value[595] + 11);
        }
        ((TrainingEditSession *)page_value)->get_formation_positions((u32)&formation_block);
        slot = 0;
        default_number = 1;
        pick_address = (s32)award + 20;
        do {
            person_index = *(s32 *)(pick_address - 20);
            if (person_index > -1) {
                person = &persons[person_index];
                club_index = *(s32 *)(pick_address - 4);
                if (club_index > -1) {
                    club = &clubs[club_index];
                } else {
                    club = 0;
                }
                slot_occupied = ((Formation *)&formation_block)->has_player_in_formation(((T *)&formation_block)->get_slot_position(slot, 0), 0);
                pitch_fourth_output = frame.pitch_bottom;
                pitch_third_output = frame.pitch_right;
                pitch_second_output = frame.pitch_top;
                pitch_first_output = frame.pitch_left;
                here::get_position_on_pitch((s16)((Formation *)&formation_block)->get_slot_position(slot, 0), pitch_first_output, pitch_second_output, pitch_third_output, pitch_fourth_output, (u32)&frame.part_c, (u32)&frame.marker_y, slot_occupied);
                if (club != 0) {
                    get_club_colours(club, 1, (u32)&frame.colour_e, (u32)&frame.colour_d);
                } else {
                    fallback_colour = navy_colour;
                    *(s16 *)&frame.colour_e = light_grey_colour;
                    *(s16 *)&frame.colour_d = fallback_colour;
                }
                stored_number = *(s8 *)pick_address;
                if (stored_number != 0) {
                    print_to_text(text_buffer, number_format, stored_number);
                } else {
                    print_to_text(text_buffer, number_format, default_number);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, frame.part_c - 13, frame.marker_y - 18, frame.part_c + 13, frame.marker_y + 8, 0, 0, 0x10030, frame.colour_d, frame.colour_d, 0, 1, frame.colour_e, text_buffer, 0, 0, 0, -1);
                format_name_by_indexes((Club *)*(s32 *)(pick_address - 16), (Club *)*(s32 *)(pick_address - 12), (char *)*(s32 *)(pick_address - 8), text_buffer, 2000, 5, *(s32 *)(pick_address - 20));
                if (matches_person_identity(person, (Club *)*(s32 *)(pick_address - 16), (Club *)*(s32 *)(pick_address - 12), (char *)*(s32 *)(pick_address - 8), 0) != 0) {
                    screens.draw_button(frame.part_c - 35, frame.marker_y + 6, frame.part_c + 35, frame.marker_y + 16, 1, 0, 12, 1, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    screens.draw_label(frame.part_c - 35, frame.marker_y + 6, frame.part_c + 35, frame.marker_y + 16, 1, 0, 12, 1, yellow_colour, text_buffer, 1);
                }
            }
            slot++;
            default_number++;
            pick_address += 25;
        } while (slot < 11);
        ((CompScreens *)award_list)->delete_all_items();
        delete_object(award_list);
    } else {
        visible_rows = (*(s32 *)bottom - *(s32 *)top - 16) / here::get_font_height(3);
        format_text(text_buffer, no_awards_text);
        here::draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)visible_rows, 3, light_grey_colour, (u32)text_buffer, 0);
    }
}

// fn_00416960 exact
s32 handle_award_page_click(s32 row)
{
    char unused[256];
    char unused_2[256];
    s32 unset32;
    s32 page_value = screens.get_page_value(0);
    s32 button_code = row_first_or_usual((u32)&screens, (s16)row);
    if (button_code == 1) {
        s32 row_record = row_second((u32)&screens, (s16)row);
        s32 award_key = *(s32 *)(row_record + 5);
        if (award_key == 0) {
            REPORT_ERROR(award_screens_source, 90);
            return -4;
        }
        if (screens.open_page((u32)draw_award_page, (char *)(u32)handle_award_page_click, 0, 0, 0) != 0) {
            s32 award = award_manager->find_award_by_name(award_key);
            screens.set_page_value(0, award, 0);
            screens.set_page_value(1, 0, 0);
        }
        return -4;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_2 == 2) {
        screens.set_page_value(0, row_second((u32)&screens, (s16)row), 0);
        return -11;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_3 == 3) {
        open_award_nominations((void *)page_value);
        return -4;
    }
    s8 page_kind = *(s8 *)(page_value + 4);
    if (page_kind == 1 || page_kind == 2) {
        unset32 = 0;
    } else if (page_kind == 0) {
        unset32 = 0;
        s32 page_value_2 = screens.get_page_value(1);
        s32 row_4 = row_first_or_usual((u32)&screens, (s16)row);
        if (row_4 == 4) {
            screens.set_page_value(1, page_value_2 + 1, 0);
            unset32 = -11;
        } else {
            s32 row_5 = row_first_or_usual((u32)&screens, (s16)row);
            if (row_5 == 5) {
                screens.set_page_value(1, page_value_2 - 1, 0);
                unset32 = -11;
            }
        }
    }
    if (unset32 == 0) {
        unset32 = run_menubar_action(row);
    }
    if (unset32 == 0) {
        unset32 = follow_screen_link(row);
    }
    return unset32;
}

// fn_00416cb0 exact
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};

void open_award_from_news(Person *first_parameter, u32 second_parameter)
{
    AwardManager *table;
    u32 *row;
    Message o_local_area(0, 0);
    news_manager->find_news(first_parameter, second_parameter, (NewsObject2 *)&o_local_area);
    u32 row_index = ((NewsObject *)&o_local_area)->get_value(0);
    u32 column_index = ((NewsObject *)&o_local_area)->get_value(1);
    table = award_manager;
    table = table->nation_awards;
    row = (u32 *)((u32 *)table)[row_index];
    row = (u32 *)row[1];
    open_award_nominations((void *)row[column_index]);
}

// fn_00416d50 exact
void open_award_nominations(void *input)
{
    char scratch[512];
    void *buffer0;
    void *buffer100;
    Person *table_value;
    AwardShortlist2 *object_value;
    u32 input_value = (u32)input;
    if (input_value == 0) {
        buffer0 = (void *)&scratch[0];
        buffer100 = (void *)&scratch[0x100];
        split_path(award_screens_source, 0, 0, (char *)buffer100, (char *)buffer0);
        print_to_text(message_text, error_format, version_text(), buffer100, buffer0, 0x3c4);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 index = (s32)current_page;
    table_value = (Person *)page_managers[(u32)index].manager;
    object_value = (AwardShortlist2 *)*(u32 *)(input_value + 0x1f);
    u32 slot_result = object_value->get_manager_vote_index(table_value);
    u32 matched = (u16)slot_result == 0xffff ? 1 : 0;
    slot_result = screens.open_page((u32)draw_award_nominations, (char *)(u32)handle_vote_click, matched, 0, 0);
    if (slot_result != 0) {
        screens.set_page_value(0, input_value, 0);
        screens.set_page_value(1, matched, 0);
    }
}

// fn_00416e40 plays
struct T {
    s16 get_manager_vote_index(s32);  // fn_00418140
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}

s16 draw_award_nominations()
{
    struct Frame {
        u8 unused[6];
        s16 row_data;
        char row_data_2[12];
        s32 title_colour;
        s32 title_text_colour;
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
    s32 nominee_offset;
    Person *person;
    s32 nominee_index;
    s32 *pointer;
    s32 row;
    s16 table_2;
    Nation *nation;
    Club *club;
    s32 nominee_club_index;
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
    if (set_club_colour_background(page_value_2->competition, 0, 1) == 0 && (competition_2 = page_value_2->required_division) != 0) {
        set_competition_background(competition_2, 0, 0);
    } else {
        set_club_colour_background(page_value_2->competition, 0, 0);
    }
    nation_award = (TransferRules *)((s32 *)award_manager->nation_awards)[page_value_2->field_d];
    competition = page_value_2->required_division;
    if (competition != 0) {
        get_competition_colours(competition, (u32)&frame.title_text_colour, (u32)&frame.title_colour);
    } else {
        if (nation_award->area_kind == 1) {
            get_club_colours(get_national_team((Nation *)nation_award->continent), 1, (u32)&frame.title_text_colour, (u32)&frame.title_colour);
        } else {
            get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.title_text_colour, (u32)&frame.title_colour);
        }
    }
    screens.draw_title_bar(frame.title_colour, frame.title_text_colour, page_value_2->competition->name);
    draw_menubar(4, 0);
    format_text(text_buffer, nominations_label);
    screens.draw_heading(text_buffer, 1);
    frame.row_data_2[8] = 374 / here::get_font_height(3);
    table_2 = ((Display *)page_displays[current_page].display)->create_area(110, 145, 780, 535, 3, frame.row_data_2, *(s32 *)&frame.row_data_2[8], 0, 2, 0, -1);
    shortlist = (AwardShortlist2 *)page_value_2->shortlist;
    if (shortlist->nominee_count > 0) {
        nominee_offset = 0;
        *(s32 *)&frame.row_data_2[8] = 0;
        manager_vote_index = 0;
        do {
            pointer = (s32 *)(nominee_offset + (s32)shortlist->nominees);
            nominee_index = *pointer;
            if (nominee_index > -1) {
                person = &persons[nominee_index];
                nominee_club_index = pointer[1];
                if (nominee_club_index > -1) {
                    club = &clubs[nominee_club_index];
                } else {
                    club = 0;
                }
                if (manager_vote_index == ((T *)shortlist)->get_manager_vote_index(page_managers[current_page].manager)) {
                    *(s16 *)&frame.row_data_2[4] = pale_cyan_colour;
                } else if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    *(s16 *)&frame.row_data_2[4] = yellow_colour;
                } else {
                    *(s16 *)&frame.row_data_2[4] = light_grey_colour;
                }
                format_person_name(person, frame.out, 200, 1);
                print_to_text(text_buffer, text_format, frame.out);
                if (page_value != 0 && ((T *)page_value_2->shortlist)->get_manager_vote_index(page_managers[current_page].manager) == -1) {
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
            nominee_offset = *(s32 *)&frame.row_data_2[8] += 14;
        } while (manager_vote_index < nominee_count);
    }
    if (page_value != 0) {
        table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
        format_text(text_buffer, next_label);
        is_newest_page_3 = screens.is_newest_page();
        if (is_newest_page_3 == 0) {
            return ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, -3, is_newest_page_3);
        }
        return ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    }
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
