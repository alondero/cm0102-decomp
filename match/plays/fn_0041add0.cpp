#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };

extern "C" s32 g_00ae2a3c;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b7431c;
s8 fn_00544410(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0041add0(s32, s32);
    void fn_005a5980(s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_0041add0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Held8t11 o_frame_0;
    if (a1 != 0 && a2 != 0) {
        v6 = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_0 + 4) = *(s32 *)a2;
        *(s32 *)&o_frame_0 = v6;
        NEVER_SET(o_frame_0.rest[0], 6);
        ((T *)(u32)((u8 *)&o_frame_0 + 8))->fn_00417c10((u32)g_00ae2c90);
        ((T *)*(s32 *)(self + 8))->fn_0068d0d0((u32)(u8 *)&o_frame_0, 17);
        if (((T *)g_00b7431c)->fn_007875e0(a2) != 0) {
            do {
                v5 = *(s32 *)(a2 + fn_0090cfc0(5) * 4 + 415);
            } while (fn_0090cfc0(20) != 0 && v5 == 0);
            Message o_frame_1c(0x138f, 0);
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(1, *(s32 *)a2);
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(2, fn_0090cfc0(2));
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(4, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(5, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            if (v5 != 0) {
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(6, *(s32 *)v5);
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(7, *(s32 *)(*(s32 *)(v5 + 4) + 51));
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(8, *(s32 *)(*(s32 *)(v5 + 8) + 51));
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(9, *(s32 *)(*(s32 *)(v5 + 12) + 51));
            } else {
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(6, -1);
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(7, -1);
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(8, -1);
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_00785790(9, -1);
            }
            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_1c, a2);
        }
        if (fn_00600a50(a2, 0, 1, 0, 0) == 0) {
            v4 = *(s32 *)(a2 + 207);
            if (v4 != 0) {
                v3 = *(s32 *)(v4 + 105);
                if (v3 != 0) {
                    v2 = fn_0090cfc0(*(s8 *)(v3 + 20));
                    if (v2 > fn_0090cfc0(10)) {
                        v1 = fn_0090cfc0(fn_00544410(*(s32 *)(*(s32 *)(a2 + 207) + 105), *(s8 *)(*(s32 *)(*(s32 *)(a2 + 207) + 105) + 25)));
                        if (v1 > fn_0090cfc0(5)) {
                            ((T *)g_00ae2a3c)->fn_005a5980(a1, 1, 1);
                        } else {
                            ((T *)g_00ae2a3c)->fn_005a5980(a1, 2, 1);
                        }
                    }
                }
            }
        }
    }
}
