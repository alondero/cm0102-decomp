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
    Competition *value_9;
    Nation *nation_2;
    if (person != 0) {
        nation_2 = person->nation;
        if (nation_2 != 0 && nation_2->id == DENMARK) {
            return 1;
        }
    }
    if (contract != 0) {
        value_9 = contract->field_14;
        if (value_9 != 0) {
            nation_6 = value_9->nation;
            if (nation_6 != 0 && nation_6->id == BELGIUM) {
                return 1;
            }
        }
    }
    if ((person != 0 && (nation_5 = person->nation) != 0 && nation_5->id == FRANCE)
        || (contract != 0 && contract->field_14 != 0 && (nation_4 = contract->field_14->nation) != 0 && nation_4->id == FRANCE)) {
        return 1;
    }
    if (contract != 0) {
        if (contract->field_14 != 0) {
            nation_3 = contract->field_14->nation;
            if (nation_3 != 0 && nation_3->id == HOLLAND) {
                return 1;
            }
        }
    }
    nation_id = SWEDEN;
    if ((person != 0 && (person_nation = person->nation) != 0 && person_nation->id == nation_id)
        || (contract != 0 && (competition = contract->field_14) != 0 && (competition_nation = competition->nation) != 0 && competition_nation->id == nation_id)) {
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
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(4, V10_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_0054d3b0(s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

s32 draw_award_page()
{
    struct Frame {
        u8 unused[4];
        s32 top;
        s32 value;
        u8 unused_2[4];
        char bottom[12];
        s32 value_2;
        s32 value_3;
        char text[200];
        char text_ec[100];
        char out[256];
        u8 unused_3[256];
    } frame;
    s32 is_newest_page_2;
    s8 page_kind;
    AwardPageState *page_value;
    s32 page_value_2;
    s8 count;
    s32 club_index;
    s32 row;
    s16 table;
    Person *person;
    s32 person_index;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 national_job_nation;
    Club *club;
    s32 bottom_2;
    s32 top_2;
    s32 row_height;
    AwardListing *nation_award;
    s32 value_11;
    s8 count_2;
    s32 value_12;
    s8 i;
    s16 result;
    AwardPageState *param_c;
    u32 text_length;
    char *text_2;
    Club *club_2;
    char *text_3;
    s32 aligned_length;
    char *text_4;
    s32 value_16;
    s16 item_count_3;
    s8 count_3;
    Competition *competition_2;
    s32 items_2;
    AwardListing *nation_award_2;
    s8 count_4;
    s32 value_20;
    s32 award_item;
    s32 item_index;
    s8 count_5;
    s32 items_3;
    s32 tab_bar;
    s32 value_24;
    s32 item;
    s8 count_6;
    s16 item_count_4;
    s8 count_7;
    s32 remaining_count;
    s32 item_count_2;
    Competition *competition_3;
    s32 items_4;
    Competition *competition_4;
    Competition *competition;
    page_value = (AwardPageState *)screens.get_page_value(0);
    if (set_club_colour_background(page_value->club, 0, 1) == 0 && (competition = page_value->competition) != 0) {
        set_competition_background(competition, 0, 0);
    } else {
        set_club_colour_background(page_value->club, 0, 0);
    }
    nation_award = (AwardListing *)((s32 *)award_manager->nation_awards)[page_value->nation_award_index];
    competition_4 = page_value->competition;
    frame.value = (s32)nation_award;
    if (competition_4 != 0) {
        format_text(text_buffer, award_page_text_1, competition_4->short_name_gender, competition_4->short_name_gender, (s32)competition_4->short_name);
        get_competition_colours(page_value->competition, (u32)&frame.value_2, (u32)&frame.value_3);
    } else if (nation_award->field_12 == 1) {
        get_nation_adjective(nation_award->nation, frame.text_ec, 100, 16);
        format_text(text_buffer, award_page_text_2, 100, 100, frame.text_ec);
        get_club_colours(get_national_team(nation_award->nation), 1, (u32)&frame.value_2, (u32)&frame.value_3);
    } else {
        format_text(text_buffer, award_page_text_3);
        get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.value_2, (u32)&frame.value_3);
    }
    screens.draw_title_bar(frame.value_3, frame.value_2, text_buffer);
    *(s32 *)&frame.bottom[8] = frame.value_2;
    *(s32 *)&frame.bottom[4] = frame.value_3;
    if (page_value == 0) {
        REPORT_ERROR(award_screens_source, 1181);
    } else {
        count_5 = 0;
        nation_award_2 = (AwardListing *)((s32 *)award_manager->nation_awards)[page_value->nation_award_index];
        tab_bar = -1;
        item_count_2 = page_value->field_11;
        count_5 = 0;
        if (item_count_2 > 0) {
            items_4 = nation_award_2->items;
            competition_3 = page_value->competition;
            remaining_count = item_count_2;
            do {
                if (*(s32 *)(((s32 *)items_4)[remaining_count - 1] + 9) != (s32)competition_3) {
                    break;
                }
                count_5++;
                remaining_count = item_count_2 - count_5;
            } while (remaining_count > 0);
            nation_award = (AwardListing *)frame.value;
        }
        item_count_4 = nation_award_2->item_count;
        count_7 = 0;
        count_6 = 0;
        if (item_count_4 > 0) {
            do {
                if (count_7 == 0 || *(s32 *)(((s32 *)nation_award_2->items)[count_7] + 9) != *(s32 *)(((s32 *)nation_award_2->items)[count_7 - 1] + 9)) {
                    count_6++;
                }
                count_7++;
            } while (count_7 < item_count_4);
            if (count_6 >= 2) {
                count_4 = 0;
                do {
                    items_3 = nation_award_2->items;
                    value_20 = ((s32 *)items_3)[count_4];
                    item = items_3 + count_4 * 4;
                    if (count_4 == 0 || *(s32 *)(value_20 + 9) != *(s32 *)(*(s32 *)(item - 4) + 9)) {
                        if ((s16)tab_bar == -1) {
                            tab_bar = ((AwardScreens *)&screens)->create_tab_bar(screens.draw_button(105, 15, 120, 35, 48, *(s32 *)&frame.bottom[4], 12, 1, *(s32 *)&frame.bottom[8], 0, 0, 0));
                        }
                        item_index = count_5 + count_4;
                        if (item_index < nation_award_2->item_count) {
                            award_item = ((s32 *)nation_award_2->items)[item_index];
                            if (*(s32 *)(award_item + 9) == *(s32 *)(value_20 + 9)) {
                                value_20 = award_item;
                            }
                        }
                        value_24 = *(s32 *)(value_20 + 9);
                        if (value_24 != 0) {
                            ((AwardScreens *)&screens)->add_tab(tab_bar, (char *)(value_24 + 56), 1, value_20);
                        } else {
                            format_text(text_buffer, award_page_text_4);
                            ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1, value_20);
                        }
                    }
                    count_4++;
                } while (count_4 < nation_award_2->item_count);
            }
            nation_award = (AwardListing *)frame.value;
        }
    }
    draw_menubar(4, 0);
    screens.draw_heading(page_value->club->name, 1);
    frame.top = 145;
    *(s32 *)frame.bottom = 535;
    item_count_3 = nation_award->item_count;
    count_2 = 0;
    count_3 = 0;
    count_2 = 0;
    if (item_count_3 > 0) {
        items_2 = nation_award->items;
        competition_2 = page_value->competition;
        do {
            if (*(s32 *)(((s32 *)items_2)[count_3] + 9) == (s32)competition_2) {
                count_2++;
            }
            count_3++;
        } while (count_3 < item_count_3);
        if (count_2 > 1) {
            format_text(text_buffer, view_label_2);
            result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, frame.top, 235, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            for (i = 0; i < *(s16 *)(frame.value + 8); i++) {
                param_c = (AwardPageState *)((s32 *)*(s32 *)(frame.value + 4))[i];
                if (param_c->competition == page_value->competition) {
                    club_2 = param_c->club;
                    if (param_c->nation_award_index == 1) {
                        text_3 = club_2->name;
                        text_length = strlen(text_3) + 1;
                        text_4 = text_3;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    } else {
                        text_2 = club_2->short_name;
                        text_length = strlen(text_2) + 1;
                        text_4 = text_2;
                        *(s32 *)&frame.bottom[4] = (u32)frame.text;
                    }
                    value_16 = *(s32 *)&frame.bottom[4];
                    aligned_length = (text_length >> 2) * 4;
                    memcpy((s32 *)value_16, (s32 *)text_4, aligned_length);
                    memcpy((s32 *)(value_16 + aligned_length), (s32 *)((s32)text_4 + aligned_length), text_length & 3);
                    if (param_c == page_value) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 0, 0, result);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.text, 0, 2, (s32)param_c, result);
                    }
                }
            }
            nation_award = (AwardListing *)frame.value;
            value_11 = 25;
            frame.top += 25;
        } else {
            nation_award = (AwardListing *)frame.value;
            value_11 = 25;
        }
    } else {
        value_11 = 25;
    }
    if (page_value->field_4 == 1) {
        value_12 = page_value->field_1f;
        if (value_12 != 0 && *(s16 *)(value_12 + 4) != 0) {
            if (count_2 > 1) {
                frame.top -= value_11;
            }
            format_text(text_buffer, nominations_label);
            screens.draw_button(655, frame.top, 780, frame.top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0);
            frame.top += value_11;
        }
    }
    ((V10_0 *)nation_award)->call((s32)page_value);
    page_kind = page_value->field_4;
    if (page_kind == 1) {
        draw_award_history((u32)&frame.top, (u32)frame.bottom);
    } else {
        if (page_kind == 2) {
            *(s8 *)&frame.value = 5;
            *(s8 *)((u8 *)&frame.value + 1) = 12;
            *(s8 *)((u8 *)&frame.value + 2) = 10;
            page_value_2 = screens.get_page_value(0);
            if (*(s32 *)(page_value_2 + 29) > -1) {
                row_height = here::fn_005e5cd0(3);
                bottom_2 = *(s32 *)frame.bottom;
                top_2 = frame.top;
                frame.bottom[8] = (bottom_2 - top_2 - 16) / row_height;
                table = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom_2, 3, (u32)&frame.value, *(s32 *)&frame.bottom[8], 0, 2, 0, -1);
                row = 0;
                count = 0;
                if (*(s8 *)(page_value_2 + 161) > 0) {
                    do {
                        value_9 = page_value_2 + count;
                        value_8 = count * 10 + value_9;
                        value_7 = value_8;
                        ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (char *)here::fn_0054d3b0(*(s8 *)(value_8 + 37)));
                        person_index = *(s32 *)(value_7 + 29);
                        if (person_index > -1) {
                            person = &persons[person_index];
                            format_person_name(person, frame.out, 200, 1);
                            print_to_text(text_buffer, text_format, frame.out);
                            club = person->club;
                            if ((club == 0 || is_managed_by_human(club, 0, 1, 0, 0) == 0) && ((national_job_nation = (s32)person->national_job_nation) == 0 || is_managed_by_human((Club *)national_job_nation, 0, 1, 0, 0) == 0) && person->id < person_count - 16) {
                                ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person);
                            }
                            club_index = *(s32 *)(page_value_2 + count * 11 + 33);
                            if (club_index > -1) {
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                            }
                        }
                        row++;
                        count++;
                    } while (count < *(s8 *)(page_value_2 + 161));
                }
            } else {
                frame.bottom[8] = (*(s32 *)frame.bottom - frame.top - 16) / here::fn_005e5cd0(3);
                format_text(text_buffer, no_awards_text);
                here::fn_005ed070(110, frame.top, 780, *(s32 *)frame.bottom, 2, 0, (u8)*(s32 *)&frame.bottom[8], 3, light_grey_colour, (u32)text_buffer, 0);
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
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_0055fba0
};

s32 AwardScreens::create_tab_bar(s32 widget)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, widget);
}

// fn_00415640 exact
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};

u32 AwardScreens::add_tab(s32 tab_bar, char *label, s32 enabled, s32 param_c)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (s32)label, 0, enabled, param_c, tab_bar);
}

// fn_004156a0 plays alone
#include "game.h"
struct T {
    s32 register_last_winners();  // fn_009304d0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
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
                    line_height = here::fn_005e5cd0(3);
                    row_height = line_height * 3 + 16;
                    table_3 = ((Display *)page_displays[current_page].display)->draw_text(110, *(s32 *)top, 780, row_height + *(s32 *)top, 4, (char *)&frame.row_data_2, 3, 0, 2, 0, -1);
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
                    frame.row_data[4] = (bottom_2 - top_2) / here::fn_005e5cd0(2);
                    table_2 = ((Display *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom_2, 4, frame.row_data, *(s32 *)&frame.row_data[4], 0, 1, 0, -1);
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
    frame.row_data[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
    format_text(text_buffer, no_awards_text);
    here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.row_data[4], 3, light_grey_colour, (u32)text_buffer, 0);
}

// fn_00415f60 plays alone
#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_slot_player(s32, s32);  // fn_005b2ae0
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
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_008ad780(s32, s32, s32, s32, s32, s32, s32, s32);
}

void draw_team_of_the_year(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        s32 colour_d;
        u8 unused_2[4];
        s32 colour_e;
        char text[8];
        s32 value_3;
        u8 unused_3[4];
        s32 value_4;
        s32 value_5;
        s32 value_6;
        char arguments[200];
        char text_2[200];
        u8 unused_4[6384];
    } frame;
    char frame__0[6371];
    s32 visible_rows;
    s32 result;
    s8 slot;
    Person *person;
    s32 person_index;
    s32 value_9;
    TeamAward *current_item;
    s32 arguments_2;
    s8 arguments_3;
    s16 navy_colour_2;
    Club *club;
    s32 club_index;
    s32 has_player_in_formation_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 *page_value;
    s32 row;
    s8 count;
    Club *club_2;
    s32 club_history_offsets_2;
    StaffRecords *staff_record;
    s16 table;
    s16 yellow_colour_2;
    Person *person_2;
    s32 person_history_file_2;
    s16 navy_colour_3;
    s8 arguments_4;
    s32 columns;
    s32 top_2;
    s32 bottom_2;
    s16 table_2;
    s32 page_value_2;
    s32 value_18;
    Date *date;
    Date *date_2;
    s32 day;
    s32 value_19;
    s8 i;
    s8 value_20;
    value_20 = g_00ad9c6a;
    if ((s8)(value_20 & 1) == 0) {
        g_00ad9c6a = value_20 | 1;
        g_00ad9c68 = make_pixel_colour(0, 0, 64, 0);
    }
    *(s8 *)&frame.value = 14;
    *(s8 *)((u8 *)&frame.value + 1) = 7;
    *(s8 *)((u8 *)&frame.value + 2) = 60;
    *(s8 *)((u8 *)&frame.value + 3) = 45;
    ((Formation *)&frame__0)->reset_formation();
    page_value = (s8 *)screens.get_page_value(0);
    page_value_2 = screens.get_page_value(1);
    result = (s32)((TeamAward *)page_value)->list_team_award_members();
    if (result != 0) {
        if (page_value_2 >= *(s16 *)result) {
            page_value_2 = 0;
        }
        draw_pitch(480, *(s32 *)top, 780, *(s32 *)bottom, (u32)&frame.value_5, (u32)&frame.value_3, (u32)&frame.value_4, (u32)&frame.value_6, 0, -1, 0x40800000);
        *(s32 *)(result + 10) = *(s32 *)(result + 6);
        for (i = 0; i < page_value_2; i++) {
            ((LinkedList *)result)->previous_item();
        }
        current_item = (TeamAward *)((LinkedList *)result)->get_current_item();
        date_2 = (Date *)((s32)current_item + 500);
        if (current_item->position_masks[231] == -1) {
            if (page_value[37] != 0) {
                print_to_text(text_buffer, season_years_format, (u16)current_item->position_masks[232], (u16)current_item->position_masks[236] % 100);
            } else {
                print_to_text(text_buffer, number_format, (u16)current_item->position_masks[232]);
            }
            screens.draw_label(110, *(s32 *)top, 470, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
            value_19 = *(s32 *)top += 40;
            if (*(s16 *)result > 1) {
                table_2 = ((T *)page_displays[current_page].display)->draw_text(530, value_19 - 65, 780, value_19 - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, team_of_the_year_text_1);
                print_to_text(text_buffer, back_link_format, frame.arguments);
                if (page_value_2 < *(s16 *)result - 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, team_of_the_year_text_1);
                print_to_text(text_buffer, forward_link_format, frame.arguments);
                if (page_value_2 > 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
            }
        } else {
            date = (Date *)((s32)current_item + 508);
            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)current_item + 508);
            day = *(s32 *)frame.text;
            if (*(s16 *)&frame.text[2] == date_2->year && (s16)day == (*date_2).day) {
                date_2->format_long_weekday_date(text_buffer, 2000, 255);
            } else {
                date_2->format_short_numeric_date(frame.arguments, 200, 255);
                date->format_short_numeric_date(frame.text_2, 200, 255);
                print_to_text(text_buffer, two_text_format, frame.arguments, frame.text_2);
            }
            screens.draw_label(110, *(s32 *)top, 470, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
            value_18 = *(s32 *)top += 40;
            if (*(s16 *)result > 1) {
                table_2 = ((T *)page_displays[current_page].display)->draw_text(530, value_18 - 65, 780, value_18 - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, date_label);
                print_to_text(text_buffer, back_link_format, frame.arguments);
                if (page_value_2 < *(s16 *)result - 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, date_label);
                print_to_text(text_buffer, forward_link_format, frame.arguments);
                if (page_value_2 > 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
            }
        }
        top_2 = *(s32 *)top;
        bottom_2 = *(s32 *)bottom;
        columns = (bottom_2 - top_2 - 16) / here::fn_005e5cd0(2);
        table = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 470, bottom_2, 4, (u32)&frame.value, (s8)columns, 0, 2, 0, -1);
        count = 0;
        if (page_value[595] + 11 > 0) {
            row = 0;
            do {
                staff_record = (StaffRecords *)(row * 25 + (s32)current_item);
                arguments_4 = staff_record->field_14;
                if (arguments_4 != 0) {
                    print_to_text(text_buffer, number_format, arguments_4);
                } else {
                    print_to_text(text_buffer, number_format, row + 1);
                }
                if (count < 11) {
                    navy_colour_3 = navy_colour;
                } else {
                    navy_colour_3 = *(s32 *)&g_00ad9c68;
                }
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour_3, 12, 1, light_grey_colour, text_buffer);
                person_history_file_2 = (s32)staff_record->person_history_file;
                if (person_history_file_2 > -1) {
                    club_history_offsets_2 = (s32)staff_record->club_history_offsets;
                    *(s32 *)frame.text = (s32)&persons[person_history_file_2];
                    if (club_history_offsets_2 > -1) {
                        club_2 = &clubs[club_history_offsets_2];
                        if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                            yellow_colour_2 = yellow_colour;
                        } else {
                            if (count < 11) {
                                yellow_colour_2 = light_grey_colour;
                            } else {
                                yellow_colour_2 = grey_colour;
                            }
                        }
                    } else {
                        club_2 = 0;
                        if (count < 11) {
                            yellow_colour_2 = light_grey_colour;
                        } else {
                            yellow_colour_2 = grey_colour;
                        }
                    }
                    format_name_by_indexes((Club *)staff_record->club_history_file, (Club *)staff_record->staff_records, staff_record->person_history, text_buffer, 2000, 1, (s32)staff_record->person_history_file);
                    person_2 = (Person *)*(s32 *)frame.text;
                    if (matches_person_identity(person_2, (Club *)staff_record->club_history_file, (Club *)staff_record->staff_records, staff_record->person_history, 0) != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour_2, text_buffer, 2007, (s32)person_2);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, yellow_colour_2, text_buffer);
                    }
                    if (club_2 != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 1, 2, yellow_colour, club_2->short_name, 2005, (s32)club_2);
                    }
                }
                count++;
                row = count;
            } while (row < page_value[595] + 11);
        }
        ((TrainingEditSession *)page_value)->get_formation_positions((u32)&frame__0);
        slot = 0;
        arguments_2 = 1;
        value_9 = (s32)current_item + 20;
        do {
            person_index = *(s32 *)(value_9 - 20);
            if (person_index > -1) {
                person = &persons[person_index];
                club_index = *(s32 *)(value_9 - 4);
                if (club_index > -1) {
                    club = &clubs[club_index];
                } else {
                    club = 0;
                }
                has_player_in_formation_2 = ((Formation *)&frame__0)->has_player_in_formation(((T *)&frame__0)->get_slot_player(slot, 0), 0);
                value_11 = frame.value_6;
                value_12 = frame.value_4;
                value_13 = frame.value_3;
                value_14 = frame.value_5;
                here::fn_008ad780((s16)((T *)&frame__0)->get_slot_player(slot, 0), value_14, value_13, value_12, value_11, (u32)&frame.part_c, (u32)&frame.value_2, has_player_in_formation_2);
                if (club != 0) {
                    get_club_colours(club, 1, (u32)&frame.colour_e, (u32)&frame.colour_d);
                } else {
                    navy_colour_2 = navy_colour;
                    *(s16 *)&frame.colour_e = light_grey_colour;
                    *(s16 *)&frame.colour_d = navy_colour_2;
                }
                arguments_3 = *(s8 *)value_9;
                if (arguments_3 != 0) {
                    print_to_text(text_buffer, number_format, arguments_3);
                } else {
                    print_to_text(text_buffer, number_format, arguments_2);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, frame.part_c - 13, frame.value_2 - 18, frame.part_c + 13, frame.value_2 + 8, 0, 0, 0x10030, frame.colour_d, frame.colour_d, 0, 1, frame.colour_e, text_buffer, 0, 0, 0, -1);
                format_name_by_indexes((Club *)*(s32 *)(value_9 - 16), (Club *)*(s32 *)(value_9 - 12), (char *)*(s32 *)(value_9 - 8), text_buffer, 2000, 5, *(s32 *)(value_9 - 20));
                if (matches_person_identity(person, (Club *)*(s32 *)(value_9 - 16), (Club *)*(s32 *)(value_9 - 12), (char *)*(s32 *)(value_9 - 8), 0) != 0) {
                    screens.draw_button(frame.part_c - 35, frame.value_2 + 6, frame.part_c + 35, frame.value_2 + 16, 1, 0, 12, 1, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    screens.draw_label(frame.part_c - 35, frame.value_2 + 6, frame.part_c + 35, frame.value_2 + 16, 1, 0, 12, 1, yellow_colour, text_buffer, 1);
                }
            }
            slot++;
            arguments_2++;
            value_9 += 25;
        } while (slot < 11);
        ((CompScreens *)result)->delete_all_items();
        delete_object(result);
    } else {
        visible_rows = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, no_awards_text);
        here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)visible_rows, 3, light_grey_colour, (u32)text_buffer, 0);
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
    table_value = (Person *)page_managers[(u32)index].field_0;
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
        get_competition_colours(competition, (u32)&frame.value_2, (u32)&frame.value);
    } else {
        if (nation_award->area_kind == 1) {
            get_club_colours(get_national_team((Nation *)nation_award->field_e), 1, (u32)&frame.value_2, (u32)&frame.value);
        } else {
            get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.value_2, (u32)&frame.value);
        }
    }
    screens.draw_title_bar(frame.value, frame.value_2, page_value_2->competition->name);
    draw_menubar(4, 0);
    format_text(text_buffer, nominations_label);
    screens.draw_heading(text_buffer, 1);
    frame.row_data_2[8] = 374 / here::fn_005e5cd0(3);
    table_2 = ((Display *)page_displays[current_page].display)->draw_text(110, 145, 780, 535, 3, frame.row_data_2, *(s32 *)&frame.row_data_2[8], 0, 2, 0, -1);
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
                if (manager_vote_index == ((T *)shortlist)->get_manager_vote_index(page_managers[current_page].field_0)) {
                    *(s16 *)&frame.row_data_2[4] = pale_cyan_colour;
                } else if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    *(s16 *)&frame.row_data_2[4] = yellow_colour;
                } else {
                    *(s16 *)&frame.row_data_2[4] = light_grey_colour;
                }
                format_person_name(person, frame.out, 200, 1);
                print_to_text(text_buffer, text_format, frame.out);
                if (page_value != 0 && ((T *)page_value_2->shortlist)->get_manager_vote_index(page_managers[current_page].field_0) == -1) {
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
        table = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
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
