#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf31c[];
extern "C" u8 g_009cf86c[];
extern "C" u8 g_009cf870[];
extern "C" u8 g_00ad9c60[];
struct D4 { s16 day, year; };
inline s32 same(const D4 &a, const D4 &b) { return a.year == b.year && a.day == b.day; }
inline s32 same(D4 *a, D4 *b) { return a->year == b->year && a->day == b->day; }
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_005ecd30(s32);
    void fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
};

void T::fn_005ecd30(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s16 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(30, 4, year_of((Date *)a1), -1);
    if (same(*(D4 *)local_10, *(D4 *)a1)) {
        ((T *)self)->fn_007683c0(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)(*(s32 *)g_00ad9c60 + 16), *(s32 *)g_009cf31c, -1, -1, -1, -1, 0, -1);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 4), *(s32 *)g_009cf31c, -1, *(s32 *)g_009cf31c, -1, -1, 0, 17);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf86c, a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 16), *(s32 *)g_009cf86c);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf86c, a1, *(s32 *)(*(s32 *)(self + 4) + 20), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf870, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 32), *(s32 *)g_009cf870);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf870, a1, *(s32 *)(*(s32 *)(self + 4) + 36), -1, 0, 2, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
