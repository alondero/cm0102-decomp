#include "game.h"
struct T {
    void send_control_area(s32, s32, s32, s32, s32);  // fn_00800890
    void send_control_word(s32, s32);  // fn_00801040
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
}
void before() {}

void update_action_zones()
{
    u8 whole_frame[72];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 stats;
    s32 match_day_2;
    TacticsScreens2 *shown_stats;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s8 *pointer;
    s32 value_8;
    Competition *competition;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 *pointer_2;
    s32 value_15;
    s16 *pointer_3;
    s8 name;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 value_16;
    s32 value_17;
    s32 *pointer_8;
    s32 value_18;
    s32 *pointer_9;
    s32 value_19;
    s16 *zone_total;
    s32 value_20;
    s16 *zone_total_2;
    s32 value_21;
    s16 *zone_total_3;
    s32 value_22;
    s16 *zone_totals;
    s32 whole_frame_2;
    s16 first_widget;
    s16 control;
    s16 bottom;
    s16 top;
    s16 right;
    s32 arguments;
    s8 value_23;
    s32 value_24;
    s8 period;
    s8 value_25;
    s32 whole_frame_3;
    s16 bottom_2;
    s16 page_value;
    s16 top_2;
    s16 right_2;
    s32 value_26;
    s32 page_value_2;
    s32 page_value_3;
    s8 value_27;
    s8 value_28;
    s32 whole_frame_4;
    s16 right_3;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s8 value_32;
    s32 whole_frame_5;
    s16 right_4;
    s8 value_33;
    s8 value_34;
    s32 arguments_2;
    s8 arguments_3;
    s32 value_35;
    s8 arguments_4;
    s32 value_36;
    s16 control_2;
    s16 menu_widget;
    match_day_2 = screens.get_page_value(0);
    period = screens.get_page_value(10);
    first_widget = screens.get_page_value(11);
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = screens.get_page_value(12);
    page_value_2 = screens.get_page_value(22);
    page_value_3 = screens.get_page_value(24);
    page_value = screens.get_page_value(25);
    shown_stats = (TacticsScreens2 *)screens.get_page_value(29);
    menu_widget = screens.get_page_value(35);
    if (match_day_2 != 0) {
        stats = *(s32 *)(match_day_2 + 95);
        if (*(u8 *)(stats + 1895) + *(u8 *)(stats + 322) != 0) {
            screens.send_control_long(menu_widget, 1);
            screens.send_control_dword(menu_widget, 4);
        }
    } else {
        stats = screens.get_page_value(32);
    }
    if (*(u8 *)(stats + 1891) + *(u8 *)(stats + 318) != 0) {
        screens.send_control_long((s16)(menu_widget + 1), 1);
        screens.send_control_dword((s16)(menu_widget + 1), 4);
    }
    if (*(u8 *)(stats + 1892) + *(u8 *)(stats + 319) != 0) {
        screens.send_control_long((s16)(menu_widget + 2), 1);
        screens.send_control_dword((s16)(menu_widget + 2), 4);
    }
    if (*(u8 *)(stats + 1893) + *(u8 *)(stats + 320) != 0) {
        screens.send_control_long((s16)(menu_widget + 3), 1);
        screens.send_control_dword((s16)(menu_widget + 3), 4);
    }
    if (*(u8 *)(stats + 1894) + *(u8 *)(stats + 321) != 0) {
        control_2 = menu_widget + 4;
        screens.send_control_long(control_2, 1);
        screens.send_control_dword(control_2, 4);
    }
    if (shown_stats != 0) {
        value_24 = period;
        if (((s16 *)stats)[value_24 + 6] == shown_stats->zone_totals[value_24] && ((s16 *)stats)[value_24 + 11] == shown_stats->zone_totals[value_24 + 5] && ((s16 *)stats)[value_24 + 16] == shown_stats->zone_totals[value_24 + 10]) {
            goto L26_l;
        }
    }
    value_24 = period;
    value_35 = ((s16 *)stats)[value_24 + 16] + ((s16 *)stats)[value_24 + 6] + ((s16 *)stats)[value_24 + 11];
    if (value_35 != 0) {
        arguments_3 = ((s16 *)stats)[value_24 + 6] * 100 / value_35;
    } else {
        arguments_3 = 0;
    }
    print_to_text(text_buffer, percent_format, arguments_3);
    screens.send_control_text(first_widget, text_buffer);
    value_36 = ((s16 *)stats)[value_24 + 6] + ((s16 *)stats)[value_24 + 16] + ((s16 *)stats)[value_24 + 11];
    if (value_36 != 0) {
        arguments_4 = ((s16 *)stats)[value_24 + 16] * 100 / value_36;
    } else {
        arguments_4 = 0;
    }
    print_to_text(text_buffer, percent_format, arguments_4);
    screens.send_control_text((s16)(first_widget + 2), text_buffer);
    if (((s16 *)stats)[value_24 + 11] + ((s16 *)stats)[value_24 + 6] + ((s16 *)stats)[value_24 + 16] != 0) {
        arguments_2 = -arguments_4 - arguments_3 + 100;
    } else {
        arguments_2 = 0;
    }
    print_to_text(text_buffer, percent_format, arguments_2);
    screens.send_control_text((s16)(first_widget + 1), text_buffer);
L26_l:;
    ;
    if (shown_stats == 0 || ((s16 *)stats)[value_24 + 21] != shown_stats->zone_totals[value_24 + 15]) {
        if (period != 4) {
            format_text(text_buffer, g_00a168b4, ((s16 *)stats)[value_24 + 21] * 60 / 11 / 60, ((s16 *)stats)[value_24 + 21] * 60 / 11 % 60);
        } else {
            text_buffer[0] = 0;
        }
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    here::fn_0053b640((s32)&clubs[*(s32 *)stats], *(s8 *)(stats + 338), (u32)&whole_frame[44], (u32)&whole_frame[4]);
    here::fn_0053b640((s32)&clubs[*(s32 *)(stats + 4)], *(s8 *)(stats + 1911), (u32)*(u8 (*)[8])(s32)&whole_frame[48], (u32)*(u8 (*)[6])(s32)&whole_frame[6]);
    if (shown_stats == 0 || *(s8 *)(value_24 + stats + 323) != *(s8 *)(value_24 + (s32)shown_stats + 323)) {
        value_34 = *(s8 *)(value_24 + stats + 323);
        value = (page_value_3 - page_value_2) / 3 + page_value_2 - 10;
        if (value_34 != 0) {
            value_33 = *(s8 *)(value_24 + stats + 1896);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_34;
            if (value_33 != 0) {
                goto L37_l;
            }
        }
        *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
    L37_l:;
        ;
        right_4 = (value - page_value_2 - 14) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + (page_value_2 + 10) + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 6), (s16)(page_value_2 + 12), (s16)(page_value - 18), right_4, (s16)(page_value - 12));
        ((T *)&screens)->send_control_area((s16)(first_widget + 7), right_4, (s16)(page_value - 18), (s16)(value - 2), (s16)(page_value - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_5 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_5 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 8), whole_frame_5);
    }
    if (shown_stats == 0 || *(s8 *)(value_24 + stats + 328) != *(s8 *)(value_24 + (s32)shown_stats + 328)) {
        value_30 = page_value_3 - page_value_2;
        value_29 = value_30 / 3 + page_value_2 + 10;
        value_32 = *(s8 *)(value_24 + stats + 328);
        value_2 = value_30 * 2 / 3 + page_value_2 - 10;
        if (value_32 != 0) {
            value_31 = *(s8 *)(value_24 + stats + 1901);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_32;
            if (value_31 != 0) {
                goto L45_l;
            }
        }
        *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
    L45_l:;
        ;
        right_3 = (value_2 - value_29 - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + value_29 + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 11), (s16)(value_29 + 2), (s16)(page_value - 18), right_3, (s16)(page_value - 12));
        ((T *)&screens)->send_control_area((s16)(first_widget + 12), right_3, (s16)(page_value - 18), (s16)(value_2 - 2), (s16)(page_value - 12));
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_4 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 13), whole_frame_4);
    }
    if (shown_stats == 0 || *(s8 *)(value_24 + stats + 333) != *(s8 *)(value_24 + (s32)shown_stats + 333)) {
        value_26 = (page_value_3 * 2 - page_value_2 * 2) / 3 + page_value_2 + 10;
        value_28 = *(s8 *)(value_24 + stats + 333);
        value_3 = page_value_3 - 10;
        if (value_28 != 0) {
            value_27 = *(s8 *)(value_24 + stats + 1906);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_28;
            if (value_27 != 0) {
                goto L53_l;
            }
        }
        *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
    L53_l:;
        ;
        bottom_2 = page_value - 12;
        top_2 = page_value - 18;
        right_2 = (value_3 - value_26 - 4) * (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) / 100 + value_26 + 2;
        ((T *)&screens)->send_control_area((s16)(first_widget + 16), (s16)(value_26 + 2), top_2, right_2, bottom_2);
        ((T *)&screens)->send_control_area((s16)(first_widget + 17), right_2, top_2, (s16)(value_3 - 2), bottom_2);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_3 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 18), whole_frame_3);
    }
    if (shown_stats == 0 || *(s8 *)(value_24 + stats + 318) != *(s8 *)(value_24 + (s32)shown_stats + 318)) {
        value_25 = *(s8 *)(value_24 + stats + 318);
        if (value_25 != 0) {
            value_23 = *(s8 *)(value_24 + stats + 1891);
            *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = value_25;
            if (value_23 != 0) {
                goto L61_l;
            }
        }
        *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2) = 50;
    L61_l:;
        ;
        arguments = (u8)*(s32 *)(*(u8 (*)[6])(s32)&whole_frame[6] + 2);
        print_to_text(text_buffer, percent_format, arguments);
        bottom = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 20;
        right = arguments * 466 / 100 + 212;
        top = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) - 35;
        ((T *)&screens)->send_control_area((s16)(first_widget + 21), 212, top, right, bottom);
        screens.send_control_text((s16)(first_widget + 21), text_buffer);
        print_to_text(text_buffer, percent_format, -arguments + 100);
        control = first_widget + 22;
        ((T *)&screens)->send_control_area(control, right, top, 678, bottom);
        screens.send_control_text(control, text_buffer);
        if (*(*(u8 (*)[6])(s32)&whole_frame[6] + 2) >= 50) {
            whole_frame_2 = *(s32 *)&whole_frame[44];
        } else {
            whole_frame_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[48];
        }
        ((T *)&screens)->send_control_word((s16)(first_widget + 23), whole_frame_2);
    }
    if (shown_stats == 0) {
        shown_stats = (TacticsScreens2 *)(u32)(new New0);
        screens.set_page_value(29, (s32)shown_stats, 0);
    }
    *(s32 *)shown_stats = *(s32 *)stats;
    shown_stats->club_id = *(s32 *)(stats + 4);
    shown_stats->field_8 = *(s16 *)(stats + 8);
    value_16 = stats - (s32)shown_stats;
    shown_stats->field_a = *(s16 *)(stats + 10);
    zone_totals = shown_stats->zone_totals;
    value_22 = 5;
    do {
        *zone_totals = *(s16 *)(value_16 + (s32)zone_totals);
        zone_totals = zone_totals + 1;
        value_22 = value_22 - 1;
    } while (value_22 != 0);
    zone_total_3 = &shown_stats->zone_totals[5];
    value_21 = 5;
    do {
        *zone_total_3 = *(s16 *)((s32)zone_total_3 + value_16);
        zone_total_3 = zone_total_3 + 1;
        value_21 = value_21 - 1;
    } while (value_21 != 0);
    zone_total_2 = &shown_stats->zone_totals[10];
    value_20 = 5;
    do {
        *zone_total_2 = *(s16 *)((s32)zone_total_2 + value_16);
        zone_total_2 = zone_total_2 + 1;
        value_20 = value_20 - 1;
    } while (value_20 != 0);
    zone_total = &shown_stats->zone_totals[15];
    value_19 = 5;
    do {
        *zone_total = *(s16 *)((s32)zone_total + value_16);
        zone_total = zone_total + 1;
        value_19 = value_19 - 1;
    } while (value_19 != 0);
    shown_stats->attendance = *(s32 *)(stats + 52);
    shown_stats->field_38 = *(s32 *)(stats + 56);
    shown_stats->field_3c = *(s32 *)(stats + 60);
    pointer_9 = &shown_stats->field_40;
    value_18 = 3;
    do {
        *pointer_9 = *(s32 *)((s32)pointer_9 + value_16);
        pointer_9 = pointer_9 + 1;
        value_18 = value_18 - 1;
    } while (value_18 != 0);
    shown_stats->field_4c = *(s8 *)(stats + 76);
    shown_stats->field_4d = *(s16 *)(stats + 77);
    shown_stats->field_4f = *(s16 *)(stats + 79);
    shown_stats->field_51 = *(s16 *)(stats + 81);
    shown_stats->field_53 = *(s32 *)(stats + 83);
    pointer_8 = (s32 *)((s32)shown_stats + 87);
    value_17 = 50;
    do {
        *pointer_8 = *(s32 *)((s32)pointer_8 + value_16);
        pointer_8 = pointer_8 + 1;
        value_17 = value_17 - 1;
    } while (value_17 != 0);
    value_9 = stats + 290;
    value_6 = 2;
    value_12 = (s32)&shown_stats->field_120;
    do {
        competition = (Competition *)(value_9 - 3);
        value_11 = value_12 - 1;
        *(s8 *)value_11 = *(s8 *)(value_9 - 3);
        *(s8 *)value_12 = *(s8 *)(value_16 + value_12);
        *(s8 *)(value_12 + 1) = *(s8 *)(value_9 - 1);
        *(s8 *)(value_12 + 2) = *(s8 *)value_9;
        *(s8 *)(value_12 + 3) = *(s8 *)(value_9 + 1);
        *(s8 *)(value_12 + 4) = *(s8 *)(value_9 + 2);
        *(s8 *)(value_12 + 5) = *(s8 *)(value_9 + 3);
        *(s8 *)(value_12 + 6) = *(s8 *)(value_9 + 4);
        *(s8 *)(value_12 + 7) = *(s8 *)(value_9 + 5);
        *(s8 *)(value_12 + 8) = *(s8 *)(value_9 + 6);
        *(s8 *)(value_12 + 9) = *(s8 *)(value_9 + 7);
        *(s8 *)(value_12 + 10) = *(s8 *)(value_9 + 8);
        *(s8 *)(value_12 + 11) = *(s8 *)(value_9 + 9);
        *(s8 *)(value_12 + 12) = *(s8 *)(value_9 + 10);
        *(s8 *)(value_12 + 13) = *(s8 *)(value_9 + 11);
        *(s8 *)(value_12 + 14) = *(s8 *)(value_9 + 12);
        *(s8 *)(value_12 + 15) = *(s8 *)(value_9 + 13);
        *(s16 *)(value_12 + 16) = *(s16 *)(value_9 + 14);
        *(s16 *)(value_12 + 18) = *(s16 *)(value_9 + 16);
        *(s16 *)(value_12 + 20) = *(s16 *)(value_9 + 18);
        *(s16 *)(value_12 + 22) = *(s16 *)(value_9 + 20);
        *(s16 *)(value_12 + 24) = *(s16 *)(value_9 + 22);
        *(s16 *)(value_12 + 26) = *(s16 *)(value_9 + 24);
        *(s16 *)(value_12 + 28) = *(s16 *)(value_9 + 26);
        value_13 = (s32)competition - value_11;
        pointer_7 = (s8 *)(value_12 + 30);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_12 - 30;
        do {
            *pointer_7 = *(s8 *)(value_13 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_7) < 5);
        pointer_6 = (s8 *)(value_11 + 36);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 36;
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_13);
            pointer_6 = pointer_6 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_6) < 5);
        pointer_5 = (s8 *)(value_11 + 41);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 41;
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_13);
            pointer_5 = pointer_5 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_5) < 5);
        pointer_4 = (s8 *)(value_11 + 46);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = -value_11 - 46;
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_13);
            pointer_4 = pointer_4 + 1;
        } while ((u32)(*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) + (s32)pointer_4) < 5);
        name = competition->name[47];
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        *(s8 *)(value_11 + 51) = name;
        *(s8 *)(value_11 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_11 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_13);
            pointer_3 = pointer_3 + 1;
            value_15 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (value_15 != 0);
        pointer_2 = (s16 *)(value_11 + 75);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_13);
            pointer_2 = pointer_2 + 1;
            value_14 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
        } while (value_14 != 0);
        value_8 = (s32)competition + 125;
        *(s32 *)(value_11 + 97) = (s32)competition->foreground;
        *(s32 *)(value_11 + 101) = *(s32 *)(value_8 - 24);
        *(s16 *)(value_11 + 105) = *(s16 *)(value_8 - 20);
        *(s16 *)(value_11 + 107) = *(s16 *)(value_8 - 18);
        *(s16 *)(value_11 + 109) = *(s16 *)(value_8 - 16);
        *(s16 *)(value_11 + 111) = *(s16 *)(value_8 - 14);
        value_10 = value_11 + 117;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) = 20;
        do {
            *(s32 *)(value_10 - 4) = *(s32 *)(value_8 - 12);
            *(s32 *)value_10 = *(s32 *)(value_13 + value_10);
            *(s32 *)(value_10 + 4) = *(s32 *)(value_8 - 4);
            *(s32 *)(value_10 + 8) = *(s32 *)value_8;
            *(s32 *)(value_10 + 12) = *(s32 *)(value_8 + 4);
            ((ClubRecords2 *)(value_10 + 16))->copy_date((Date *)(value_8 + 8));
            *(s8 *)(value_10 + 24) = *(s8 *)(value_8 + 16);
            *(s8 *)(value_10 + 25) = *(s8 *)(value_8 + 17);
            *(s8 *)(value_10 + 26) = *(s8 *)(value_8 + 18);
            *(s8 *)(value_10 + 27) = *(s8 *)(value_8 + 19);
            *(s8 *)(value_10 + 28) = *(s8 *)(value_8 + 20);
            *(s8 *)(value_10 + 29) = *(s8 *)(value_8 + 21);
            *(s8 *)(value_10 + 30) = *(s8 *)(value_8 + 22);
            *(s8 *)(value_10 + 31) = *(s8 *)(value_8 + 23);
            *(s8 *)(value_10 + 32) = *(s8 *)(value_8 + 24);
            *(s8 *)(value_10 + 33) = *(s8 *)(value_8 + 25);
            *(s8 *)(value_10 + 34) = *(s8 *)(value_8 + 26);
            *(s8 *)(value_10 + 35) = *(s8 *)(value_8 + 27);
            *(s8 *)(value_10 + 36) = *(s8 *)(value_8 + 28);
            *(s8 *)(value_10 + 37) = *(s8 *)(value_8 + 29);
            *(s8 *)(value_10 + 38) = *(s8 *)(value_8 + 30);
            *(s8 *)(value_10 + 39) = *(s8 *)(value_8 + 31);
            *(s8 *)(value_10 + 40) = *(s8 *)(value_8 + 32);
            *(s8 *)(value_10 + 41) = *(s8 *)(value_8 + 33);
            *(s8 *)(value_10 + 42) = *(s8 *)(value_8 + 34);
            *(s8 *)(value_10 + 43) = *(s8 *)(value_8 + 35);
            *(s8 *)(value_10 + 44) = *(s8 *)(value_8 + 36);
            *(s8 *)(value_10 + 45) = *(s8 *)(value_8 + 37);
            *(s8 *)(value_10 + 46) = *(s8 *)(value_8 + 38);
            *(s8 *)(value_10 + 47) = *(s8 *)(value_8 + 39);
            *(s8 *)(value_10 + 48) = *(s8 *)(value_8 + 40);
            *(s8 *)(value_10 + 49) = *(s8 *)(value_8 + 41);
            *(s16 *)(value_10 + 50) = *(s16 *)(value_8 + 42);
            *(s16 *)(value_10 + 52) = *(s16 *)(value_8 + 44);
            *(s16 *)(value_10 + 54) = *(s16 *)(value_8 + 46);
            *(s16 *)(value_10 + 56) = *(s16 *)(value_8 + 48);
            *(s8 *)(value_10 + 58) = *(s8 *)(value_8 + 50);
            *(s8 *)(value_10 + 59) = *(s8 *)(value_8 + 51);
            pointer = (s8 *)(value_8 + 73);
            *(s8 *)(value_10 + 60) = *(s8 *)(value_8 + 52);
            *(s8 *)(value_10 + 61) = pointer[-20];
            *(s8 *)(value_10 + 62) = pointer[-19];
            *(s8 *)(value_10 + 63) = pointer[-18];
            *(s8 *)(value_10 + 64) = pointer[-17];
            *(s8 *)(value_10 + 65) = pointer[-16];
            *(s8 *)(value_10 + 66) = pointer[-15];
            *(s8 *)(value_10 + 67) = pointer[-14];
            *(s8 *)(value_10 + 68) = pointer[-13];
            value_10 = value_10 + 73;
            value_7 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[48] + 4) -= 1;
            value_8 = (s32)pointer;
        } while (value_7 != 0);
        value_9 = value_9 + 1573;
        value_12 = value_12 + 1573;
        value_6 = value_6 - 1;
    } while (value_6 != 0);
    value_4 = stats + 3433;
    value_5 = (s32)shown_stats + 3433;
    *(s32 *)value_5 = *(s32 *)value_4;
    *(s32 *)(value_5 + 4) = *(s32 *)(value_4 + 4);
    *(s32 *)(value_5 + 8) = *(s32 *)(value_4 + 8);
    *(s8 *)(value_5 + 12) = *(s8 *)(value_4 + 12);
    shown_stats->weather = *(s32 *)(stats + 3446);
}
