#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf5ac[];
extern "C" u8 g_009cf5b0[];
extern "C" u8 g_009cf5b4[];
extern "C" u8 g_00ad9c60[];
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_005552a0(s32);
    void fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_005552a0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(20, 11, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_007683c0(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)(*(s32 *)g_00ad9c60 + 12), *(s32 *)g_009cf2c0, -1, -1, -1, -1, 0, -1);
    }
    *(Words2 *)local_10 = *(Words2 *)&Date(6, 5, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5ac, a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5ac, a1, *(s32 *)(*(s32 *)(self + 4) + 12), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5b0, a1, *(s32 *)(*(s32 *)(self + 4) + 20), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5b0, a1, *(s32 *)(*(s32 *)(self + 4) + 24), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5b4, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5b4, a1, *(s32 *)(*(s32 *)(self + 4) + 36), 21, 0, 17, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
