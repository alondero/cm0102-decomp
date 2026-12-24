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

void T::fn_008d0590(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    u16 v1;
    u16 v2;
    s8 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    v9 = 0;
    v8 = self + 2220;
    v10 = *(s32 *)(a1 + 83);
    v7 = v8;
    while (v9 < 28) {
        if (*(s32 *)(*(s32 *)v7 + 10) == v10) {
            v6 = *(s32 *)v7;
            if (v6 != 0) {
                ((V28_0 *)v6)->call(a1, a2, a4, a5, a6, a7, a3);
                goto L6_l;
            }
            break;
        }
        v9 = v9 + 1;
        v7 = v7 + 4;
    }
    ((V28_0 *)*(s32 *)v8)->call(a1, a2, a4, a5, a6, a7, a3);
L6_l:;
    ;
    v5 = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3);
    if (v4 != 0 && ((Bits0_6 *)(v4 + 53))->field == 2) {
        if (*(Date *)g_00ae2c90 > *(Date *)(v4 + 45)) {
            *(s16 *)a7 = Date().year;
            goto finish_l;
        }
        if (*(u16 *)a7 > *(u16 *)g_00ae2c92 + 5) {
            *(s16 *)a7 = Date().year;
            goto finish_l;
        }
        while (1) {
            {
                if (!(Date(v5, *(s8 *)a6, *(s16 *)a7, -1) > *(Date *)(v4 + 45))) {
                    break;
                }
                v3 = *(s8 *)a6 -= 1;
                if (v3 < 0) {
                    *(s16 *)a7 -= 1;
                    *(s8 *)a6 = 11;
                }
                v2 = *(u16 *)a5;
                v1 = *(u16 *)a7;
                if (v2 > v1 || v2 == v1 && *(s8 *)a4 > *(s8 *)a6) {
                    *(s8 *)a4 = *(s8 *)a6;
                    *(s16 *)a5 = *(s16 *)a7;
                }
                if (*(u16 *)a7 < *(u16 *)g_00ae2c92) {
                    *(s16 *)a7 = Date().year;
                    goto finish_l;
                }
            }
        }
    } else {
        {
            *(s16 *)a7 = Date().year;
        }
    }
finish_l:;
}
