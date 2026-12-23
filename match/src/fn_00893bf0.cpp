#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009cf5ec[];
extern "C" u8 g_00ad9c60[];
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
    void fn_00893bf0(s32);
};

void T::fn_00893bf0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(1, 11, year_of((Date *)a1), -1);
    if (*(Date *)local_10 == *(Date *)a1) {
        v1 = *(s32 *)(*(s32 *)g_00ad9c60 + 12);
        ((T *)self)->fn_00768940(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)g_009cf5ec);
        ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 4), v1, -1, -1, -1, *(s32 *)g_009cf4a8, -1, 0, -1);
        ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 8), v1, -1, -1, -1, *(s32 *)g_009cf4a8, -1, 3, -1);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, -1, -1, *(s32 *)g_009cf4a8, -1, 1, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, -1, -1, *(s32 *)g_009cf4a8, -1, 6, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 20), -1, -1, -1, *(s32 *)g_009cf4a8, -1, 56, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 24), -1, -1, -1, *(s32 *)g_009cf4a8, -1, 64, 17);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5ec, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
