#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
struct T {
    void fn_0048e3e0(s32, s64, s8, s16, s32, s8);
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_0048e3e0(s32 a1, s64 a2, s8 a4, s16 a5, s32 a6, s8 a7)
{
    s32 self = (s32)this;
    s32 v1;
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(a1) != 0 && a2 >= *(s16 *)(a1 + 128) * 50) {
        Message o_frame(26, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, (s32)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, a4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, a5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a7);
        if (a6 != 0) {
            v1 = *(s32 *)(a6 + 28);
            if (a1 == v1) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)*(s32 *)(a6 + 32));
                if (*(s8 *)(a6 + 61) != 0) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(a6 + 75) > *(s8 *)(a6 + 76)) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(a6 + 67) > *(s8 *)(a6 + 68)) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v1);
                if (*(s8 *)(a6 + 62) != 0) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(a6 + 75) < *(s8 *)(a6 + 76)) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
                if (*(s8 *)(a6 + 67) < *(s8 *)(a6 + 68)) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 1);
                    goto L27_l;
                }
            }
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, -1);
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
    L27_l:;
        ;
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
    }
}
