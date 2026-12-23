#include "match.h"
#include "classes.h"
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf590[];
extern "C" u8 g_00b63d75[];
s8 fn_00669340(s32);
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_007672e0(u16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007698f0(s32, s32);
    void fn_00906e10(s32);
};

void T::fn_00906e10(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(25, 10, year_of((Date *)a1), -1);
    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 4), *(s32 *)g_009cf590);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf590, a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf590, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 6, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf590, a1, *(s32 *)(*(s32 *)(self + 4) + 20), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf590, a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf590, *(s32 *)(*(s32 *)(self + 4) + 24));
    }
    v1 = *(s16 *)a1;
    if (v1 == *(u16 *)((u32)g_00b63d75 + fn_00669340(*(s32 *)(self + 14)) * 72)) {
        ((T *)*(s32 *)*(s32 *)(self + 4))->fn_007672e0(*(s16 *)(a1 + 2));
    }
    ((T *)self)->fn_00768310(a1);
}
