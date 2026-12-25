#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf78c;
extern "C" s32 g_009cf790;
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cf8a0;
extern "C" s32 g_009cf964;
extern "C" s32 g_00b7431c;
s32 fn_0053b3d0(s32);
struct T {
    s32 fn_0068d1b0();
    s32 fn_0076d560(s32, s32);
    u32 fn_0076f1a0(s32, s32, s32);
    void fn_00785790(s32, s32);
    s32 fn_00785d40(s32, s32, s32);
};

u32 T::fn_0076f1a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    v3 = 0;
    v6 = 0;
    Message o_frame(30, 0);
    v8 = *(s32 *)(a3 + 20);
    if (v8 != 0) {
        v7 = *(s32 *)v8;
        if (v7 == *(s32 *)g_009cf79c || v7 == g_009cf7a0 || v7 == g_009cf7a4 || v7 == g_009cf7a8 || v7 == g_009cf7ac || v7 == g_009cf790 || v7 == g_009cf8a0 || v7 == g_009cf78c || v7 == g_009cf964) {
            v5 = 1;
            goto L12_l;
        }
    }
    v3 = ((T *)self)->fn_0076d560(a1, a3);
    v6 = *(s16 *)v3;
    v5 = 0;
L12_l:;
    ;
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, a2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, v5);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v6);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)*(s32 *)(a3 + 20));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(u16 *)(a3 + 42));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(u16 *)(a3 + 40));
    if (v6 < 4 && v3 != 0 && v5 == 0) {
        v4 = 8;
        *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
        v2 = ((T *)v3)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(v4++, *(s32 *)*(s32 *)v2);
                v2 = ((T *)v3)->fn_0068d1b0();
            } while (v2 != 0);
        }
    }
    v1 = *(s32 *)(a1 + 207);
    if (v1 == 0) {
        v1 = *(s32 *)(fn_0053b3d0(*(s32 *)(a1 + 83)) + 207);
    }
    return ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame, v1, 0);
}
