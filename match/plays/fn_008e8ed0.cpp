#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
struct T {
    Date fn_0040a7d0(s32);
    Date fn_00417c10(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_008e8c40(s32, s32);
    u32 fn_008e8ed0();
};

u32 T::fn_008e8ed0()
{
    s32 self = (s32)this;
    u8 local_2c[8];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    Date o_frame_0;
    v4 = *(s8 *)(self + 8);
    v1 = (u8)v4;
    v2 = 0;
    if (v4 > 0) {
        do {
            if (((T *)self)->fn_008e8c40((u32)g_00ae2c90, *(s32 *)(self + 4) + v2 * 12) != 0) {
                if ((u32)local_2c != 0) {
                    v1 = *(s32 *)(self + 4) + v2 * 12;
                    goto L7_l;
                }
                goto L6_l;
            }
            v3 = *(s8 *)(self + 8);
            v1 = (u8)v3;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (*(s8 *)(self + 8) == 0) {
        v1 = (u32)local_2c;
        if ((u32)local_2c != 0) {
            return 365;
        }
    } else {
        return 365;
    }
L6_l:;
    ;
    v1 = *(s32 *)local_2c;
L7_l:;
    ;
    if (v1 != 0) {
        v5 = v1 + 6;
        *(s16 *)local_2c = g_00ae2c92;
        v6 = (*(Words2 *)local_2c = *(Words2 *)(u32)&(((T *)v5)->fn_0040a7d0(*(s32 *)local_2c)), date_later((u32)local_2c, (u32)&(((T *)(u32)g_00ae2c90)->fn_0054c8e0(1))));

        if (v6 != 0) {
            *(s16 *)local_2c = g_00ae2c92;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)v5)->fn_0040a7d0(*(s32 *)local_2c)));
        } else {
            *(s16 *)local_2c = g_00ae2c92;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)v5)->fn_0040a7d0((s16)(*(s32 *)local_2c + 1))));
        }
        return ((T *)(u32)(u8 *)&o_frame_0)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
    }
    return 365;
}
