#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b7431c[];
s32 fn_0053b900(s32);
struct T {
    void fn_005abc30(s32);
    void fn_005c6570(s32, s32);
    s32 fn_005c6740(s16, s16, s32, s32);
    void fn_005c8260(s32, s32);
    void fn_005cb9e0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_005c6570(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(a1 + 20);
    if (v5 != *(s32 *)(self + 4)) {
        if (self + 177 != 0) {
            v4 = (s8)(*(s8 *)v5 - *(s8 *)(self + 175)) * 105 + self + 177;
            if (*(s32 *)v4 != 0 && v4 != 0) {
                ((T *)self)->fn_005c8260(v4, 0);
            }
        }
    } else {
        Message o_frame(8, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)(a1 + 12));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(a1 + 16));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(u16 *)(a1 + 42));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(u16 *)(a1 + 40));
        v3 = *(s32 *)(a1 + 28);
        if (a2 != v3) {
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v3);
        }
        v2 = *(s32 *)(a1 + 32);
        if (a2 != v2) {
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v2);
        }
    }
    if (*(s32 *)(a1 + 20) == *(s32 *)(self + 4) && *(s32 *)(self + 0x34cc) != 0) {
        v1 = ((T *)self)->fn_005c6740(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40), *(s32 *)(a1 + 32), *(s32 *)(a1 + 28));
        if (v1 != 0) {
            *(s32 *)(v1 + 16) = 0;
            *(s8 *)(v1 + 24) = 0;
        }
    }
    if (*(s8 *)(a1 + 67) == -1) {
        if (fn_0053b900(*(s32 *)(a1 + 28)) != 0) {
            ((T *)self)->fn_005cb9e0(a1);
        } else {
            ((T *)*(s32 *)g_00ae2a58)->fn_005abc30(a1);
        }
    }
}
