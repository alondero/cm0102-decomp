#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};

s32 Date::move_to_weekday(s32 weekday_wanted, Date *result_date)
{
    s32 count;
    { s32 y = *(u16 *)&this->year - 1600; count = y / 400 + y * 365 - y / 100 + y / 4 + (*this).day; }
    if (this->leap != 0) {
        count--;
    }
    s32 count_2 = count % 7;
    if ((s16)count_2 > 0) {
        count_2--;
    } else {
        if ((s16)count_2 == 0) {
            count_2 = 6;
        }
    }
    ((ClubRecords2 *)result_date)->copy_date(this);
    if ((s16)count_2 != (s16)weekday_wanted) {
        s32 value = count_2 - weekday_wanted;
        if ((s16)value < 0) {
            if ((s16)value < -3) {
                value += 7;
            }
            ;
            ;
            weekday_wanted = (u32)&((ClubRecords2 *)result_date)->copy_date(&((T *)result_date)->fn_0054c8e0(value));
        } else {
            if ((s16)value > 3) {
                value -= 7;
            }
            ;
            ;
            weekday_wanted = (u32)&((ClubRecords2 *)result_date)->copy_date(&((T *)result_date)->fn_0054c8e0(value));
        }
    }
    return weekday_wanted;
}
