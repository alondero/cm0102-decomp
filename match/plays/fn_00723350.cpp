#include "game.h"
struct T {
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_state(s32, s32);  // fn_00801960
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_player_ratings()
{
    s32 value;
    TacticsScreens2 *stats;
    s32 match_day_2;
    TacticsScreens2 *shown_stats;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 *pointer;
    s32 value_6;
    Competition *competition;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s16 *pointer_2;
    s32 value_13;
    s16 *pointer_3;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 value_14;
    s32 value_15;
    s32 *pointer_8;
    s32 value_16;
    s32 *pointer_9;
    s32 value_17;
    s16 *zone_total;
    s32 value_18;
    s16 *zone_total_2;
    s32 value_19;
    s16 *zone_total_3;
    s32 value_20;
    s16 *zone_totals;
    s32 side_offset;
    s32 value_21;
    s32 player_offset;
    s16 widget;
    s16 page_value;
    s16 value_22;
    s8 *pointer_10;
    s32 value_23;
    s16 pale_cyan_colour_2;
    s32 value_24;
    u8 arguments;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    s16 control;
    s16 silver_colour_2;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s16 control_2;
    s8 value_31;
    match_day_2 = screens.get_page_value(0);
    page_value = screens.get_page_value(13);
    shown_stats = (TacticsScreens2 *)screens.get_page_value(29);
    if (match_day_2 != 0) {
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
    } else {
        stats = (TacticsScreens2 *)screens.get_page_value(32);
    }
    side_offset = 0;
    value_22 = page_value;
    do {
        player_offset = 0;
        widget = page_value + 1;
        value_21 = side_offset;
        while (player_offset < 1460) {
            if (page_value + 6 <= 1199) {
                value_23 = value_21 + player_offset;
                if (shown_stats != 0) {
                    pointer_10 = (s8 *)(value_23 + (s32)shown_stats + 400);
                } else {
                    pointer_10 = 0;
                }
                value_31 = *(s8 *)(value_23 + (s32)stats + 429);
                value = (s32)pointer_10;
                if (value_31 != -5) {
                    if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 444) != pointer_10[44] || *(s8 *)(value_23 + (s32)stats + 445) != pointer_10[45]) {
                        value_29 = *(s8 *)(value_23 + (s32)stats + 444);
                        value_30 = *(s8 *)(value_23 + (s32)stats + 445);
                        if (value_29 != 0) {
                            if (value_30 != 0) {
                                screens.send_control_integer(widget, 0x20030);
                                ((T *)&screens)->send_control_word(widget, yellow_colour);
                                control_2 = widget + 1;
                                screens.send_control_integer(control_2, 0x40030);
                                ((T *)&screens)->send_control_word(control_2, red_colour);
                                pointer_10 = (s8 *)value;
                                goto L24_l;
                            }
                        } else if (value_30 != 0) {
                            screens.send_control_integer(widget, 0x20030);
                            ((T *)&screens)->send_control_word(widget, red_colour);
                            goto L21_l;
                        }
                        if (value_29 != 0) {
                            screens.send_control_integer(widget, 0x20030);
                            ((T *)&screens)->send_control_word(widget, yellow_colour);
                            screens.send_control_integer((s16)(widget + 1), 1);
                            goto L24_l;
                        }
                        screens.send_control_integer(widget, 1);
                    L21_l:;
                        ;
                        screens.send_control_integer((s16)(widget + 1), 1);
                    }
                L24_l:;
                    ;
                    if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 451) != pointer_10[51] || *(s8 *)(value_23 + (s32)stats + 452) != pointer_10[52] || *(s8 *)(value_23 + (s32)stats + 448) != pointer_10[48] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                        value_28 = *(s8 *)(value_23 + (s32)stats + 451);
                        if (value_28 > -1) {
                            format_text(text_buffer, g_00a16a68, value_28 + 1);
                            silver_colour_2 = silver_colour;
                            control = widget + 3;
                        } else {
                            value_27 = *(s8 *)(value_23 + (s32)stats + 452);
                            if (value_27 > -1) {
                                format_text(text_buffer, g_00a16a54, value_27 + 1);
                                control = widget + 3;
                                ((T *)&screens)->send_control_state(control, silver_colour);
                                goto L35_l;
                            }
                            value_26 = *(s8 *)(value_23 + (s32)stats + 448);
                            if (value_26 > -1) {
                                format_text(text_buffer, g_00a16a40, value_26 + 1);
                                control = widget + 3;
                                ((T *)&screens)->send_control_state(control, silver_colour);
                                goto L35_l;
                            }
                            value_25 = *(s8 *)(value_23 + (s32)stats + 450);
                            if (value_25 > -1) {
                                format_text(text_buffer, g_00a16a2c, value_25 + 1);
                                silver_colour_2 = orange_colour;
                                control = widget + 3;
                            } else {
                                screens.send_control_text((s16)(widget + 3), empty_text);
                                goto L43_l;
                            }
                        }
                        ((T *)&screens)->send_control_state(control, silver_colour_2);
                    L35_l:;
                        ;
                        screens.send_control_text(control, text_buffer);
                        pointer_10 = (s8 *)value;
                    }
                L43_l:;
                    ;
                    if (player_offset >= 803 && *(s8 *)(value_23 + (s32)stats + 450) <= -1) {
                        if (pointer_10 == 0) {
                            screens.send_control_text((s16)(widget + 4), empty_text);
                            screens.send_control_text((s16)(widget + 5), empty_text);
                        }
                    } else {
                        if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 453) != pointer_10[53] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                            print_to_text(text_buffer, number_format, *(u8 *)(value_23 + (s32)stats + 453));
                            screens.send_control_text((s16)(widget + 4), text_buffer);
                        }
                        if (pointer_10 == 0 || *(s8 *)(value_23 + (s32)stats + 433) != pointer_10[33] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                            arguments = *(u8 *)(value_23 + (s32)stats + 433);
                            if (arguments != 0) {
                                print_to_text(text_buffer, number_format, arguments);
                                screens.send_control_text((s16)(widget + 5), text_buffer);
                            } else {
                                screens.send_control_text((s16)(widget + 5), empty_text);
                            }
                        }
                    }
                    value_24 = stats->field_3c;
                    if (*(s32 *)(value_23 + (s32)stats + 404) == value_24) {
                        pale_cyan_colour_2 = pale_cyan_colour;
                    } else {
                        if (*(s8 *)(value_23 + (s32)stats + 451) <= -1 && *(s8 *)(value_23 + (s32)stats + 452) <= -1 && *(s8 *)(value_23 + (s32)stats + 448) <= -1 && (player_offset <= 730 || *(s8 *)(value_23 + (s32)stats + 450) != -1)) {
                            pale_cyan_colour_2 = light_grey_colour;
                        } else {
                            pale_cyan_colour_2 = grey_colour;
                        }
                    }
                    if (pointer_10 == 0 || value_24 != shown_stats->field_3c || *(s8 *)(value_23 + (s32)stats + 451) != pointer_10[51] || *(s8 *)(value_23 + (s32)stats + 452) != pointer_10[52] || *(s8 *)(value_23 + (s32)stats + 448) != pointer_10[48] || *(s8 *)(value_23 + (s32)stats + 450) != pointer_10[50]) {
                        ((T *)&screens)->send_control_state((s16)(widget + 2), pale_cyan_colour_2);
                    }
                } else if (pointer_10 == 0) {
                    screens.send_control_integer(widget, 1);
                    screens.send_control_integer((s16)(widget + 1), 1);
                    screens.send_control_text((s16)(widget + 3), empty_text);
                    screens.send_control_text((s16)(widget + 4), empty_text);
                    screens.send_control_text((s16)(widget + 5), empty_text);
                }
                page_value = value_22 + 7;
                widget = widget + 7;
                value_22 = page_value;
                value_21 = side_offset;
            }
            player_offset = player_offset + 73;
        }
        side_offset = value_21 + 1573;
    } while (side_offset < 3146);
    if (shown_stats == 0) {
        shown_stats = (TacticsScreens2 *)(u32)(new New0);
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    *(s32 *)shown_stats = *(s32 *)stats;
    shown_stats->club_id = stats->club_id;
    shown_stats->field_8 = stats->field_8;
    value_14 = (s32)stats - (s32)shown_stats;
    shown_stats->field_a = stats->field_a;
    zone_totals = shown_stats->zone_totals;
    value_20 = 5;
    do {
        *zone_totals = *(s16 *)(value_14 + (s32)zone_totals);
        zone_totals = zone_totals + 1;
        value_20 = value_20 - 1;
    } while (value_20 != 0);
    zone_total_3 = &shown_stats->zone_totals[5];
    value_19 = 5;
    do {
        *zone_total_3 = *(s16 *)(value_14 + (s32)zone_total_3);
        zone_total_3 = zone_total_3 + 1;
        value_19 = value_19 - 1;
    } while (value_19 != 0);
    zone_total_2 = &shown_stats->zone_totals[10];
    value_18 = 5;
    do {
        *zone_total_2 = *(s16 *)(value_14 + (s32)zone_total_2);
        zone_total_2 = zone_total_2 + 1;
        value_18 = value_18 - 1;
    } while (value_18 != 0);
    zone_total = &shown_stats->zone_totals[15];
    value_17 = 5;
    do {
        *zone_total = *(s16 *)(value_14 + (s32)zone_total);
        zone_total = zone_total + 1;
        value_17 = value_17 - 1;
    } while (value_17 != 0);
    shown_stats->attendance = stats->attendance;
    shown_stats->field_38 = stats->field_38;
    shown_stats->field_3c = stats->field_3c;
    pointer_9 = &shown_stats->field_40;
    value_16 = 3;
    do {
        *pointer_9 = *(s32 *)(value_14 + (s32)pointer_9);
        pointer_9 = pointer_9 + 1;
        value_16 = value_16 - 1;
    } while (value_16 != 0);
    shown_stats->field_4c = stats->field_4c;
    shown_stats->field_4d = stats->field_4d;
    shown_stats->field_4f = stats->field_4f;
    shown_stats->field_51 = stats->field_51;
    shown_stats->field_53 = stats->field_53;
    pointer_8 = (s32 *)((s32)shown_stats + 87);
    value_15 = 50;
    do {
        *pointer_8 = *(s32 *)(value_14 + (s32)pointer_8);
        pointer_8 = pointer_8 + 1;
        value_15 = value_15 - 1;
    } while (value_15 != 0);
    value_7 = (s32)stats + 290;
    value_4 = 2;
    value_10 = (s32)&shown_stats->field_120;
    do {
        competition = (Competition *)(value_7 - 3);
        value_9 = value_10 - 1;
        *(s8 *)value_9 = *(s8 *)(value_7 - 3);
        *(s8 *)value_10 = *(s8 *)(value_14 + value_10);
        *(s8 *)(value_10 + 1) = *(s8 *)(value_7 - 1);
        *(s8 *)(value_10 + 2) = *(s8 *)value_7;
        *(s8 *)(value_10 + 3) = *(s8 *)(value_7 + 1);
        *(s8 *)(value_10 + 4) = *(s8 *)(value_7 + 2);
        *(s8 *)(value_10 + 5) = *(s8 *)(value_7 + 3);
        *(s8 *)(value_10 + 6) = *(s8 *)(value_7 + 4);
        *(s8 *)(value_10 + 7) = *(s8 *)(value_7 + 5);
        *(s8 *)(value_10 + 8) = *(s8 *)(value_7 + 6);
        *(s8 *)(value_10 + 9) = *(s8 *)(value_7 + 7);
        *(s8 *)(value_10 + 10) = *(s8 *)(value_7 + 8);
        *(s8 *)(value_10 + 11) = *(s8 *)(value_7 + 9);
        *(s8 *)(value_10 + 12) = *(s8 *)(value_7 + 10);
        *(s8 *)(value_10 + 13) = *(s8 *)(value_7 + 11);
        *(s8 *)(value_10 + 14) = *(s8 *)(value_7 + 12);
        *(s8 *)(value_10 + 15) = *(s8 *)(value_7 + 13);
        *(s16 *)(value_10 + 16) = *(s16 *)(value_7 + 14);
        *(s16 *)(value_10 + 18) = *(s16 *)(value_7 + 16);
        *(s16 *)(value_10 + 20) = *(s16 *)(value_7 + 18);
        *(s16 *)(value_10 + 22) = *(s16 *)(value_7 + 20);
        *(s16 *)(value_10 + 24) = *(s16 *)(value_7 + 22);
        *(s16 *)(value_10 + 26) = *(s16 *)(value_7 + 24);
        *(s16 *)(value_10 + 28) = *(s16 *)(value_7 + 26);
        value_11 = (s32)competition - value_9;
        pointer_7 = (s8 *)(value_10 + 30);
        do {
            *pointer_7 = *(s8 *)(value_11 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)((s32)pointer_7 - value_10 - 30) < 5);
        pointer_6 = (s8 *)(value_9 + 36);
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_11);
            pointer_6 = pointer_6 + 1;
        } while ((u32)((s32)pointer_6 - value_9 - 36) < 5);
        pointer_5 = (s8 *)(value_9 + 41);
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_11);
            pointer_5 = pointer_5 + 1;
        } while ((u32)((s32)pointer_5 - value_9 - 41) < 5);
        pointer_4 = (s8 *)(value_9 + 46);
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_11);
            pointer_4 = pointer_4 + 1;
        } while ((u32)((s32)pointer_4 - value_9 - 46) < 5);
        value_13 = 11;
        *(s8 *)(value_9 + 51) = competition->name[47];
        *(s8 *)(value_9 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_9 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_11);
            pointer_3 = pointer_3 + 1;
            value_13 = value_13 - 1;
        } while (value_13 != 0);
        pointer_2 = (s16 *)(value_9 + 75);
        value_12 = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_11);
            pointer_2 = pointer_2 + 1;
            value_12 = value_12 - 1;
        } while (value_12 != 0);
        value_6 = (s32)competition + 125;
        *(s32 *)(value_9 + 97) = (s32)competition->foreground;
        *(s32 *)(value_9 + 101) = *(s32 *)(value_6 - 24);
        *(s16 *)(value_9 + 105) = *(s16 *)(value_6 - 20);
        *(s16 *)(value_9 + 107) = *(s16 *)(value_6 - 18);
        *(s16 *)(value_9 + 109) = *(s16 *)(value_6 - 16);
        *(s16 *)(value_9 + 111) = *(s16 *)(value_6 - 14);
        value_8 = value_9 + 117;
        value_5 = 20;
        do {
            *(s32 *)(value_8 - 4) = *(s32 *)(value_6 - 12);
            *(s32 *)value_8 = *(s32 *)(value_11 + value_8);
            *(s32 *)(value_8 + 4) = *(s32 *)(value_6 - 4);
            *(s32 *)(value_8 + 8) = *(s32 *)value_6;
            *(s32 *)(value_8 + 12) = *(s32 *)(value_6 + 4);
            ((ClubRecords2 *)(value_8 + 16))->copy_date((Date *)(value_6 + 8));
            *(s8 *)(value_8 + 24) = *(s8 *)(value_6 + 16);
            *(s8 *)(value_8 + 25) = *(s8 *)(value_6 + 17);
            *(s8 *)(value_8 + 26) = *(s8 *)(value_6 + 18);
            *(s8 *)(value_8 + 27) = *(s8 *)(value_6 + 19);
            *(s8 *)(value_8 + 28) = *(s8 *)(value_6 + 20);
            *(s8 *)(value_8 + 29) = *(s8 *)(value_6 + 21);
            *(s8 *)(value_8 + 30) = *(s8 *)(value_6 + 22);
            *(s8 *)(value_8 + 31) = *(s8 *)(value_6 + 23);
            *(s8 *)(value_8 + 32) = *(s8 *)(value_6 + 24);
            *(s8 *)(value_8 + 33) = *(s8 *)(value_6 + 25);
            *(s8 *)(value_8 + 34) = *(s8 *)(value_6 + 26);
            *(s8 *)(value_8 + 35) = *(s8 *)(value_6 + 27);
            *(s8 *)(value_8 + 36) = *(s8 *)(value_6 + 28);
            *(s8 *)(value_8 + 37) = *(s8 *)(value_6 + 29);
            *(s8 *)(value_8 + 38) = *(s8 *)(value_6 + 30);
            *(s8 *)(value_8 + 39) = *(s8 *)(value_6 + 31);
            *(s8 *)(value_8 + 40) = *(s8 *)(value_6 + 32);
            *(s8 *)(value_8 + 41) = *(s8 *)(value_6 + 33);
            *(s8 *)(value_8 + 42) = *(s8 *)(value_6 + 34);
            *(s8 *)(value_8 + 43) = *(s8 *)(value_6 + 35);
            *(s8 *)(value_8 + 44) = *(s8 *)(value_6 + 36);
            *(s8 *)(value_8 + 45) = *(s8 *)(value_6 + 37);
            *(s8 *)(value_8 + 46) = *(s8 *)(value_6 + 38);
            *(s8 *)(value_8 + 47) = *(s8 *)(value_6 + 39);
            *(s8 *)(value_8 + 48) = *(s8 *)(value_6 + 40);
            *(s8 *)(value_8 + 49) = *(s8 *)(value_6 + 41);
            *(s16 *)(value_8 + 50) = *(s16 *)(value_6 + 42);
            *(s16 *)(value_8 + 52) = *(s16 *)(value_6 + 44);
            *(s16 *)(value_8 + 54) = *(s16 *)(value_6 + 46);
            *(s16 *)(value_8 + 56) = *(s16 *)(value_6 + 48);
            *(s8 *)(value_8 + 58) = *(s8 *)(value_6 + 50);
            *(s8 *)(value_8 + 59) = *(s8 *)(value_6 + 51);
            pointer = (s8 *)(value_6 + 73);
            *(s8 *)(value_8 + 60) = *(s8 *)(value_6 + 52);
            *(s8 *)(value_8 + 61) = pointer[-20];
            *(s8 *)(value_8 + 62) = pointer[-19];
            *(s8 *)(value_8 + 63) = pointer[-18];
            *(s8 *)(value_8 + 64) = pointer[-17];
            *(s8 *)(value_8 + 65) = pointer[-16];
            *(s8 *)(value_8 + 66) = pointer[-15];
            *(s8 *)(value_8 + 67) = pointer[-14];
            *(s8 *)(value_8 + 68) = pointer[-13];
            value_8 = value_8 + 73;
            value_5 = value_5 - 1;
            value_6 = (s32)pointer;
        } while (value_5 != 0);
        value_7 = value_7 + 1573;
        value_10 = value_10 + 1573;
        value_4 = value_4 - 1;
    } while (value_4 != 0);
    value_2 = (s32)stats + 3433;
    value_3 = (s32)shown_stats + 3433;
    *(s32 *)value_3 = *(s32 *)value_2;
    *(s32 *)(value_3 + 4) = *(s32 *)(value_2 + 4);
    *(s32 *)(value_3 + 8) = *(s32 *)(value_2 + 8);
    *(s8 *)(value_3 + 12) = *(s8 *)(value_2 + 12);
    shown_stats->weather = stats->weather;
}
