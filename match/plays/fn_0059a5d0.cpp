#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 finance_source[];  // g_009c8784
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 WALES;  // g_009cf510
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_human_club(s32);  // fn_0053b900
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    void pay_match_income(s32, s32);  // fn_0059a5d0
};

#pragma optimize("p", on)
void T::pay_match_income(s32 fixture, s32 match_info)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    double number;
    double number_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    double number_3;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    double number_4;
    float result;
    float result_2;
    s16 value_12;
    s32 value_13;
    s32 value_14;
    s32 away_account;
    s32 club;
    s32 linked_club;
    s32 home_account;
    s32 club_2;
    s32 linked_club_2;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s16 value_20;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    double number_5;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    u32 value_37;
    s16 value_38;
    s32 value_39;
    s32 club_3;
    s32 club_4;
    value_14 = 0;
    home_account = 0;
    away_account = 0;
    if (match_info == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)finance_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3935);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (fixture == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)finance_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3940);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    club_4 = *(s32 *)(fixture + 28);
    if (club_4 != 0) {
        if (is_human_club(club_4) == 0) {
            club_2 = *(s32 *)(fixture + 28);
            if (club_2 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)finance_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x20b5);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                home_account = 0;
            } else {
                linked_club_2 = get_linked_club(club_2, (u32)&(*(s32 *)(whole_frame + 12)), 1);
                if (linked_club_2 != 0 && *&(*(s32 *)(whole_frame + 12)) == 0) {
                    club_2 = linked_club_2;
                }
                home_account = *(s32 *)club_2 * 359 + *(s32 *)self;
            }
        } else {
            return;
        }
    }
    club_3 = *(s32 *)(fixture + 32);
    if (club_3 != 0) {
        if (is_human_club(club_3) == 0) {
            club = *(s32 *)(fixture + 32);
            if (club == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)finance_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x20b5);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                away_account = 0;
            } else {
                linked_club = get_linked_club(club, (u32)&(*(s32 *)(whole_frame + 4)), 1);
                if (linked_club != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
                    club = linked_club;
                }
                away_account = *(s32 *)club * 359 + *(s32 *)self;
            }
        } else {
            return;
        }
    }
    value_5 = *(s32 *)(match_info + 52);
    if (value_5 != 0) {
        value_3 = *(s32 *)(match_info + 56);
        value_14 = (s32)(((double)(1 / (random_below(10) + 2)) + 1.75) * (double)value_5);
    } else {
        value_5 = 0;
        value_3 = 0;
    }
    if (*(s8 *)(*(s32 *)(fixture + 28) + 100) != 1 && *(s8 *)(*(s32 *)(fixture + 32) + 100) != 1) {
        value_4 = (s32)((double)value_5 * 0.25);
    } else {
        value_7 = *(s32 *)(fixture + 24);
        if (value_7 != 0) {
            value_6 = *(s32 *)(value_7 + 60);
            value_8 = *(s32 *)(value_7 + 60);
            value_9 = *(s32 *)(value_7 + 60);
            value_10 = *(s32 *)(value_7 + 60);
            value_39 = *(s32 *)(value_7 + 60);
            if (value_39 > 0x445c) {
                number = (double)value_10 * 0.625;
                goto L35_l;
            }
            if (value_39 > 0x30d4) {
                number_2 = (double)value_9;
            } else {
                if (value_39 > 0x1388) {
                    number_3 = (double)value_8;
                    if (value_5 < 0x1388) {
                        number = number_3 * 0.4;
                        goto L35_l;
                    }
                    number = number_3 * 0.45;
                    goto L35_l;
                }
                number = (double)value_6 * 0.35;
                goto L35_l;
            }
        } else {
            if (value_5 > 0x4e20) {
                number = (double)value_5 * 0.725;
                goto L35_l;
            }
            if (value_5 > 0x2710) {
                number = (double)value_5 * 0.675;
                goto L35_l;
            }
            number_2 = (double)value_5;
            if (value_5 > 0x1388) {
                number = number_2 * 0.6;
                goto L35_l;
            }
        }
        number = number_2 * 0.5;
    L35_l:;
        ;
        value_4 = (s32)number;
        if (*(s8 *)(fixture + 64) != 0 && value_4 < 500) {
            value_4 = 500;
        }
    }
    value_13 = *(s32 *)(fixture + 28);
    if (*(s8 *)(value_13 + 100) == 1) {
        if (*(s16 *)(value_13 + 128) != 0) {
            value_12 = *(s16 *)(value_13 + 128);
            value_11 = (s32)((((double)random_below(200) + (double)value_5 * 1.25) + (double)value_12 * 0.5) + 300.0);
            if (value_12 > 0x128e) {
                value_11 = (s32)((double)value_11 * 1.25);
            }
        } else {
            value_11 = (s32)(((double)random_below(400) + (double)value_5 * 1.25) + 600.0);
        }
    } else {
        value_38 = *(s16 *)(value_13 + 128);
        if (value_38 != 0) {
            result_2 = (double)random_below((s32)((double)value_38 * 0.25));
            number_4 = (double)random_below(250) + result_2;
        } else {
            result = (double)random_below(250);
            number_4 = (double)random_below(250) + result;
        }
        value_11 = (s32)(number_4 + (double)value_5);
    }
    value_37 = *(s8 *)(fixture + 59) + 1;
    value_17 = 0;
    switch ((s32)value_37) {
    case 1:
        value_17 = 0x61a8;
        goto L77_l;
    case 2:
        value_17 = 0x124f8;
        goto L77_l;
    case 0:
        value_17 = 0;
        break;
    case 3:
        goto L75_l;
    }
    value_36 = *(s8 *)(fixture + 58);
    if (value_36 != 8 && value_36 != 7) {
        if (value_36 == 6) {
            value_22 = *(s16 *)(*(s32 *)(fixture + 20) + 105);
            value_21 = value_22;
            if (value_22 <= 5) {
                value_21 = 5;
            }
            value_17 = value_21 * 0x1e848 / 20;
            goto L77_l;
        }
        if (value_36 == 4) {
            value_20 = *(s16 *)(*(s32 *)(fixture + 20) + 105);
            value_19 = value_20;
            if (value_20 <= 5) {
                value_19 = 5;
            }
            value_17 = value_19 * 0x61a8 / 20;
        }
        goto L77_l;
    }
    value_18 = *(s16 *)(*(s32 *)(fixture + 28) + 128) + *(s16 *)(*(s32 *)(fixture + 32) + 128);
    if (value_18 <= 0x2710) {
        value_17 = value_18 > 0x1d4c ? 0x124f8 : 0x61a8;
        goto L77_l;
    }
L75_l:;
    ;
    value_17 = 0x1e848;
L77_l:;
    ;
    value_34 = *(s32 *)(*(s32 *)(fixture + 28) + 83);
    if (value_34 != 0) {
        value_35 = *(s8 *)(value_34 + 126);
    } else {
        value_35 = 3;
    }
    switch (value_35) {
    default:
        value_17 = value_17 / 10;
        value_14 = value_14 / 10;
        value_4 = value_4 / 15;
        value_11 = value_11 / 10;
        break;
    case 2:
        value_17 = value_17 / 5;
        value_14 = value_14 / 2;
        value_4 = value_4 / 4;
        value_11 = value_11 / 2;
        break;
    case 1:
        ;
    }
    if (*(s32 *)(fixture + 28) != 0 && value_34 != 0) {
        value_33 = *(s32 *)value_34;
        if (value_33 == WALES || value_33 == REPUBLIC_OF_IRELAND || value_33 == NORTHERN_IRELAND) {
            value_17 = value_17 / 5;
            value_14 = value_14 / 2;
            value_4 = value_4 / 4;
            value_11 = value_11 / 2;
        }
    }
    value_2 = value_14 + value_3 - value_11 - value_4;
    if (*(s8 *)(fixture + 60) == 0 && *(s32 *)(*(s32 *)(fixture + 28) + 87) == *(s32 *)(fixture + 20)) {
        number_5 = (double)value_17;
        value_31 = (s32)(number_5 * 0.75);
        value_32 = *(s32 *)(home_account + 184) + value_31;
        *(s32 *)(home_account + 344) += value_31;
        *(s32 *)(home_account + 184) = value_32;
        *(s64 *)home_account += value_31;
        value_29 = (s32)(number_5 * 0.25);
        value_30 = *(s32 *)(away_account + 184) + value_29;
        *(s32 *)(away_account + 344) += value_29;
        *(s32 *)(away_account + 184) = value_30;
        *(s64 *)away_account += value_29;
        value_28 = *(s32 *)(home_account + 160) + value_2;
        *(s32 *)(home_account + 320) += value_2;
        *(s32 *)(home_account + 160) = value_28;
        *(s64 *)home_account += value_2;
        value_27 = *(s32 *)(fixture + 28);
        if (*(s8 *)(value_27 + 109) != 0) {
            value_26 = *(s32 *)(value_27 + 105);
            if (value_26 != 0) {
                *&(*(s32 *)(whole_frame + 4)) = *(s32 *)(value_26 + 60);
                value_24 = (s32)(((double)(random_below(15) + 1) * 0.01 + 0.85) * (double)*&(*(s32 *)(whole_frame + 4)));
                value_25 = *(s32 *)(home_account + 140) + value_24;
                *(s32 *)(home_account + 300) += value_24;
                *(s32 *)(home_account + 140) = value_25;
                *(s64 *)home_account -= value_24;
                return;
            }
        }
    } else {
        value_16 = (s32)((double)value_17 * 0.5);
        value_23 = *(s32 *)(home_account + 184) + value_16;
        *(s32 *)(home_account + 344) += value_16;
        *(s32 *)(home_account + 184) = value_23;
        *(s64 *)home_account += value_16;
        *(s32 *)(away_account + 344) += value_16;
        *(s32 *)(away_account + 184) += value_16;
        *(s64 *)away_account += value_16;
        value = value_2 / 2;
        value_15 = *(s32 *)(home_account + 160) + value;
        *(s32 *)(home_account + 320) += value;
        *(s32 *)(home_account + 160) = value_15;
        *(s64 *)home_account += value;
        *(s32 *)(away_account + 320) += value;
        *(s32 *)(away_account + 160) += value;
        *(s64 *)away_account += value;
    }
}
