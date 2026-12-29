#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c8e0(s32, s32);
};
#pragma pack(1)

Date *Date::add_days_to_date(s32 days, s32 weekday_2)
{
    struct Frame {
        s32 values[2];
        char text[8];
    } frame;
    s8 value = g_00ae2469;
    s8 value_2 = value & 1;
    frame.values[0] = 0;
    if (value_2 == 0) {
        s8 value_3 = value | 1;
        *(s16 *)&added_days_date = 40;
        g_00ae2469 = value_3;
        g_00ae2422 = 1972;
        g_00ae2424 = 1;
        at_exit((u32)destroy_shared_sum_date);
    }
    if ((s16)weekday_2 < 0) {
        ((T *)&added_days_date)->copy_date((u32)frame.values, (s32)this);
        ((T *)&added_days_date)->copy_date((u32)frame.text, ((T *)&added_days_date)->fn_0054c8e0((u32)frame.values, -weekday_2));
        *(s32 *)days = *(s32 *)&added_days_date;
        *(s32 *)(days + 4) = g_00ae2424;
        return (Date *)days;
    }
    u16 year = this->year;
    g_00ae2422 = year;
    s16 added_days_date_2 = (*this).day + weekday_2;
    *(s16 *)&added_days_date = added_days_date_2;
    while (1) {
        if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
            if (added_days_date_2 > 365) {
                added_days_date_2 -= 366;
                year++;
            } else {
                break;
            }
        } else if (added_days_date_2 > 364) {
            added_days_date_2 -= 365;
            year++;
        } else {
            break;
        }
    }
    g_00ae2422 = year;
    *(s16 *)&added_days_date = added_days_date_2;
    if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
        g_00ae2424 = 1;
    } else {
        g_00ae2424 = 0;
    }
    *(s32 *)days = *(s32 *)&added_days_date;
    *(s32 *)(days + 4) = g_00ae2424;
    return (Date *)days;
}
