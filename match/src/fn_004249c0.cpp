#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf59c[];
extern "C" u8 g_009cf5a0[];
extern "C" u8 g_009cf7c4[];
extern "C" u8 g_00ad9c60[];
struct T {
    void fn_004249c0(s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_00768310(s32);
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_004249c0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(29, 11, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_007683c0(a1, *(s32 *)(*(s32 *)(self + 4) + 4), *(s32 *)(*(s32 *)g_00ad9c60 + 12), -1, *(s32 *)g_009cf244, -1, -1, -1, 0, -1);
    }
    *(Words2 *)local_10 = *(Words2 *)&Date(6, 5, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768940(a1, *(s32 *)*(s32 *)(self + 4), *(s32 *)g_009cf59c);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf59c, a1, *(s32 *)(*(s32 *)(self + 4) + 12), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf59c, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf59c, a1, *(s32 *)(*(s32 *)(self + 4) + 20), 23, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5a0, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf7c4, a1, *(s32 *)(*(s32 *)(self + 4) + 40), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf5a0, a1, *(s32 *)(*(s32 *)(self + 4) + 32), 23, 0, 17, -1, -1, -1, -1);
    }
    ((T *)self)->fn_00768310(a1);
}
