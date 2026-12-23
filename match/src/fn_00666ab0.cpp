#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf65c[];
extern "C" u8 g_009cf768[];
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_00666ab0(s32);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007698f0(s32, s32);
};

void T::fn_00666ab0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s16 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(20, 11, year_of((Date *)a1), -1);
    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf65c, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf65c, a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf65c, a1, *(s32 *)(*(s32 *)(self + 4) + 12), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)g_009cf65c);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf65c, *(s32 *)(*(s32 *)(self + 4) + 20));
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf768, *(s32 *)(*(s32 *)(self + 4) + 28));
    }
    ((T *)self)->fn_00768310(a1);
}
