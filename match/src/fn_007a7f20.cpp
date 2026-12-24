#include "match.h"
#include "classes.h"
void before() {}
struct Held8x10t1a { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x2]; Held8x10t1a() {} ~Held8x10t1a() {} };

extern "C" u8 g_00ae2c90[];
s16 fn_0090cfc0(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s16);
    void fn_007a7f20(s32, s16);
    void fn_007a8510(s32);
    void fn_007a8690(s32);
};

void T::fn_007a7f20(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    Held8x10t1a o_frame_10;
    if (a1 != 0 && *(s32 *)(self + 8) != 0) {
        for (v3 = 0; v3 < *(s32 *)(self + 8); v3 = v3 + 1) {
            if (*(s32 *)(*(s32 *)(self + 4) + v3 * 26) == *(s32 *)a1) {
                if (*(s32 *)(self + 8) != 0) {
                    v2 = 0;
                    if (*(s32 *)(self + 8) > 0) {
                        while (v2 < *(s32 *)(self + 8)) {
                            if (*(s32 *)(*(s32 *)(self + 4) + v2 * 26) == *(s32 *)a1) {
                                ((T *)self)->fn_007a8690(*(s32 *)(self + 4) + v2 * 26);
                                goto L14_l;
                            }
                            v2 = v2 + 1;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
        }
    }
L14_l:;
    ;
    v1 = *(s32 *)(a1 + 57);
    *(s32 *)&o_frame_10 = *(s32 *)a1;
    if (v1 != 0) {
        *(s32 *)((u8 *)&o_frame_10 + 4) = *(s32 *)v1;
    } else {
        *(s32 *)((u8 *)&o_frame_10 + 4) = -1;
    }
    ((T *)(u32)((u8 *)&o_frame_10 + 8))->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0((s16)(fn_0090cfc0(a2 / 2) + 1))));
    ((T *)(u32)((u8 *)&o_frame_10 + 16))->fn_00417c10((u32)((u8 *)&o_frame_10 + 8));
    *(s8 *)((u8 *)&o_frame_10 + 24) = 8;
    *(s8 *)((u8 *)&o_frame_10 + 25) = 0;
    ((T *)self)->fn_007a8510((u32)(u8 *)&o_frame_10);
}
