#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf858[];
extern "C" u8 g_009cf85c[];
extern "C" u8 g_00b63d75[];
s8 fn_00669340(s32);
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_007672e0(u16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007cd630(s32);
};

void T::fn_007cd630(s32 a1)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s16 v2;
    s16 v3;
    v3 = *(s16 *)(local_10 + 2);
    v2 = *(s16 *)(a1 + 2);
    *(Words2 *)local_dt = *(Words2 *)&Date(30, 4, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf858, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf858, a1, *(s32 *)(*(s32 *)(self + 4) + 8), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 12), *(s32 *)g_009cf858);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf85c, a1, *(s32 *)(*(s32 *)(self + 4) + 24), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf85c, a1, *(s32 *)(*(s32 *)(self + 4) + 28), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 32), *(s32 *)g_009cf85c);
    }
    v1 = *(s16 *)a1;
    if (v1 == *(u16 *)((u32)g_00b63d75 + fn_00669340(*(s32 *)(self + 14)) * 72)) {
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 16))->fn_007672e0(*(s16 *)(a1 + 2));
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 36))->fn_007672e0(*(s16 *)(a1 + 2));
    }
    ((T *)self)->fn_00768310(a1);
}
