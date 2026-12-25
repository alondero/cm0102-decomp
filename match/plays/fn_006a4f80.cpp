#include "match.h"
#include "classes.h"
void before() {}

struct SBits0_1 {
    s8 field : 1;
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b7431c;
s32 fn_0053b900(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_006a3770(s32, s32);
    u32 fn_006a4f80(s32, s32);
    s32 fn_00785790(s32, s32);
    s32 fn_00785d40(s32, s32, s32);
};

u32 T::fn_006a4f80(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Message o_frame(0x1774, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, 0);
    if (*(s32 *)(a1 + 207) == 0) {
        if (fn_0053b900(a1) == 0) {
            v5 = ((T *)g_00ae2a38)->fn_005a0590(a1);
            v7 = *(s32 *)a1 * 73;
            v6 = *(s32 *)self;
            *(s32 *)(v7 + v6 + 56) = 0;
            *(s32 *)(v7 + v6 + 60) = 0;
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, ((T *)v5)->fn_00598800(0, 0, 0, 1, 0));
            v4 = *(s32 *)(a1 + 207);
            v3 = *(s32 *)a1 * 73;
            v2 = *(s8 *)(v3 + *(s32 *)self + 2);
            *(s32 *)(a1 + 207) = a2;
            *(s8 *)(v3 + *(s32 *)self + 2) = *(s8 *)(v3 + *(s32 *)self + 2) | 1;
            ((T *)self)->fn_006a3770(a1, 0);
            *(s32 *)(a1 + 207) = v4;
            ((SBits0_1 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2))->field = v2;
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 14));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, fn_0090cfc0(2));
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, -1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, 0);
        }
        v1 = ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame, a2, 1);
    }
    return v1;
}
