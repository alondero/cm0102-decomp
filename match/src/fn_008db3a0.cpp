#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
    s32 fn_008db3a0(s32, s32, s32, s32);
};

s32 T::fn_008db3a0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 9) * 110;
    Message o_frame(4007, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v6);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v6 + 4) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v6 + 8) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v6 + 12) + 51));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s8 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(a1 + 5));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 1));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, a4);
    if (a4 != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)(a3 + 8));
    } else {
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6);
        *(s32 *)g_00ae1080 = v1;
        if (v1 == 0) {
            return v1;
        }
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
        if (v1 == 0) {
            return v1;
        }
        v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6);
        *(s32 *)g_00ae1080 = v4;
        if (v4 != 0) {
            v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
        } else {
            v3 = 0;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)v3);
    }
    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 5) * 581);
    return ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 1) * 581);
}
