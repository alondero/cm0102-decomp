#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_008e35a0(s32, s32, s32);
};

void T::fn_008e35a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v5);
    v3 = *(s32 *)g_00ae23b4;
    *(s32 *)g_00ae1080 = v2;
    if (v2 != 0 && ((Bits0_6 *)(v2 + 53))->field != 5) {
        v1 = *(s32 *)(v2 + 4) * 581 + v3;
    } else {
        v1 = 0;
    }
    v4 = v3 + *(s32 *)(a1 + 8) * 581;
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(v4) != 0 || v1 != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v1) != 0) {
        Message o_frame(4027, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v5 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v5 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v5 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s32 *)(*(s32 *)(a2 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s32 *)(*(s32 *)(a2 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)(*(s32 *)(a2 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, a3);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(s32 *)(a1 + 27));
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v4);
        if (v1 != 0) {
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
        }
    }
}
