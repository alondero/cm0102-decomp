#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
s32 fn_008e9350(s32, s32);
struct T {
    s32 fn_00785830(s32);
    void fn_00786b70(s32, s32, s32);
    s32 fn_008c61e0(s32);
};

u32 fn_008f1b40(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    Message o_frame(0, 0);
    ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
    v9 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(11);
    v8 = ((T *)(u32)(u8 *)&o_frame)->fn_00785830(12);
    v3 = ((T *)*(s32 *)g_00de1f54)->fn_008c61e0(v9);
    v2 = *(s32 *)v3;
    if (*(s32 *)(v2 + 36) == v8) {
        v7 = *(s8 *)(v2 + 44);
        if (v7 != 3 && v7 != 2) {
            return fn_008e9350(*(s32 *)g_00ae23bc + *(s32 *)(v2 + 12) * 110, v3);
        }
    }
    return fn_008e9350(*(s32 *)g_00ae23bc + *(s32 *)(v2 + 12) * 110, 0);
}
