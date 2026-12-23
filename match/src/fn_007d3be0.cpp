#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf60c[];
extern "C" u8 g_009cf610[];
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007698f0(s32, s32);
    void fn_007d3be0(s32);
};

void T::fn_007d3be0(s32 a1)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s16 v2;
    v2 = *(s16 *)(local_10 + 2);
    v1 = *(s16 *)(a1 + 2);
    *(Words2 *)local_dt = *(Words2 *)&Date(6, 5, year_of((Date *)a1), -1);
    if (*(Date *)local_dt == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf60c, a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, 0, 12, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf60c, a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf60c, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf60c, *(s32 *)(*(s32 *)(self + 4) + 16));
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 20), *(s32 *)g_009cf60c);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf610, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 12, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf610, a1, *(s32 *)(*(s32 *)(self + 4) + 36), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf610, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf610, *(s32 *)(*(s32 *)(self + 4) + 40));
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 44), *(s32 *)g_009cf610);
    }
    ((T *)self)->fn_00768310(a1);
}
