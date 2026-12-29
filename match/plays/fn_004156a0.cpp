#include "game.h"
struct T {
    s32 register_last_winners();  // fn_009304d0
};
extern "C" u8 g_00ae23bc[];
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
    s32 value;
    s32 row;
    s16 table;
    s16 table_2;
    s32 result_2;
    YearAward *page_value;
    Club *club;
    s32 value_2;
    Person *person;
    s32 national_job_nation;
    Club *club_2;
    Club *first_index;
    s32 value_3;
    s32 bottom_2;
    s32 top_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 row_2;
    s16 table_3;
    s32 value_7;
    Person *person_2;
    s32 national_job_nation_2;
    Club *club_3;
    Club *first_index_2;
    s32 value_8;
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
        result_2 = (s32)((LinkedList *)result)->previous_item();
        if (result_2 != 0) {
            do {
                if (count == 0) {
                    year_offset = page_value->year_offset;
                    if (year_offset != 0) {
                        print_to_text(text_buffer, season_years_format, *(u16 *)result_2 - year_offset, *(u16 *)result_2 % 100);
                    } else {
                        print_to_text(text_buffer, number_format, *(u16 *)result_2);
                    }
                    screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
                    *(s32 *)top += 40;
                    value_5 = here::fn_005e5cd0(3);
                    value_4 = value_5 * 3 + 16;
                    table_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, value_4 + *(s32 *)top, 4, (char *)&frame.row_data_2, 3, 0, 2, 0, -1);
                    row_2 = 0;
                    do {
                        value_6 = row_2 + 1;
                        ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(value_6, -1));
                        if (row_2 == 1) {
                            *(s32 *)(result_2 + 14) = *(s32 *)(result_2 + 38);
                            *(s32 *)(result_2 + 2) = *(s32 *)(result_2 + 26);
                            *(s32 *)(result_2 + 6) = *(s32 *)(result_2 + 30);
                            value_9 = *(s32 *)(result_2 + 42);
                            *(s32 *)(result_2 + 10) = *(s32 *)(result_2 + 34);
                            *(s32 *)(result_2 + 22) = *(s32 *)(result_2 + 46);
                        } else if (row_2 == 2) {
                            *(s32 *)(result_2 + 14) = *(s32 *)(result_2 + 62);
                            *(s32 *)(result_2 + 2) = *(s32 *)(result_2 + 50);
                            *(s32 *)(result_2 + 6) = *(s32 *)(result_2 + 54);
                            value_9 = *(s32 *)(result_2 + 66);
                            *(s32 *)(result_2 + 10) = *(s32 *)(result_2 + 58);
                            *(s32 *)(result_2 + 22) = *(s32 *)(result_2 + 70);
                        } else {
                            goto L12_l;
                        }
                        *(s32 *)(result_2 + 18) = value_9;
                    L12_l:;
                        ;
                        first_index_2 = (Club *)*(s32 *)(result_2 + 2);
                        if ((s32)first_index_2 > -1) {
                            value_8 = *(s32 *)(result_2 + 14);
                            if (value_8 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_8 * 110), first_index_2, (Club *)*(s32 *)(result_2 + 6), (char *)*(s32 *)(result_2 + 10), 0) != 0) {
                                person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(result_2 + 14) * 110);
                            } else {
                                person_2 = 0;
                            }
                            format_name_by_indexes((Club *)*(s32 *)(result_2 + 2), (Club *)*(s32 *)(result_2 + 6), (char *)*(s32 *)(result_2 + 10), frame.arguments, 200, 1, *(s32 *)(result_2 + 14));
                            print_to_text(text_buffer, text_format, frame.arguments);
                            if (person_2 != 0) {
                                club_3 = person_2->club;
                                if (club_3 == 0 || is_managed_by_human(club_3, 0, 1, 0, 0) == 0) {
                                    national_job_nation_2 = (s32)person_2->national_job_nation;
                                    if ((national_job_nation_2 == 0 || is_managed_by_human((Club *)national_job_nation_2, 0, 1, 0, 0) == 0) && person_2->id < person_count - 16) {
                                        ((SearchEditSession *)&screens)->add_button(table_3, 1, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person_2);
                                        goto L26_l;
                                    }
                                }
                                ((SearchEditSession *)&screens)->add_button(table_3, 1, row_2, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person_2);
                            L26_l:;
                                ;
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table_3, 1, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer);
                            }
                            value_7 = *(s32 *)(result_2 + 22);
                            if (value_7 > -1) {
                                ((SearchEditSession *)&screens)->add_button(table_3, 2, row_2, 1, 0, 1, 2, yellow_colour, clubs[value_7].short_name, 2005, (s32)&clubs[value_7]);
                            }
                            if (page_value->field_1e != 0) {
                                print_to_text(text_buffer, number_format, *(s32 *)(result_2 + 18));
                            } else {
                                text_buffer[0] = 0;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_3, 3, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, empty_text);
                        }
                        row_2 = value_6;
                    } while (value_6 < 3);
                    *(s32 *)top += value_4 + 5;
                    top_2 = *(s32 *)top;
                    bottom_2 = *(s32 *)bottom;
                    frame.row_data[4] = (bottom_2 - top_2) / here::fn_005e5cd0(2);
                    table_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom_2, 4, frame.row_data, *(s32 *)&frame.row_data[4], 0, 1, 0, -1);
                    row = 0;
                } else {
                    if (page_value->year_offset != 0) {
                        print_to_text(text_buffer, season_years_format, *(u16 *)result_2 - page_value->year_offset, *(u16 *)result_2 % 100);
                    } else {
                        print_to_text(text_buffer, number_format, *(u16 *)result_2);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                    first_index = (Club *)*(s32 *)(result_2 + 2);
                    if ((s32)first_index > -1) {
                        value_3 = *(s32 *)(result_2 + 14);
                        if (value_3 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_3 * 110), first_index, (Club *)*(s32 *)(result_2 + 6), (char *)*(s32 *)(result_2 + 10), 0) != 0) {
                            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(result_2 + 14) * 110);
                        } else {
                            person = 0;
                        }
                        format_name_by_indexes((Club *)*(s32 *)(result_2 + 2), (Club *)*(s32 *)(result_2 + 6), (char *)*(s32 *)(result_2 + 10), frame.arguments, 200, 1, *(s32 *)(result_2 + 14));
                        print_to_text(text_buffer, text_format, frame.arguments);
                        if (person != 0) {
                            club_2 = person->club;
                            if (club_2 == 0 || is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                national_job_nation = (s32)person->national_job_nation;
                                if ((national_job_nation == 0 || is_managed_by_human((Club *)national_job_nation, 0, 1, 0, 0) == 0) && person->id < person_count - 16) {
                                    ((SearchEditSession *)&screens)->add_button(table_2, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                                    goto L55_l;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_button(table_2, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person);
                        L55_l:;
                            ;
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer);
                        }
                        value_2 = *(s32 *)(result_2 + 22);
                        if (value_2 > -1) {
                            club = &clubs[value_2];
                            if (club != 0) {
                                ((SearchEditSession *)&screens)->add_button(table_2, 2, row, 2, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                                goto L62_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(table_2, 2, row, 2, 0, 1, 2, yellow_colour, empty_text);
                    L62_l:;
                        ;
                        if (page_value->field_1e != 0) {
                            print_to_text(text_buffer, number_format, *(s32 *)(result_2 + 18));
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
                result_2 = (s32)((LinkedList *)result)->previous_item();
                table = table_2;
            } while (result_2 != 0);
        }
        value = (u8)*(s32 *)&frame.row_data[4];
        if (row < value) {
            do {
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 12, 1, light_grey_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, light_grey_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 1, 2, yellow_colour, empty_text);
                ((SearchEditSession *)&screens)->add_label(table, 3, row, 2, 0, 12, 1, light_grey_colour, empty_text);
                row++;
            } while (row < value);
        }
        ((CompScreens *)result)->delete_all_items();
        delete_object(result);
        return;
    }
    frame.row_data[4] = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00987fd4);
    here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)*(s32 *)&frame.row_data[4], 3, light_grey_colour, (u32)text_buffer, 0);
}
