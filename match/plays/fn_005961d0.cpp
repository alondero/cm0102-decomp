#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009c8290[];
extern "C" u8 g_009c877c[];
extern "C" u8 finance_source[];  // g_009c8784
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 SOUTH_KOREA;  // g_009cf484
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 g_00adadfc;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_human_club(s32);  // fn_0053b900
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00946fa0(s32, s32, s32);
struct T {
    void init_club_finance(s32);  // fn_005961d0
    s8 get_wealth_rating();  // fn_005986b0
};

#pragma optimize("p", on)
void T::init_club_finance(s32 club)
{
    u8 whole_frame[520];
    s32 self = (s32)this;


    s16 value;
    s8 wealth_rating;
    s32 value_2;
    s32 value_3;
    double balance;
    double number;
    double number_2;
    double number_3;
    s32 value_4;
    s8 value_5;
    double number_4;
    s32 result;
    s32 result_2;
    double number_5;
    s32 value_6;
    s32 result_3;
    double number_6;
    double number_7;
    s32 value_7;
    s32 result_4;
    s32 value_8;
    s32 limit;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)finance_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 142);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s32 *)(self + 8) = *(s32 *)club;
    if (is_human_club(club) != 0) {
        *(s64 *)self = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 28) = 0;
        return;
    }
    if (*(s8 *)(club + 100) == 3) {
        value_12 = *(s32 *)(club + 87);
        value_11 = g_00adadfc;
        if (value_12 == 0 || value_11 == 0 || *(s32 *)(value_11 + *(s32 *)value_12 * 4) == 0) {
            value_10 = *(s32 *)(club + 96);
            if (value_10 == 0 || value_11 == 0 || *(s32 *)(value_11 + *(s32 *)value_10 * 4) == 0) {
                goto L12_l;
            }
        }
        *(s8 *)(club + 100) = 2;
    }
L12_l:;
    ;
    *(s32 *)(self + 352) = 0x3dcccccd;
    value_7 = *(s32 *)(club + 101);
    if (value_7 != 0) {
        number_7 = (double)value_7;
        if (number_7 < ((double)*(s16 *)(club + 128) * (double)*(s16 *)(club + 128)) * 1.5) {
            number_6 = number_7;
            result_4 = random_below(*(s32 *)(club + 101) / 10);
            balance = (double)(random_below(value_7 / 10) - result_4) + number_6;
            goto L40_l;
        }
    }
    if (fn_00946fa0(club + 4, (u32)g_009c877c, 6) == 0) {
        value_6 = *(s32 *)(club + 101);
        number_5 = (double)value_6;
        result_3 = random_below(value_6 / 10);
        balance = (double)(random_below(value_6 / 10) - result_3) + number_5;
    } else {
        value_5 = *(s16 *)(club + 128) / 500 - 1;
        if (value_5 < 0) {
            value_5 = 0;
        }
        value_4 = *(s32 *)(club + 83);
        number = *(double *)((u32)g_009c8290 + value_5 * 8);
        if (value_4 != 0) {
            if (number > 0.0) {
                number_3 = (double)*(s8 *)(value_4 + 126);
                if (number_3 < 1.0) {
                    number_3 = 1.0;
                } else if (number_3 > 3.0) {
                    number_3 = 3.0;
                }
                number = ((number * 0.05) * ((double)(*(s8 *)(value_4 + 133) * *(s8 *)(value_4 + 133)) * 0.05263157894736842)) / number_3;
                number_4 = (double)(s32)((double)(*(s16 *)(*(s32 *)clubs + *(s32 *)(self + 8) * 581 + 128) * *(s16 *)(*(s32 *)clubs + *(s32 *)(self + 8) * 581 + 128)) * 0.5);
                if (number > number_4) {
                    number = number_4;
                }
                value_9 = *(s8 *)(club + 100);
                switch (value_9) {
                case 3:
                    number_2 = number * 0.2;
                    break;
                default:
                    goto L33_l;
                case 2:
                    number_2 = number * 0.3333333333333333;
                    break;
                }
                number = number_2;
            }
        L33_l:;
            ;
            if (number < 0.0 && random_below(2) != 0) {
                number = 50000.0;
            }
        } else {
            number = 0.0;
        }
        limit = (s32)(number * 0.2);
        result_2 = random_below(limit);
        result = random_below(limit);
        value_8 = *(s32 *)(club + 83);
        balance = (double)(result_2 - result) + number;
        if (value_8 != 0 && *(s32 *)value_8 == SOUTH_KOREA && balance > 250000.0) {
            balance = (double)(s32)((balance - 250000.0) * 0.5 + 250000.0);
        }
    }
L40_l:;
    ;
    *(s64 *)self = (s64)balance;
    wealth_rating = ((T *)self)->get_wealth_rating();
    if (*(s8 *)(club + 109) != 0 && wealth_rating != 0) {
        if (wealth_rating > 0 && wealth_rating <= 2) {
            *(s8 *)(self + 358) = 5;
        } else {
            *(s8 *)(self + 358) = 15;
        }
    } else {
        *(s8 *)(self + 358) = 10;
    }
    *(s8 *)(self + 357) = 0;
    *(s32 *)(self + 112) = 0;
    *(s32 *)(self + 116) = 0;
    *(s32 *)(self + 128) = 0;
    *(s32 *)(self + 132) = 0;
    *(s32 *)(self + 136) = 0;
    *(s32 *)(self + 140) = 0;
    *(s32 *)(self + 144) = 0;
    *(s32 *)(self + 148) = 0;
    *(s32 *)(self + 152) = 0;
    *(s32 *)(self + 156) = 0;
    *(s32 *)(self + 160) = 0;
    *(s32 *)(self + 120) = 0;
    *(s32 *)(self + 124) = 0;
    *(s32 *)(self + 164) = 0;
    *(s32 *)(self + 168) = 0;
    *(s32 *)(self + 172) = 0;
    *(s32 *)(self + 176) = 0;
    *(s32 *)(self + 180) = 0;
    *(s32 *)(self + 184) = 0;
    *(s32 *)(self + 188) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 48) = 0;
    *(s32 *)(self + 52) = 0;
    *(s32 *)(self + 56) = 0;
    *(s32 *)(self + 60) = 0;
    *(s32 *)(self + 64) = 0;
    *(s32 *)(self + 68) = 0;
    *(s32 *)(self + 72) = 0;
    *(s32 *)(self + 76) = 0;
    *(s32 *)(self + 80) = 0;
    *(s32 *)(self + 40) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 84) = 0;
    *(s32 *)(self + 88) = 0;
    *(s32 *)(self + 92) = 0;
    *(s32 *)(self + 96) = 0;
    *(s32 *)(self + 100) = 0;
    *(s32 *)(self + 104) = 0;
    *(s32 *)(self + 108) = 0;
    *(s32 *)(self + 272) = 0;
    *(s32 *)(self + 276) = 0;
    *(s32 *)(self + 288) = 0;
    *(s32 *)(self + 292) = 0;
    *(s32 *)(self + 296) = 0;
    *(s32 *)(self + 300) = 0;
    *(s32 *)(self + 304) = 0;
    *(s32 *)(self + 308) = 0;
    *(s32 *)(self + 280) = 0;
    *(s32 *)(self + 192) = 0;
    *(s32 *)(self + 200) = 0;
    *(s32 *)(self + 312) = 0;
    *(s32 *)(self + 316) = 0;
    *(s32 *)(self + 320) = 0;
    *(s32 *)(self + 284) = 0;
    *(s32 *)(self + 324) = 0;
    *(s32 *)(self + 328) = 0;
    *(s32 *)(self + 332) = 0;
    *(s32 *)(self + 336) = 0;
    *(s32 *)(self + 340) = 0;
    *(s32 *)(self + 344) = 0;
    *(s32 *)(self + 348) = 0;
    *(s32 *)(self + 196) = 0;
    *(s32 *)(self + 208) = 0;
    *(s32 *)(self + 212) = 0;
    *(s32 *)(self + 216) = 0;
    *(s32 *)(self + 220) = 0;
    *(s32 *)(self + 224) = 0;
    *(s32 *)(self + 228) = 0;
    *(s32 *)(self + 232) = 0;
    *(s32 *)(self + 236) = 0;
    *(s32 *)(self + 240) = 0;
    *(s32 *)(self + 204) = 0;
    *(s32 *)(self + 244) = 0;
    *(s32 *)(self + 248) = 0;
    *(s32 *)(self + 252) = 0;
    *(s32 *)(self + 256) = 0;
    *(s32 *)(self + 260) = 0;
    *(s32 *)(self + 264) = 0;
    *(s32 *)(self + 268) = 0;
    *(s32 *)(self + 24) = 0;
    *(s8 *)(self + 356) = 3;
    *(s32 *)(self + 28) = 0;
    value_3 = *(s32 *)(club + 83);
    if (value_3 != 0) {
        value_2 = *(s32 *)value_3;
        if (value_2 == ENGLAND || value_2 == ITALY || value_2 == SPAIN) {
            value = *(s16 *)(club + 128);
            if (value > 0x128e && (wealth_rating == 2 || wealth_rating == 1)) {
                switch (wealth_rating) {
                case 2:
                    value = value * 2 - 0x128e;
                    break;
                case 1:
                    if (value > 0x1482) {
                        value = value * 2 - 0x1482;
                    } else {
                        value += 250;
                    }
                    break;
                case 0:
                    if (value > 0x1676) {
                        value = value * 2 - 0x1676;
                    }
                    break;
                }
                if (*(s8 *)(club + 130) != 0) {
                    if (value < 0x1676) {
                        *(s32 *)(self + 20) = value * 6 - 0x1d4c;
                        return;
                    }
                    if (wealth_rating == 1) {
                        *(s32 *)(self + 20) = value * 8 - 0x2710;
                        return;
                    }
                    *(s32 *)(self + 20) = value * 10 - 0x30d4;
                    return;
                }
                if (value < 0x1676) {
                    *(s32 *)(self + 20) = value * 6 - 0x1194;
                    return;
                }
                if (wealth_rating == 1) {
                    *(s32 *)(self + 20) = value * 8 - 0x1770;
                    return;
                }
                *(s32 *)(self + 20) = value * 10 - 0x1d4c;
                return;
            }
        }
    }
    *(s32 *)(self + 20) = 0;
}
