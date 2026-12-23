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
    s8 fn_008d1130(s32, s32, s32, s8);
    void fn_008d8310(s32, s32);
};

void T::fn_008d8310(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v10 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v10);
    *(s32 *)g_00ae1080 = v8;
    if (v8 != 0 && ((Bits0_6 *)(v8 + 53))->field != 5) {
        v7 = *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581;
    } else {
        v7 = 0;
    }
    v2 = ((T *)self)->fn_008d1130(a1, 47, (u32)local_84, 30);
    Message o_frame(4014, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v10);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v10 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v10 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v10 + 12) + 51));
    if (v7 != 0) {
        v9 = *(s32 *)v7;
    } else {
        v9 = -1;
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v9);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(a1 + 8));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s8 *)(a1 + 31));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a2);
    if (v7 != 0) {
        v6 = *(s32 *)(v7 + 207);
        if (v6 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s32 *)v6);
        }
    }
    v5 = *(s32 *)(a1 + 8);
    if (v5 > -1) {
        v4 = *(s32 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 207);
        if (v4 != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)v4);
        }
    }
    if (v2 > 0) {
        v3 = (u32)local_84;
        v1 = v2;
        do {
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
            v3 = v3 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
