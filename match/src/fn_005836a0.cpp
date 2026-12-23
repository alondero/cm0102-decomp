#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ad9c60[];
struct T {
    void fn_005836a0(s32);
    void fn_00768720(s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_005836a0(s32 a1)
{
    s32 self = (s32)this;
    struct D { s16 day; s16 year; s32 x; } d;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    v6 = *(s16 *)(a1 + 2);
    if (v6 != 2001) {
        ;
        ;
        d = *(D *)&(Date(16, 5, v6, -1));
        if (d.year == *(s16 *)(a1 + 2) && d.day == *(s16 *)a1) {
            List o_frame_18;
            v1 = *(s32 *)(*(s32 *)g_00ad9c60 + 16);
            ((T *)self)->fn_00768720(a1, *(s32 *)*(s32 *)(self + 4), v1, *(s32 *)g_009cfa10, 1, 1, (u32)(u8 *)&o_frame_18);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 4), v1, *(s32 *)g_009cfa10, 6, 1, (u32)(u8 *)&o_frame_18);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 8), v1, *(s32 *)g_009cfa10, 56, 1, (u32)(u8 *)&o_frame_18);
            ((T *)self)->fn_00768720(a1, *(s32 *)(*(s32 *)(self + 4) + 12), v1, *(s32 *)g_009cfa10, 64, 1, (u32)(u8 *)&o_frame_18);
        }
    }
}
