#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf89c[];
extern "C" u8 g_00b63d75[];
s8 fn_00669340(s32);
struct T {
    void fn_00412ac0(s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_007672e0(u16);
    void fn_00768310(s32);
    void fn_00768940(s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_00412ac0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s16 v1;
    s32 v2;
    *(Words2 *)local_10 = *(Words2 *)&Date(20, 5, year_of((Date *)a1), -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf89c, a1, *(s32 *)(*(s32 *)(self + 4) + 16), -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf89c, a1, *(s32 *)(*(s32 *)(self + 4) + 20), 21, 0, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf89c, a1, *(s32 *)(*(s32 *)(self + 4) + 24), -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->fn_00768cf0(*(s32 *)g_009cf89c, a1, *(s32 *)(*(s32 *)(self + 4) + 28), -1, -1, 2, -1, -1, -1, -1);
        ((T *)self)->fn_00768940(a1, *(s32 *)(*(s32 *)(self + 4) + 32), *(s32 *)g_009cf89c);
    }
    v1 = *(s16 *)a1;
    if (v1 == *(u16 *)((u32)g_00b63d75 + fn_00669340(*(s32 *)(self + 14)) * 72)) {
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 4))->fn_007672e0(*(s16 *)(a1 + 2));
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 8))->fn_007672e0(*(s16 *)(a1 + 2));
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 12))->fn_007672e0(*(s16 *)(a1 + 2));
    }
    ((T *)self)->fn_00768310(a1);
}
