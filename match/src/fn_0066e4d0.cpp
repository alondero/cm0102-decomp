#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf484[];
extern "C" u8 g_009cfa00[];
extern "C" u8 g_00b63d75[];
s8 fn_00669340(s32);
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_0066e4d0(s32);
    void fn_007672e0(u16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
    void fn_007698f0(s32, s32);
};

void T::fn_0066e4d0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(26, 10, year_of((Date *)a1), -1);
    v2 = *(s32 *)local_10;
    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 8), *(s32 *)g_009cfa00);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 12), *(s32 *)g_009cf484, -1, -1, -1, -1, 0, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 20), *(s32 *)g_009cf484, -1, -1, -1, 21, 0, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 16), *(s32 *)g_009cf484, -1, -1, -1, 21, 0, 2);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 24), *(s32 *)g_009cf484, -1, -1, -1, 21, 0, 5);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cfa00, *(s32 *)*(s32 *)(self + 4));
    }
    v1 = *(s16 *)a1;
    if (v1 == *(u16 *)((u32)g_00b63d75 + fn_00669340(*(s32 *)(self + 14)) * 72)) {
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 4))->fn_007672e0(*(s16 *)(a1 + 2));
    }
    ((T *)self)->fn_00768310(a1);
}
