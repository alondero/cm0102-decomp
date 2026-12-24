#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];
s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
s8 fn_0053c590(s32, u8, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    s8 fn_0062ec00(s8);
    s32 fn_0062ed70(s32);
    u32 fn_007701f0(s32, s32, s8, s8);
    void fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
};

u32 T::fn_007701f0(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    if (a3 == 0) {
        v3 = fn_0053b3d0(a2);
        v6 = 0;
    } else {
        if (a3 == 1) {
            v3 = fn_0053b3d0(a2);
            v6 = 1;
            v4 = 8;
            goto L7_l;
        }
        v3 = fn_0053b4f0(a2);
        v6 = 0;
    }
    v4 = 4;
L7_l:;
    ;
    Message o_frame(34, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)v3);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v6);
    if (((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1) != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, ((T *)*(s32 *)g_00b63d28)->fn_0062ec00(*(s8 *)((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1)));
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, fn_0053c590(v3, v4, 0));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, a4);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, a3);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(s32 *)a2);
    if (fn_00600a50(v3, 0, 1, 0, 0) != 0) {
        v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v3);
    } else {
        v1 = fn_00600a50(fn_0053b3d0(a2), 0, 1, 0, 0);
        if (v1 != 0) {
            v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, fn_0053b3d0(a2));
        }
    }
    return v1;
}
