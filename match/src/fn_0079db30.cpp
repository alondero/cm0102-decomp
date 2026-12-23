#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cf7e8[];
extern "C" u8 g_009cf7f8[];
extern "C" u8 g_00b63d75[];
s8 fn_00669340(s32);
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_007672e0(u16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, u16, s32);
    void fn_007698f0(s32, s32);
    void fn_0079db30(s32);
};

void T::fn_0079db30(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(15, 10, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00769380(a1, *(s32 *)*(s32 *)(self + 4), -1, -1, -1, *(s32 *)g_009cf2fc, -1, 0, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 4), *(s32 *)g_009cf2fc, *(s32 *)g_009cf2fc, -1, -1, 21, 0, 17);
        ((T *)self)->fn_00769380(a1, *(s32 *)(*(s32 *)(self + 4) + 8), -1, *(s32 *)g_009cf2fc, -1, -1, -1, 1, 17);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 12), *(s32 *)g_009cf7e8);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf7e8, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf7e8, *(s32 *)(*(s32 *)(self + 4) + 24));
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf7f8, a1, *(s32 *)(*(s32 *)(self + 4) + 32), -1, 0, 2, -1, -1, -1, -1);
        ((T *)self)->fn_007698f0(*(s32 *)g_009cf7f8, *(s32 *)(*(s32 *)(self + 4) + 36));
    }
    v1 = *(s16 *)a1;
    if (v1 == *(u16 *)((u32)g_00b63d75 + fn_00669340(*(s32 *)(self + 14)) * 72)) {
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 20))->fn_007672e0(*(s16 *)(a1 + 2));
    }
    ((T *)self)->fn_00768310(a1);
}
