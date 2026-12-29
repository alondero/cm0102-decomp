#include "game.h"
struct T {
    void send_control_state(s32, s32);  // fn_00801960
};
extern "C" u8 g_00ae23bc[];

void fill_team_stats_rows(s32 create, s16 table)
{
    char arguments[200];
    s32 row;
    s32 column;
    s16 yellow_colour_2;
    s16 widget;
    s16 result;
    s32 style;
    s32 align;
    s32 font;
    s16 back_colour;
    s16 value;
    s32 column_2;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 *stats;
    s32 page_value;
    s32 value_6;
    s32 value_7;
    s8 side;
    s32 action;
    s32 arguments_2;
    u8 value_8;
    s8 *pointer;
    s32 shown_stats;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    char *common_index;
    Club *club;
    Club *club_2;
    s8 value_15;
    s8 value_16;
    s32 page_value_2;
    s8 arguments_3;
    u32 value_17;
    s32 value_18;
    s8 page_value_3;
    side = screens.get_page_value(27);
    page_value = screens.get_page_value(0);
    shown_stats = screens.get_page_value(29);
    page_value_3 = screens.get_page_value(28);
    if (page_value_3 == 1) {
        value_18 = (u32)g_00a16178;
    } else if (page_value_3 == 2) {
        value_18 = (u32)g_00a1618c;
    }
    if (page_value != 0) {
        stats = (s32 *)*(s32 *)(page_value + 95);
        page_value_2 = page_value + 4;
    } else {
        stats = (s32 *)screens.get_page_value(32);
        page_value_2 = screens.get_page_value(31);
    }
    value_2 = 0;
    widget = screens.get_page_value(26);
    row = 0;
    value_7 = side * 1573;
    do {
        value_6 = value_7 + row * 73;
        column = 0;
        do {
            pointer = 0;
            text_buffer[0] = 0;
            if (shown_stats != 0) {
                pointer = (s8 *)(value_6 + shown_stats + 400);
            }
            value_5 = *(s32 *)(value_6 + (s32)stats + 400);
            if (*(s8 *)(value_6 + (s32)stats + 429) != -5) {
                value_17 = *(u8 *)(column + value_18);
                switch ((s32)value_17) {
                case 0:
                    yellow_colour_2 = light_grey_colour;
                    if (row < 11) {
                        back_colour = navy_colour;
                    } else {
                        back_colour = make_pixel_colour(0, 0, 64, 0);
                    }
                    arguments_3 = *(s8 *)(value_6 + (s32)stats + 428);
                    style = 48;
                    if (arguments_3 > 0) {
                        print_to_text(text_buffer, number_format, arguments_3);
                    } else {
                        print_to_text(text_buffer, number_format, row + 1);
                    }
                    align = 1;
                    font = 12;
                    column_2 = 1;
                    value_3 = 0;
                    action = 0;
                    if (row >= (u8)(*(s8 *)(page_value_2 + 77) & 15) + 11) {
                        style = 48;
                        align = 1;
                        font = 12;
                        column_2 = 1;
                        value_3 = 0;
                        action = 0;
                    }
                    goto L221_l;
                case 1:
                    yellow_colour_2 = grey_colour;
                    back_colour = 0;
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 444) == pointer[44]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 445) == pointer[45]) {
                            goto L221_l;
                        }
                    }
                    value_15 = *(s8 *)(value_6 + (s32)stats + 444);
                    value_16 = *(s8 *)(value_6 + (s32)stats + 445);
                    if (value_15 != 0) {
                        if (value_16 != 0) {
                            back_colour = yellow_colour;
                            style = 0x20030;
                            align = 1;
                            font = 12;
                            column_2 = 3;
                            value_3 = 0;
                            action = 0;
                            goto L221_l;
                        }
                    } else if (value_16 != 0) {
                        back_colour = red_colour;
                        style = 0x20030;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        value_3 = 0;
                        action = 0;
                        goto L221_l;
                    }
                    style = 1;
                    align = 1;
                    font = 12;
                    column_2 = 3;
                    value_3 = 0;
                    action = 0;
                    if (value_15 != 0) {
                        back_colour = yellow_colour;
                        style = 0x20030;
                        align = 1;
                        font = 12;
                        column_2 = 3;
                        value_3 = 0;
                        action = 0;
                    }
                    goto L221_l;
                case 2:
                    yellow_colour_2 = grey_colour;
                    back_colour = 0;
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 444) == pointer[44]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 4;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 445) == pointer[45]) {
                            goto L221_l;
                        }
                    }
                    style = 1;
                    align = 1;
                    font = 12;
                    column_2 = 4;
                    value_3 = 0;
                    action = 0;
                    if (*(s8 *)(value_6 + (s32)stats + 444) != 0) {
                        style = 1;
                        align = 1;
                        font = 12;
                        column_2 = 4;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 445) != 0) {
                            back_colour = red_colour;
                            style = 0x40030;
                            align = 1;
                            font = 12;
                            column_2 = 4;
                            value_3 = 0;
                            action = 0;
                        }
                    }
                    goto L221_l;
                case 3:
                    common_index = (char *)*(s32 *)(value_6 + (s32)stats + 416);
                    club = (Club *)*(s32 *)(value_6 + (s32)stats + 412);
                    club_2 = (Club *)*(s32 *)(value_6 + (s32)stats + 408);
                    back_colour = 0;
                    format_name_by_indexes(club_2, club, common_index, arguments, 200, 1, value_5);
                    if (row == *(s8 *)(value_7 + (s32)stats + 339)) {
                        format_text(text_buffer, g_00a16a7c, arguments);
                    } else {
                        strcpy(text_buffer, arguments);
                    }
                    value_3 = 0;
                    action = 0;
                    if (value_5 >= 0) {
                        value_3 = 0;
                        action = 0;
                        if (value_5 < person_count) {
                            value_4 = value_5 * 110;
                            value_3 = 0;
                            action = 0;
                            if (matches_person_identity((Person *)(value_4 + *(s32 *)g_00ae23bc), club_2, club, common_index, (CompStats *)(value_6 + (s32)stats + 420)) != 0) {
                                if (side == 0) {
                                    value_14 = *stats;
                                } else {
                                    value_14 = stats[1];
                                }
                                if (value_14 >= club_count - nation_count * 2) {
                                    value_3 = value_4 + *(s32 *)g_00ae23bc;
                                    action = 2012;
                                } else {
                                    value_3 = value_4 + *(s32 *)g_00ae23bc;
                                    action = 2007;
                                }
                            }
                        }
                    }
                    if (*(s32 *)(value_6 + (s32)stats + 404) == stats[15]) {
                        if (g_00b74349 != 0) {
                            yellow_colour_2 = yellow_colour;
                            style = 1;
                            align = 2;
                            font = 1;
                            column_2 = 5;
                            goto L221_l;
                        }
                        yellow_colour_2 = pale_cyan_colour;
                        style = 1;
                        align = 2;
                        font = 1;
                        column_2 = 5;
                        goto L221_l;
                    }
                    if (*(s8 *)(value_6 + (s32)stats + 451) <= -1 && *(s8 *)(value_6 + (s32)stats + 452) <= -1 && *(s8 *)(value_6 + (s32)stats + 448) <= -1 && (row <= 10 || *(s8 *)(value_6 + (s32)stats + 450) != -1)) {
                        yellow_colour_2 = light_grey_colour;
                        style = 1;
                        align = 2;
                        font = 1;
                        column_2 = 5;
                        goto L221_l;
                    }
                    yellow_colour_2 = grey_colour;
                    style = 1;
                    align = 2;
                    font = 1;
                    column_2 = 5;
                    goto L221_l;
                case 4:
                    yellow_colour_2 = silver_colour;
                    value_13 = 0;
                    value = 0;
                    back_colour = 0;
                    column_2 = 6;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 1;
                        column_2 = 6;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) > -1) {
                            value_13 = 0;
                        } else {
                            goto L221_l;
                        }
                    }
                    if ((s32)pointer != value_13 && *(s8 *)(value_6 + (s32)stats + 451) == pointer[51] && *(s8 *)(value_6 + (s32)stats + 452) == pointer[52] && *(s8 *)(value_6 + (s32)stats + 448) == pointer[48]) {
                        style = 1;
                        align = 1;
                        font = 1;
                        back_colour = 0;
                        column_2 = 6;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    value_12 = *(s8 *)(value_6 + (s32)stats + 451);
                    if (value_12 > -1) {
                        format_text(text_buffer, g_00a16a68, value_12 + 1);
                        style = 1;
                        font = 1;
                        value_3 = 0;
                        goto L220_l;
                    }
                    value_11 = *(s8 *)(value_6 + (s32)stats + 452);
                    if (value_11 > -1) {
                        format_text(text_buffer, g_00a16a54, value_11 + 1);
                        style = 1;
                        font = 1;
                        value = 0;
                        value_3 = 0;
                        goto L220_l;
                    }
                    value_10 = *(s8 *)(value_6 + (s32)stats + 448);
                    if (value_10 > -1) {
                        format_text(text_buffer, g_00a16a40, value_10 + 1);
                        style = 1;
                        font = 1;
                        value = 0;
                        value_3 = 0;
                        goto L220_l;
                    }
                    value_9 = *(s8 *)(value_6 + (s32)stats + 450);
                    style = 1;
                    align = 1;
                    font = 1;
                    back_colour = 0;
                    column_2 = 6;
                    value_3 = 0;
                    action = 0;
                    if (value_9 > -1) {
                        format_text(text_buffer, g_00a16a2c, value_9 + 1);
                        yellow_colour_2 = orange_colour;
                        style = 1;
                        align = 1;
                        font = 1;
                        back_colour = 0;
                        column_2 = 6;
                        value_3 = 0;
                        action = 0;
                    }
                    goto L221_l;
                case 5:
                    column_2 = value_2 + 1;
                    style = 1;
                    yellow_colour_2 = yellow_colour;
                    font = 12;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 462) == pointer[62]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    arguments_2 = *(u8 *)(value_6 + (s32)stats + 462);
                    break;
                case 6:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 463) == pointer[63]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 463));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 7:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 464) == pointer[64]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 464));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 8:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 465) == pointer[65]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 465));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 9:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 466) == pointer[66]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 466));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 10:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 467) == pointer[67]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 467));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 11:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 468) == pointer[68]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 468));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 12:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 469) == pointer[69]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 469));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 13:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 470) == pointer[70]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 470));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 14:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 439) == pointer[39]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 439));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 15:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 437) == pointer[37]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 437));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 16:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 438) == pointer[38]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 438));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 17:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 471) == pointer[71]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 471));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 18:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 440) == pointer[40]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 440));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 19:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 443) == pointer[43]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 443));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 20:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 441) == pointer[41]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 441));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 21:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 442) == pointer[42]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 442));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 22:
                    yellow_colour_2 = orange_colour;
                    column_2 = value_2 + 1;
                    back_colour = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 432) == pointer[32]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(s8 *)(value_6 + (s32)stats + 432));
                    yellow_colour_2 = light_blue_colour;
                    style = 1;
                    align = 1;
                    font = 12;
                    value_3 = 0;
                    action = 0;
                    goto L221_l;
                case 23:
                    yellow_colour_2 = pale_cyan_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 453) == pointer[53]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    print_to_text(text_buffer, number_format, *(u8 *)(value_6 + (s32)stats + 453));
                    font = 12;
                    value_3 = 0;
                    goto L220_l;
                case 24:
                    yellow_colour_2 = yellow_colour;
                    column_2 = value_2 + 1;
                    style = 1;
                    font = 12;
                    back_colour = 0;
                    value = 0;
                    if (row >= 11) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) <= -1) {
                            goto L221_l;
                        }
                    }
                    if (pointer != 0 && *(s8 *)(value_6 + (s32)stats + 433) == pointer[33]) {
                        style = 1;
                        align = 1;
                        font = 12;
                        value_3 = 0;
                        action = 0;
                        if (*(s8 *)(value_6 + (s32)stats + 450) == pointer[50]) {
                            goto L221_l;
                        }
                    }
                    value_8 = *(u8 *)(value_6 + (s32)stats + 433);
                    style = 1;
                    align = 1;
                    font = 12;
                    value_3 = 0;
                    action = 0;
                    if (value_8 != 0) {
                        arguments_2 = value_8;
                    } else {
                        goto L221_l;
                    }
                    break;
                default:
                    goto L228_l;
                }
                column_2 = value_2 + 1;
                print_to_text(text_buffer, number_format, arguments_2);
                value_3 = 0;
            L220_l:;
                ;
                align = style;
                back_colour = value;
                action = value_3;
            L221_l:;
                ;
                if (create != 0) {
                    if (value_3 != 0) {
                        result = ((SearchEditSession *)&screens)->add_button(table, column_2, row + 1, style, back_colour, font, align, yellow_colour_2, text_buffer, action, value_3);
                    } else {
                        result = ((SearchEditSession *)&screens)->add_label(table, column_2, row + 1, style, back_colour, font, align, yellow_colour_2, text_buffer);
                    }
                    value_2 = column_2;
                    if (widget == -1) {
                        screens.set_page_value(26, result, 0);
                        widget = result;
                        value_2 = column_2;
                    }
                } else {
                    screens.send_control_text(widget, text_buffer);
                    screens.send_control_integer(widget, style);
                    ((T *)&screens)->send_control_state(widget, yellow_colour_2);
                    widget++;
                    value_2 = column_2;
                }
            }
        L228_l:;
            ;
            column++;
        } while (column < 22);
        row++;
    } while (row < 20);
}
