#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf568[];
extern "C" u8 g_009cf56c[];
extern "C" u8 g_00ad9c60[];
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_005f94c0(s32);
    void fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_005f94c0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    *(Words2 *)local_10 = *(Words2 *)&Date(20, 11, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        v2 = *(s32 *)(*(s32 *)g_00ad9c60 + 12);
        ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 24), v2, -1, *(s32 *)g_009cf338, -1, -1, *(s32 *)g_009cf568, 0, -1);
        ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 36), v2, -1, *(s32 *)g_009cf338, -1, -1, *(s32 *)g_009cf56c, 0, -1);
    }
    *(Words2 *)local_10 = *(Words2 *)&Date(25, 2, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)g_009cf568);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf568, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf568, a1, *(s32 *)(*(s32 *)(self + 4) + 8), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf568, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf568, a1, *(s32 *)(*(s32 *)(self + 4) + 20), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf56c, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 17, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
