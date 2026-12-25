#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void fn_007e4750(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_007570b0(s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1da0(s32, s32, s32, s32);
};

void T::fn_007570b0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[392];
    s32 self = (s32)this;


    s8 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    Held0t20 o_frame_0;
    if (a1 != 0) {
        v9 = *(s32 *)(a1 + 97);
        if (v9 != 0 && a2 != 0 && *(s16 *)(v9 + 11) >= 3500) {
            Message o_frame_20(3019, 0);
            ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            v8 = *(s32 *)(a1 + 12);
            if (v8 != 0) {
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(3, *(s32 *)(v8 + 51));
            } else {
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(3, -1);
            }
            ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(4, *(s32 *)a2);
            ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(5, fn_0090cfc0(2));
            fn_007e4750(a3, a2, (u32)(u8 *)&o_frame_0);
            *&(*(s8 *)(whole_frame + 3)) = 6;
            fn_007e4de0((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_20, (u32)&(*(s8 *)(whole_frame + 3)));
            v7 = *(s8 *)(a3 + 73);
            if (v7 == -1) {
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, 0);
            } else {
                v6 = *(s8 *)(a3 + 74);
                if (v7 > v6) {
                    v4 = *&(*(s8 *)(whole_frame + 3));
                    if (*(s32 *)(a3 + 28) == a2) {
                        *&(*(s8 *)(whole_frame + 3)) = v4 + 1;
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v4, 1);
                        goto L22_l;
                    }
                } else if (v7 < v6) {
                    v4 = *&(*(s8 *)(whole_frame + 3));
                    if (*(s32 *)(a3 + 32) == a2) {
                        *&(*(s8 *)(whole_frame + 3)) = v4 + 1;
                        ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v4, 1);
                        goto L22_l;
                    }
                } else {
                    goto L22_l;
                }
                *&(*(s8 *)(whole_frame + 3)) = v4 + 1;
                ((T *)(u32)(u8 *)&o_frame_20)->fn_00785790(v4, 2);
            }
        L22_l:;
            ;
            v3 = g_00de1f54;
            if (v3 != 0) {
                v1 = ((T *)v3)->fn_008d1da0(a1, 218, (u32)(*(u8 (*)[120])(whole_frame + 260)), 30);
            } else {
                v1 = 0;
            }
            v2 = 0;
            *&(*(s8 *)(whole_frame + 3)) = 0;
            if (v1 > 0) {
                do {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_20, *(s32 *)((u32)(*(u8 (*)[120])(whole_frame + 260)) + v2 * 4));
                    v2 = *&(*(s8 *)(whole_frame + 3)) += 1;
                } while (v2 < v1);
            }
        }
    }
}
