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
    s32 fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s8);
    u32 fn_008d76d0(s32);
};

u32 T::fn_008d76d0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
    *(s32 *)g_00ae1080 = v7;
    if (v7 != 0 && ((Bits0_6 *)(v7 + 53))->field != 5) {
        v6 = *(s32 *)g_00ae23b4 + *(s32 *)(v7 + 4) * 581;
    } else {
        v6 = 0;
    }
    v3 = ((T *)self)->fn_008d1130(a1, 45, (u32)local_84, 30);
    Message o_frame(4003, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v8);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v8 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v8 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v8 + 12) + 51));
    if (v6 != 0) {
        v5 = *(s32 *)v6;
    } else {
        v5 = -1;
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v5);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(a1 + 8));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 4));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s32 *)(a1 + 32));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s32 *)(a1 + 36));
    v1 = ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s8 *)(a1 + 31));
    if (v3 > 0) {
        v4 = (u32)local_84;
        v2 = v3;
        do {
            v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v4);
            v4 = v4 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v1;
}
