#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

extern "C" u8 g_00b7431c[];
void fn_007e4750(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_006a5fa0(s32, s32, s32, s16, s32, s32, s32, s32);
    void fn_006aaee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_006a5fa0(s32 a1, s32 a2, s32 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    s32 self = (s32)this;
    s8 local_11d__0_0;
    s32 local_11d__0_1;
    s8 local_123;
    s8 local_122;
    s8 local_121;
    s8 local_120;
    s8 local_11f;
    s8 local_11e;
    u8 local_118[12];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    local_11d__0_1 = self;
    *&local_122 = 0;
    *&local_11f = 0;
    local_11d__0_0 = 0;
    *&local_11e = 0;
    *&local_121 = 0;
    *&local_120 = 0;
    if (a1 != 0 && a2 != 0 && a3 != 0 && *(s32 *)(a3 + 20) != 0) {
        Message o_frame_20(0x138c, 0);
        *&local_123 = 0;
        Held0t20 o_frame_0;
        *(s32 *)local_118 = -1;
        *(s32 *)(local_118 + 4) = -1;
        *(s32 *)(local_118 + 8) = -1;
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, a4);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, a5);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, a6);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, a7);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, a8);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)(a3 + 8));
        if (a5 > a6) {
            *&local_122 = 1;
            ((T *)local_11d__0_1)->fn_006aaee0(a3, a1, (u32)local_118, *(s32 *)(a3 + 8), (u32)&local_122, (u32)&local_11f, (u32)(u8 *)&local_11d__0_0, (u32)&local_11e, (u32)&local_121, (u32)&local_120);
        } else {
            *&local_122 = 0;
            ((T *)local_11d__0_1)->fn_006aaee0(a3, a1, (u32)local_118, *(s32 *)(a3 + 8), (u32)&local_122, (u32)&local_11f, (u32)(u8 *)&local_11d__0_0, (u32)&local_11e, (u32)&local_121, (u32)&local_120);
        }
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)local_118);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)(local_118 + 4));
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *(s32 *)(local_118 + 8));
        v7 = fn_0090cfc0(4);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, v7);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *&local_122);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *&local_11f);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, local_11d__0_0);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *&local_11e);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *&local_121);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&local_123)++, *&local_120);
        fn_007e4750(a3, a1, (u32)(u8 *)&o_frame_0);
        fn_007e4de0((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_20, (u32)&local_123);
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_20, a1);
    }
}
