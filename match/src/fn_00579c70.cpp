#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    s8 fn_0054cfb0();
    void fn_00579c70(s32, s32, s32, s32, s32, s32, s32);
    void fn_008e8bd0(s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_00579c70(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    Date o_frame(19, 5, 1998, -1);
    if (*(s16 *)g_00ae2c90 > *(s16 *)&o_frame && *(s8 *)(a7 + 24) < 24) {
        ((T *)self)->fn_008e8bd0(a1, a2, a3, a4, a5, a6, a7);
        return;
    }
    *(s8 *)a3 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0() + 1;
    *(s16 *)a4 = *(s16 *)g_00ae2c92;
    v2 = *(s8 *)a3;
    if (v2 > 11) {
        *(s8 *)a3 = v2 - 12;
        *(s16 *)a4 += 1;
    }
    *(s8 *)a5 = *(s8 *)a3 + 3;
    *(s16 *)a6 = *(s16 *)a4;
    v1 = *(s8 *)a5;
    if (v1 > 11) {
        *(s8 *)a5 = v1 - 12;
        *(s16 *)a6 += 1;
    }
}
