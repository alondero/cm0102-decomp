#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004a7f20(s32, s32);
};

u8 StaffContracts::get_expiry_urgency()
{
    if (((Bits0_6 *)(s32)&this->contract_type)->field == 1) {
        return 14;
    }
    s32 end_date = (s32)&this->expiry_date;
    if (((T *)end_date)->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) == 0) {
        return 14;
    }
    if (((Bits0_6 *)(s32)&this->contract_type)->field != 2) {
        return 0;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_six_months_ahead, (s32)g_00ae1094) != 0) {
        return 0;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_three_months_ahead, (s32)g_00ae1014) != 0) {
        if (((T *)end_date)->fn_00456740(*(s32 *)&date_four_months_ahead, (s32)g_00ae1064) != 0) {
            if (((T *)end_date)->fn_00456740(*(s32 *)&date_five_months_ahead, (s32)g_00ae1044) != 0) {
                if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_six_months_ahead, (s32)g_00ae1094) != 0) {
                    return 1;
                }
                return 2;
            }
            if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_five_months_ahead, (s32)g_00ae1044) != 0) {
                return 3;
            }
            return 4;
        }
        if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_four_months_ahead, (s32)g_00ae1064) != 0) {
            return 5;
        }
        return 6;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_month_ahead, (s32)g_00ae1034) != 0) {
        if (((T *)end_date)->fn_00456740(*(s32 *)&date_two_months_ahead, (s32)g_00ae105c) != 0) {
            if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_three_months_ahead, (s32)g_00ae1014) != 0) {
                return 7;
            }
            return 8;
        }
        if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_two_months_ahead, (s32)g_00ae105c) != 0) {
            return 9;
        }
        return 10;
    }
    if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_month_ahead, (s32)g_00ae1034) != 0) {
        return 11;
    }
    if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_week_ahead, (s32)g_00ae104c) == 0) {
        return 12;
    }
    return 13;
}
