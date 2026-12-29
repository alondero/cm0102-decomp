#include "match.h"
struct Date {
    s16 day;
    u16 year;
    s32 leap;
    Date();
    Date(s16 day, s8 month, s16 year, s16 weekday);
};
struct DateWords { u32 at[2]; };
inline s32 operator>(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    s32 fn_0054a110();
    s16 fn_0054cf70();
    void fn_008d0590(s32, s32, s32, s32, s32, s32, s32);
};
struct V28_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(s32, s32, s32, s32, s32, s32, s32); };

void T::fn_008d0590(s32 club, s32 other_club, s32 person, s32 start_month, s32 start_year, s32 end_month, s32 end_year)
{
    s32 self = (s32)this;
    u16 last_year;
    u16 first_year;
    s8 month_2;
    s32 contract;
    s16 this_year;
    s32 rules;
    s32 rule_slot;
    s32 value;
    s8 i;
    s32 nation;
    i = 0;
    value = self + 2220;
    nation = *(s32 *)(club + 83);
    rule_slot = value;
    while (i < 28) {
        if (*(s32 *)(*(s32 *)rule_slot + 10) == nation) {
            rules = *(s32 *)rule_slot;
            if (rules != 0) {
                ((V28_0 *)rules)->call(club, other_club, start_month, start_year, end_month, end_year, person);
                goto L6_l;
            }
            break;
        }
        i++;
        rule_slot += 4;
    }
    ((V28_0 *)*(s32 *)value)->call(club, other_club, start_month, start_year, end_month, end_year, person);
L6_l:;
    ;
    this_year = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
    contract = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(person);
    if (contract != 0 && ((Bits0_6 *)(contract + 53))->field == 2) {
        if (*(Date *)g_00ae2c90 > *(Date *)(contract + 45)) {
            *(s16 *)end_year = Date().year;
            return;
        }
        if (*(u16 *)end_year > *(u16 *)g_00ae2c92 + 5) {
            *(s16 *)end_year = Date().year;
            return;
        }
        while (1) {
            {
                if (!(Date(this_year, *(s8 *)end_month, *(s16 *)end_year, -1) > *(Date *)(contract + 45))) {
                    break;
                }
                month_2 = *(s8 *)end_month -= 1;
                if (month_2 < 0) {
                    *(s16 *)end_year -= 1;
                    *(s8 *)end_month = 11;
                }
                first_year = *(u16 *)start_year;
                last_year = *(u16 *)end_year;
                if (first_year > last_year || first_year == last_year && *(s8 *)start_month > *(s8 *)end_month) {
                    *(s8 *)start_month = *(s8 *)end_month;
                    *(s16 *)start_year = *(s16 *)end_year;
                }
                if (*(u16 *)end_year < *(u16 *)g_00ae2c92) {
                    *(s16 *)end_year = Date().year;
                    break;
                }
            }
        }
    } else {
        {
            *(s16 *)end_year = Date().year;
        }
    }
}
