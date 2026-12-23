#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cf8d8[];
extern "C" u8 g_009cf8dc[];
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
    void fn_007698f0(s32, s32);
    void fn_00901fd0(s32);
};

void T::fn_00901fd0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    *(Words2 *)local_10 = *(Words2 *)&Date(30, 4, year_of((Date *)a1), -1);
    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00769380(a1, *(s32 *)*(s32 *)(self + 4), -1, -1, -1, *(s32 *)g_009cf4dc, -1, 0, 17);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 4), *(s32 *)g_009cf8d8);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf8d8, *(s32 *)(*(s32 *)(self + 4) + 12));
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf8dc, *(s32 *)(*(s32 *)(self + 4) + 20));
    }
    ((T *)self)->fn_00768310(a1);
}
