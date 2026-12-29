#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

s32 DbFiles::get_days_since(Club *whole_1, Person *person)
{
    s16 other_day = (s32)whole_1;
    s32 day_total;
    u16 year_cursor;
    s32 other_year;
    s32 value;
    u16 this_year;
    s32 value_2;
    s8 value_3;
    s8 value_4;
    value_4 = g_00ae2418;
    if ((s8)(value_4 & 1) == 0) {
        value_3 = value_4 | 1;
        *(s16 *)&g_00ae2470 = 40;
        g_00ae2418 = value_3;
        days_since_year = 1972;
        g_00ae2474 = 1;
        at_exit((u32)destroy_shared_count_date);
    }
    this_year = this->field_2;
    other_year = (u32)whole_1 >> 16;
    day_total = 0;
    if ((u16)other_year <= this_year) {
        if ((u16)other_year >= this_year && other_day > this->field_0) {
            if (this_year == (u16)other_year) {
                goto L25_l;
            }
        } else {
            if (this_year != (u16)other_year) {
                {
                    char text[8];
                    ((T *)&g_00ae2470)->copy_date((u32)text, (s32)this);
                }
                year_cursor = days_since_year;
                if (year_cursor > (u16)other_year) {
                    do {
                        year_cursor--;
                        value = year_cursor;
                        if (value % 2 != 1 && value % 4 == 0 && (value % 100 != 0 || value % 400 == 0)) {
                            day_total += 366;
                        } else {
                            day_total += 365;
                        }
                    } while (year_cursor > (u16)other_year);
                    goto L24_l;
                }
            }
            goto L25_l;
        }
    }
    {
        char text_2[8];
        ((T *)&g_00ae2470)->copy_date((u32)text_2, (s32)this);
    }
    year_cursor = days_since_year;
    if (year_cursor < (u16)other_year) {
        do {
            value_2 = (u16)(year_cursor - 1);
            if (value_2 % 2 != 1 && value_2 % 4 == 0 && (value_2 % 100 != 0 || value_2 % 400 == 0)) {
                day_total -= 366;
            } else {
                day_total -= 365;
            }
            year_cursor++;
        } while (year_cursor < (u16)other_year);
    } else {
        goto L25_l;
    }
L24_l:;
    ;
    days_since_year = year_cursor;
L25_l:;
    ;
    return day_total + this->field_0 - other_day;
}
