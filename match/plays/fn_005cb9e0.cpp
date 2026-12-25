#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2a58;
s32 fn_0053b4f0(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c8e0(s32);
    void fn_005abc30(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005cb9e0(s32);
    s32 fn_0068d1b0();
};

void T::fn_005cb9e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    List o_frame_18;
    v4 = *(s16 *)(a1 + 77) & 768;
    if (v4 == 256) {
        v3 = *(s32 *)(a1 + 28);
    } else if (v4 == 512) {
        v3 = fn_0053b4f0(*(s32 *)(*(s32 *)(a1 + 28) + 83));
    } else {
        goto L8_l;
    }
    v2 = *(s32 *)v3;
    if (v2 != -1) {
        Date o_frame_0(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)));
        ((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), v2, (u32)(u8 *)&o_frame_18, -1, -2, -1);
        *(s32 *)((u8 *)&o_frame_18 + 10) = *(s32 *)((u8 *)&o_frame_18 + 2);
        v1 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
        if (v1 != 0) {
            ((T *)g_00ae2a58)->fn_005abc30(v1);
        }
    }
L8_l:;
    ;
    ((T *)g_00ae2a58)->fn_005abc30(a1);
}
