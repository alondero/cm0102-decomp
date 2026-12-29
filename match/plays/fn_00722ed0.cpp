#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void draw_player_ratings(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        char row_data[16];
        u8 unused_2[44];
        char arguments[200];
    } frame;
    s32 side;
    s32 row;
    s32 value;
    s16 table;
    s32 column;
    s32 value_2;
    s32 person_index;
    s32 value_3;
    s32 *stats;
    s32 match_day_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    char *common_index;
    Club *club;
    Club *club_2;
    s32 column_2;
    s16 result;
    s16 navy_colour_2;
    s16 navy_colour_3;
    s32 page_value;
    s8 arguments_2;
    frame.row_data[5] = 21;
    frame.row_data[13] = 21;
    frame.row_data[0] = 14;
    frame.row_data[1] = 1;
    frame.row_data[2] = 5;
    frame.row_data[3] = 1;
    frame.row_data[4] = 70;
    frame.row_data[6] = 7;
    frame.row_data[7] = 7;
    frame.row_data[8] = 14;
    frame.row_data[9] = 1;
    frame.row_data[10] = 5;
    frame.row_data[11] = 1;
    frame.row_data[12] = 70;
    frame.row_data[14] = 7;
    frame.row_data[15] = 7;
    match_day_2 = screens.get_page_value(0);
    if (match_day_2 != 0) {
        stats = (s32 *)*(s32 *)(match_day_2 + 95);
        page_value = match_day_2 + 4;
    } else {
        stats = (s32 *)screens.get_page_value(32);
        page_value = screens.get_page_value(31);
    }
    table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 16, frame.row_data, 20, 0, 2, 0, -1);
    for (side = 0; side < 2; side++) {
        row = 0;
        value = side * 8;
        value_5 = side * 1573;
        column_2 = value + 2;
        column = value;
        while (row < 20) {
            value_4 = value_5 + row * 73;
            value_3 = value_4 + (s32)stats + 400;
            arguments_2 = *(s8 *)(value_4 + (s32)stats + 428);
            if (arguments_2 > 0) {
                print_to_text(text_buffer, number_format, arguments_2);
            } else {
                print_to_text(text_buffer, number_format, row + 1);
            }
            if (row < (u8)(*(s8 *)(page_value + 77) & 15) + 11) {
                if (row < 11) {
                    navy_colour_3 = navy_colour;
                } else {
                    navy_colour_3 = make_pixel_colour(0, 0, 64, 0);
                }
                result = ((SearchEditSession *)&screens)->add_label(table, column, row, 48, navy_colour_3, 12, 1, light_grey_colour, text_buffer);
            } else {
                if (row < 11) {
                    navy_colour_2 = navy_colour;
                } else {
                    navy_colour_2 = make_pixel_colour(0, 0, 64, 0);
                }
                result = ((SearchEditSession *)&screens)->add_label(table, column, row, 48, navy_colour_2, 44, 1, light_grey_colour, empty_text);
            }
            if (side == 0 && row == 0) {
                screens.set_page_value(13, result, row);
            }
            ((SearchEditSession *)&screens)->add_label(table, column_2, row, 1, yellow_colour, 12, 1, black_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, column_2, row, 1, red_colour, 12, 1, black_colour, 0);
            if (*(s8 *)(value_3 + 29) != -5) {
                club_2 = (Club *)*(s32 *)(value_3 + 8);
                club = (Club *)*(s32 *)(value_3 + 12);
                common_index = (char *)*(s32 *)(value_3 + 16);
                person_index = *(s32 *)value_3;
                format_name_by_indexes(club_2, club, common_index, frame.arguments, 200, 1, person_index);
                if (row == *(s8 *)(value_5 + (s32)stats + 339)) {
                    format_text(text_buffer, g_00a16a7c, frame.arguments);
                } else {
                    strcpy(text_buffer, frame.arguments);
                }
                if (person_index >= 0 && person_index < person_count) {
                    value_2 = person_index * 110;
                    if (matches_person_identity((Person *)(value_2 + *(s32 *)g_00ae23bc), club_2, club, common_index, (CompStats *)(value_3 + 20)) != 0) {
                        if (side == 0) {
                            value_6 = *stats;
                        } else {
                            value_6 = stats[1];
                        }
                        if (value_6 >= club_count - nation_count * 2) {
                            ((SearchEditSession *)&screens)->add_button(table, side * 8 + 4, row, 1, 0, 1, 2, grey_colour, text_buffer, 2012, value_2 + *(s32 *)g_00ae23bc);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(table, side * 8 + 4, row, 1, 0, 1, 2, grey_colour, text_buffer, 2007, value_2 + *(s32 *)g_00ae23bc);
                        }
                        column = side * 8;
                        goto L45_l;
                    }
                }
                column = side * 8;
                ((SearchEditSession *)&screens)->add_label(table, column + 4, row, 1, 0, 1, 2, grey_colour, text_buffer);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, column + 4, row, 1, 0, 1, 2, grey_colour, 0);
            }
        L45_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(table, value + 5, row, 1, 0, 1, 1, silver_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, value + 6, row, 1, 0, 12, 2, pale_cyan_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, value + 7, row, 1, 0, 12, 1, yellow_colour, 0);
            row++;
        }
    }
    update_player_ratings();
}
