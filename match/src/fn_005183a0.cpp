#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf8a4[];
extern "C" u8 g_009cf8a8[];
extern "C" u8 g_009cf8ac[];
struct T {
    void fn_005183a0(s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_00768310(s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_005183a0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    *(Words2 *)local_10 = *(Words2 *)&Date(30, 4, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8a4, a1, *(s32 *)(*(s32 *)(self + 4) + 4), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8a4, a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8a8, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8a8, a1, *(s32 *)(*(s32 *)(self + 4) + 20), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8ac, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf8ac, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
