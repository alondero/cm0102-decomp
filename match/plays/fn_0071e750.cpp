#include "game.h"
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
void before() {}

void update_match_stats()
{
    s32 stats;
    s8 *pointer;
    Competition *competition;
    s16 *pointer_2;
    s16 *pointer_3;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 *pointer_8;
    s32 *pointer_9;
    s16 *pointer_10;
    s16 *pointer_11;
    s16 *pointer_12;
    s16 *pointer_13;
    s32 match_day_2 = screens.get_page_value(0);
    s16 first_widget = screens.get_page_value(9);
    s32 shown_stats = screens.get_page_value(29);
    if (match_day_2 != 0) {
        stats = *(s32 *)(match_day_2 + 95);
    } else {
        stats = screens.get_page_value(32);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 295) != *(s8 *)(shown_stats + 295)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 295));
        screens.send_control_text(first_widget, text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1868) != *(s8 *)(shown_stats + 1868)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1868));
        screens.send_control_text((s16)(first_widget + 2), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 296) != *(s8 *)(shown_stats + 296)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 296));
        screens.send_control_text((s16)(first_widget + 3), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1869) != *(s8 *)(shown_stats + 1869)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1869));
        screens.send_control_text((s16)(first_widget + 5), text_buffer);
    }
    if (shown_stats == 0 || *(u8 *)(stats + 295) - *(u8 *)(stats + 296) != *(u8 *)(shown_stats + 295) - *(u8 *)(shown_stats + 296)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 295) - *(u8 *)(stats + 296));
        screens.send_control_text((s16)(first_widget + 6), text_buffer);
    }
    if (shown_stats == 0 || *(u8 *)(stats + 1868) - *(u8 *)(stats + 1869) != *(u8 *)(shown_stats + 1868) - *(u8 *)(shown_stats + 1869)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1868) - *(u8 *)(stats + 1869));
        screens.send_control_text((s16)(first_widget + 8), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 297) != *(s8 *)(shown_stats + 297)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 297));
        screens.send_control_text((s16)(first_widget + 9), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1870) != *(s8 *)(shown_stats + 1870)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1870));
        screens.send_control_text((s16)(first_widget + 11), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 298) != *(s8 *)(shown_stats + 298)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 298));
        screens.send_control_text((s16)(first_widget + 12), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1871) != *(s8 *)(shown_stats + 1871)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1871));
        screens.send_control_text((s16)(first_widget + 14), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 299) != *(s8 *)(shown_stats + 299)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 299));
        screens.send_control_text((s16)(first_widget + 15), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1872) != *(s8 *)(shown_stats + 1872)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1872));
        screens.send_control_text((s16)(first_widget + 17), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 300) != *(s8 *)(shown_stats + 300)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 300));
        screens.send_control_text((s16)(first_widget + 18), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1873) != *(s8 *)(shown_stats + 1873)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1873));
        screens.send_control_text((s16)(first_widget + 20), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 301) != *(s8 *)(shown_stats + 301)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 301));
        screens.send_control_text((s16)(first_widget + 21), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1874) != *(s8 *)(shown_stats + 1874)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1874));
        screens.send_control_text((s16)(first_widget + 23), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 304) != *(s16 *)(shown_stats + 304)) {
        s16 value = *(s16 *)(stats + 304);
        if (value != 0) {
            print_to_text(text_buffer, percent_format, *(s16 *)(stats + 306) * 100 / value);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 24), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 1877) != *(s16 *)(shown_stats + 1877)) {
        s16 value_2 = *(s16 *)(stats + 1877);
        if (value_2 != 0) {
            print_to_text(text_buffer, percent_format, *(s16 *)(stats + 1879) * 100 / value_2);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 26), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 308) != *(s16 *)(shown_stats + 308)) {
        s16 value_3 = *(s16 *)(stats + 308);
        if (value_3 != 0) {
            print_to_text(text_buffer, percent_format, *(s16 *)(stats + 310) * 100 / value_3);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 27), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 1881) != *(s16 *)(shown_stats + 1881)) {
        s16 value_4 = *(s16 *)(stats + 1881);
        if (value_4 != 0) {
            print_to_text(text_buffer, percent_format, *(s16 *)(stats + 1883) * 100 / value_4);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 29), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 312) != *(s16 *)(shown_stats + 312)) {
        s16 value_5 = *(s16 *)(stats + 312);
        if (value_5 != 0) {
            print_to_text(text_buffer, percent_format, *(s16 *)(stats + 314) * 100 / value_5);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 30), text_buffer);
    }
    if (shown_stats == 0 || *(s16 *)(stats + 1885) != *(s16 *)(shown_stats + 1885)) {
        s16 value_6 = *(s16 *)(stats + 312);
        if (value_6 != 0) {
            print_to_text(text_buffer, percent_format, -(*(s16 *)(stats + 314) * 100 / value_6) + 100);
        } else {
            strcpy(text_buffer, g_0098ba0c);
        }
        screens.send_control_text((s16)(first_widget + 32), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 302) != *(s8 *)(shown_stats + 302)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 302));
        screens.send_control_text((s16)(first_widget + 33), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1875) != *(s8 *)(shown_stats + 1875)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1875));
        screens.send_control_text((s16)(first_widget + 35), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 303) != *(s8 *)(shown_stats + 303)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 303));
        screens.send_control_text((s16)(first_widget + 36), text_buffer);
    }
    if (shown_stats == 0 || *(s8 *)(stats + 1876) != *(s8 *)(shown_stats + 1876)) {
        print_to_text(text_buffer, number_format, *(u8 *)(stats + 1876));
        screens.send_control_text((s16)(first_widget + 38), text_buffer);
    }
    if (shown_stats == 0) {
        shown_stats = (u32)(new New0);
        screens.set_page_value(29, shown_stats, 0);
    }
    *(s32 *)shown_stats = *(s32 *)stats;
    *(s32 *)(shown_stats + 4) = *(s32 *)(stats + 4);
    *(s16 *)(shown_stats + 8) = *(s16 *)(stats + 8);
    *(s16 *)(shown_stats + 10) = *(s16 *)(stats + 10);
    s32 value_7 = stats - shown_stats;
    pointer_13 = (s16 *)(shown_stats + 12);
    s32 value_8 = 5;
    do {
        *pointer_13 = *(s16 *)(value_7 + (s32)pointer_13);
        pointer_13 = pointer_13 + 1;
        value_8 = value_8 - 1;
    } while (value_8 != 0);
    pointer_12 = (s16 *)(shown_stats + 22);
    s32 value_9 = 5;
    do {
        *pointer_12 = *(s16 *)((s32)pointer_12 + value_7);
        pointer_12 = pointer_12 + 1;
        value_9 = value_9 - 1;
    } while (value_9 != 0);
    pointer_11 = (s16 *)(shown_stats + 32);
    s32 value_10 = 5;
    do {
        *pointer_11 = *(s16 *)((s32)pointer_11 + value_7);
        pointer_11 = pointer_11 + 1;
        value_10 = value_10 - 1;
    } while (value_10 != 0);
    pointer_10 = (s16 *)(shown_stats + 42);
    s32 value_11 = 5;
    do {
        *pointer_10 = *(s16 *)((s32)pointer_10 + value_7);
        pointer_10 = pointer_10 + 1;
        value_11 = value_11 - 1;
    } while (value_11 != 0);
    *(s32 *)(shown_stats + 52) = *(s32 *)(stats + 52);
    *(s32 *)(shown_stats + 56) = *(s32 *)(stats + 56);
    *(s32 *)(shown_stats + 60) = *(s32 *)(stats + 60);
    pointer_9 = (s32 *)(shown_stats + 64);
    s32 value_12 = 3;
    do {
        *pointer_9 = *(s32 *)((s32)pointer_9 + value_7);
        pointer_9 = pointer_9 + 1;
        value_12 = value_12 - 1;
    } while (value_12 != 0);
    *(s8 *)(shown_stats + 76) = *(s8 *)(stats + 76);
    *(s16 *)(shown_stats + 77) = *(s16 *)(stats + 77);
    *(s16 *)(shown_stats + 79) = *(s16 *)(stats + 79);
    *(s16 *)(shown_stats + 81) = *(s16 *)(stats + 81);
    *(s32 *)(shown_stats + 83) = *(s32 *)(stats + 83);
    pointer_8 = (s32 *)(shown_stats + 87);
    s32 value_13 = 50;
    do {
        *pointer_8 = *(s32 *)((s32)pointer_8 + value_7);
        pointer_8 = pointer_8 + 1;
        value_13 = value_13 - 1;
    } while (value_13 != 0);
    s32 value_14 = 2;
    s32 value_15 = stats + 290;
    s32 value_16 = shown_stats + 288;
    do {
        competition = (Competition *)(value_15 - 3);
        s32 value_17 = value_16 - 1;
        *(s8 *)value_17 = *(s8 *)(value_15 - 3);
        *(s8 *)value_16 = *(s8 *)(value_16 + value_7);
        *(s8 *)(value_16 + 1) = *(s8 *)(value_15 - 1);
        *(s8 *)(value_16 + 2) = *(s8 *)value_15;
        *(s8 *)(value_16 + 3) = *(s8 *)(value_15 + 1);
        *(s8 *)(value_16 + 4) = *(s8 *)(value_15 + 2);
        *(s8 *)(value_16 + 5) = *(s8 *)(value_15 + 3);
        *(s8 *)(value_16 + 6) = *(s8 *)(value_15 + 4);
        *(s8 *)(value_16 + 7) = *(s8 *)(value_15 + 5);
        *(s8 *)(value_16 + 8) = *(s8 *)(value_15 + 6);
        *(s8 *)(value_16 + 9) = *(s8 *)(value_15 + 7);
        *(s8 *)(value_16 + 10) = *(s8 *)(value_15 + 8);
        *(s8 *)(value_16 + 11) = *(s8 *)(value_15 + 9);
        *(s8 *)(value_16 + 12) = *(s8 *)(value_15 + 10);
        *(s8 *)(value_16 + 13) = *(s8 *)(value_15 + 11);
        *(s8 *)(value_16 + 14) = *(s8 *)(value_15 + 12);
        *(s8 *)(value_16 + 15) = *(s8 *)(value_15 + 13);
        *(s16 *)(value_16 + 16) = *(s16 *)(value_15 + 14);
        *(s16 *)(value_16 + 18) = *(s16 *)(value_15 + 16);
        *(s16 *)(value_16 + 20) = *(s16 *)(value_15 + 18);
        *(s16 *)(value_16 + 22) = *(s16 *)(value_15 + 20);
        *(s16 *)(value_16 + 24) = *(s16 *)(value_15 + 22);
        *(s16 *)(value_16 + 26) = *(s16 *)(value_15 + 24);
        *(s16 *)(value_16 + 28) = *(s16 *)(value_15 + 26);
        s32 value_18 = (s32)competition - value_17;
        pointer_7 = (s8 *)(value_16 + 30);
        do {
            *pointer_7 = *(s8 *)(value_18 + (s32)pointer_7);
            pointer_7 = pointer_7 + 1;
        } while ((u32)((s32)pointer_7 - value_16 - 30) < 5);
        pointer_6 = (s8 *)(value_17 + 36);
        do {
            *pointer_6 = *(s8 *)((s32)pointer_6 + value_18);
            pointer_6 = pointer_6 + 1;
        } while ((u32)((s32)pointer_6 - value_17 - 36) < 5);
        pointer_5 = (s8 *)(value_17 + 41);
        do {
            *pointer_5 = *(s8 *)((s32)pointer_5 + value_18);
            pointer_5 = pointer_5 + 1;
        } while ((u32)((s32)pointer_5 - value_17 - 41) < 5);
        pointer_4 = (s8 *)(value_17 + 46);
        do {
            *pointer_4 = *(s8 *)((s32)pointer_4 + value_18);
            pointer_4 = pointer_4 + 1;
        } while ((u32)((s32)pointer_4 - value_17 - 46) < 5);
        s32 value_19 = 11;
        *(s8 *)(value_17 + 51) = competition->name[47];
        *(s8 *)(value_17 + 52) = competition->name[48];
        pointer_3 = (s16 *)(value_17 + 53);
        do {
            *pointer_3 = *(s16 *)((s32)pointer_3 + value_18);
            pointer_3 = pointer_3 + 1;
            value_19 = value_19 - 1;
        } while (value_19 != 0);
        pointer_2 = (s16 *)(value_17 + 75);
        s32 value_20 = 11;
        do {
            *pointer_2 = *(s16 *)((s32)pointer_2 + value_18);
            pointer_2 = pointer_2 + 1;
            value_20 = value_20 - 1;
        } while (value_20 != 0);
        s32 value_21 = (s32)competition + 125;
        *(s32 *)(value_17 + 97) = (s32)competition->foreground;
        *(s32 *)(value_17 + 101) = *(s32 *)(value_21 - 24);
        *(s16 *)(value_17 + 105) = *(s16 *)(value_21 - 20);
        *(s16 *)(value_17 + 107) = *(s16 *)(value_21 - 18);
        *(s16 *)(value_17 + 109) = *(s16 *)(value_21 - 16);
        *(s16 *)(value_17 + 111) = *(s16 *)(value_21 - 14);
        s32 value_22 = value_17 + 117;
        s32 value_23 = 20;
        do {
            *(s32 *)(value_22 - 4) = *(s32 *)(value_21 - 12);
            *(s32 *)value_22 = *(s32 *)(value_18 + value_22);
            *(s32 *)(value_22 + 4) = *(s32 *)(value_21 - 4);
            *(s32 *)(value_22 + 8) = *(s32 *)value_21;
            *(s32 *)(value_22 + 12) = *(s32 *)(value_21 + 4);
            ((ClubRecords2 *)(value_22 + 16))->copy_date((Date *)(value_21 + 8));
            *(s8 *)(value_22 + 24) = *(s8 *)(value_21 + 16);
            *(s8 *)(value_22 + 25) = *(s8 *)(value_21 + 17);
            *(s8 *)(value_22 + 26) = *(s8 *)(value_21 + 18);
            *(s8 *)(value_22 + 27) = *(s8 *)(value_21 + 19);
            *(s8 *)(value_22 + 28) = *(s8 *)(value_21 + 20);
            *(s8 *)(value_22 + 29) = *(s8 *)(value_21 + 21);
            *(s8 *)(value_22 + 30) = *(s8 *)(value_21 + 22);
            *(s8 *)(value_22 + 31) = *(s8 *)(value_21 + 23);
            *(s8 *)(value_22 + 32) = *(s8 *)(value_21 + 24);
            *(s8 *)(value_22 + 33) = *(s8 *)(value_21 + 25);
            *(s8 *)(value_22 + 34) = *(s8 *)(value_21 + 26);
            *(s8 *)(value_22 + 35) = *(s8 *)(value_21 + 27);
            *(s8 *)(value_22 + 36) = *(s8 *)(value_21 + 28);
            *(s8 *)(value_22 + 37) = *(s8 *)(value_21 + 29);
            *(s8 *)(value_22 + 38) = *(s8 *)(value_21 + 30);
            *(s8 *)(value_22 + 39) = *(s8 *)(value_21 + 31);
            *(s8 *)(value_22 + 40) = *(s8 *)(value_21 + 32);
            *(s8 *)(value_22 + 41) = *(s8 *)(value_21 + 33);
            *(s8 *)(value_22 + 42) = *(s8 *)(value_21 + 34);
            *(s8 *)(value_22 + 43) = *(s8 *)(value_21 + 35);
            *(s8 *)(value_22 + 44) = *(s8 *)(value_21 + 36);
            *(s8 *)(value_22 + 45) = *(s8 *)(value_21 + 37);
            *(s8 *)(value_22 + 46) = *(s8 *)(value_21 + 38);
            *(s8 *)(value_22 + 47) = *(s8 *)(value_21 + 39);
            *(s8 *)(value_22 + 48) = *(s8 *)(value_21 + 40);
            *(s8 *)(value_22 + 49) = *(s8 *)(value_21 + 41);
            *(s16 *)(value_22 + 50) = *(s16 *)(value_21 + 42);
            *(s16 *)(value_22 + 52) = *(s16 *)(value_21 + 44);
            *(s16 *)(value_22 + 54) = *(s16 *)(value_21 + 46);
            *(s16 *)(value_22 + 56) = *(s16 *)(value_21 + 48);
            *(s8 *)(value_22 + 58) = *(s8 *)(value_21 + 50);
            *(s8 *)(value_22 + 59) = *(s8 *)(value_21 + 51);
            pointer = (s8 *)(value_21 + 73);
            *(s8 *)(value_22 + 60) = *(s8 *)(value_21 + 52);
            *(s8 *)(value_22 + 61) = pointer[-20];
            *(s8 *)(value_22 + 62) = pointer[-19];
            *(s8 *)(value_22 + 63) = pointer[-18];
            *(s8 *)(value_22 + 64) = pointer[-17];
            *(s8 *)(value_22 + 65) = pointer[-16];
            *(s8 *)(value_22 + 66) = pointer[-15];
            *(s8 *)(value_22 + 67) = pointer[-14];
            *(s8 *)(value_22 + 68) = pointer[-13];
            value_22 = value_22 + 73;
            value_23 = value_23 - 1;
            value_21 = (s32)pointer;
        } while (value_23 != 0);
        value_15 = value_15 + 1573;
        value_16 = value_16 + 1573;
        value_14 = value_14 - 1;
    } while (value_14 != 0);
    s32 value_24 = stats + 3433;
    s32 value_25 = shown_stats + 3433;
    *(s32 *)value_25 = *(s32 *)value_24;
    *(s32 *)(value_25 + 4) = *(s32 *)(value_24 + 4);
    *(s32 *)(value_25 + 8) = *(s32 *)(value_24 + 8);
    *(s8 *)(value_25 + 12) = *(s8 *)(value_24 + 12);
    *(s32 *)(shown_stats + 3446) = *(s32 *)(stats + 3446);
}
