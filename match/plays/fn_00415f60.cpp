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
extern "C" u8 g_00ae23bc[];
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
    s32 value_7;
    s32 result;
    s8 slot;
    Person *person;
    s32 value_8;
    s32 value_9;
    s32 current_item;
    s32 arguments_2;
    s8 arguments_3;
    s16 navy_colour_2;
    Club *club;
    s32 value_10;
    s32 has_player_in_formation_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 *page_value;
    s32 row;
    s8 count;
    Club *club_2;
    s32 value_15;
    s32 value_16;
    s16 table;
    s16 yellow_colour_2;
    Person *person_2;
    s32 value_17;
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
    ((Formation *)(u8 *)&frame__0)->reset_formation();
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
        current_item = ((LinkedList *)result)->get_current_item();
        date_2 = (Date *)(current_item + 500);
        if (*(s16 *)(current_item + 500) == -1) {
            if (page_value[37] != 0) {
                print_to_text(text_buffer, season_years_format, *(u16 *)(current_item + 502), *(u16 *)(current_item + 510) % 100);
            } else {
                print_to_text(text_buffer, number_format, *(u16 *)(current_item + 502));
            }
            screens.draw_label(110, *(s32 *)top, 470, *(s32 *)top + 35, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
            value_19 = *(s32 *)top += 40;
            if (*(s16 *)result > 1) {
                table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, value_19 - 65, 780, value_19 - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, g_00988098);
                print_to_text(text_buffer, g_00988090, frame.arguments);
                if (page_value_2 < *(s16 *)result - 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, g_00988098);
                print_to_text(text_buffer, g_00988088, frame.arguments);
                if (page_value_2 > 0) {
                } else {
                    goto L27_l;
                }
            } else {
                goto L28_l;
            }
        } else {
            date = (Date *)(current_item + 508);
            *(Words2 *)(s32)frame.text = *(Words2 *)(current_item + 508);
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
                table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, value_18 - 65, 780, value_18 - 45, 2, 0, 1, 0, 1, 0, -1);
                format_text(frame.arguments, g_00988078);
                print_to_text(text_buffer, g_00988090, frame.arguments);
                if (page_value_2 < *(s16 *)result - 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text(frame.arguments, g_00988078);
                print_to_text(text_buffer, g_00988088, frame.arguments);
                if (page_value_2 <= 0) {
                    goto L27_l;
                }
            } else {
                goto L28_l;
            }
        }
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
        goto L28_l;
    L27_l:;
        ;
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    L28_l:;
        ;
        top_2 = *(s32 *)top;
        bottom_2 = *(s32 *)bottom;
        columns = (bottom_2 - top_2 - 16) / here::fn_005e5cd0(2);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 470, bottom_2, 4, (u32)&frame.value, (s8)columns, 0, 2, 0, -1);
        count = 0;
        if (page_value[595] + 11 > 0) {
            row = 0;
            do {
                value_16 = row * 25 + current_item;
                arguments_4 = *(s8 *)(value_16 + 20);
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
                value_17 = *(s32 *)value_16;
                if (value_17 > -1) {
                    value_15 = *(s32 *)(value_16 + 16);
                    *(s32 *)frame.text = *(s32 *)g_00ae23bc + value_17 * 110;
                    if (value_15 > -1) {
                        club_2 = &clubs[value_15];
                        if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                            yellow_colour_2 = yellow_colour;
                            goto L47_l;
                        }
                    } else {
                        club_2 = 0;
                    }
                    if (count < 11) {
                        yellow_colour_2 = light_grey_colour;
                    } else {
                        yellow_colour_2 = grey_colour;
                    }
                L47_l:;
                    ;
                    format_name_by_indexes((Club *)*(s32 *)(value_16 + 4), (Club *)*(s32 *)(value_16 + 8), (char *)*(s32 *)(value_16 + 12), text_buffer, 2000, 1, *(s32 *)value_16);
                    person_2 = (Person *)*(s32 *)frame.text;
                    if (matches_person_identity(person_2, (Club *)*(s32 *)(value_16 + 4), (Club *)*(s32 *)(value_16 + 8), (char *)*(s32 *)(value_16 + 12), 0) != 0) {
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
        ((TrainingEditSession *)page_value)->get_formation_positions((u32)(u8 *)&frame__0);
        slot = 0;
        arguments_2 = 1;
        value_9 = current_item + 20;
        do {
            value_8 = *(s32 *)(value_9 - 20);
            if (value_8 > -1) {
                person = (Person *)(*(s32 *)g_00ae23bc + value_8 * 110);
                value_10 = *(s32 *)(value_9 - 4);
                if (value_10 > -1) {
                    club = &clubs[value_10];
                } else {
                    club = 0;
                }
                has_player_in_formation_2 = ((Formation *)(u8 *)&frame__0)->has_player_in_formation(((T *)(u8 *)&frame__0)->get_slot_player(slot, 0), 0);
                value_11 = frame.value_6;
                value_12 = frame.value_4;
                value_13 = frame.value_3;
                value_14 = frame.value_5;
                here::fn_008ad780((s16)((T *)(u8 *)&frame__0)->get_slot_player(slot, 0), value_14, value_13, value_12, value_11, (u32)&frame.part_c, (u32)&frame.value_2, has_player_in_formation_2);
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
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, frame.part_c - 13, frame.value_2 - 18, frame.part_c + 13, frame.value_2 + 8, 0, 0, 0x10030, frame.colour_d, frame.colour_d, 0, 1, frame.colour_e, text_buffer, 0, 0, 0, -1);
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
        value_7 = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_00987fd4);
        here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)value_7, 3, light_grey_colour, (u32)text_buffer, 0);
    }
}
