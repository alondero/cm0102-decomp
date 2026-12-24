#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
s32 fn_00546ab0(s32, s32);
void fn_007e4de0(s32, s32, s32);
void fn_007e5160(s32, s32, s32);
struct T {
    void fn_00785790(s8, s32);
    s32 fn_007861e0(s32, s32);
    u32 fn_007f9a60(s32, s8);
};

u32 T::fn_007f9a60(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s8 local_ed;
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    Message o_frame(0x138e, 0);
    if (a2 > 3) {
        a2 = 3;
    }
    v5 = a2;
    *&local_ed = 1;
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, v5);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s8 *)(a1 + 102));
    fn_007e5160(a1 + 31, (u32)(u8 *)&o_frame, (u32)&local_ed);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s8 *)(a1 + 89));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s16 *)(a1 + 90));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(a1 + 80));
    fn_007e4de0(a1, (u32)(u8 *)&o_frame, (u32)&local_ed);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(a1 + 94));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(a1 + 98));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s8 *)(a1 + 88));
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(a1 + 84));
    if (a2 > 0) {
        v7 = a1 + 55;
        do {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(v7 + 12));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)v7);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(v7 + 4));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s32 *)(v7 + 8));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, *(s8 *)(v7 + 38) + *(s8 *)(v7 + 37) * 8);
            v7 = v7 + 103;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, 0x420e9);
    v3 = *(s32 *)(a1 + 80);
    if (v3 > -1) {
        v2 = *(s32 *)g_00ae23b4 + v3 * 581;
    } else {
        v2 = 0;
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790((*&local_ed)++, fn_00546ab0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 43) * 110, v2));
    return ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 80) * 581);
}
