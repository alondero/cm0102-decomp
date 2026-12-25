#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00dd6ec8[];
struct T {
    s32 fn_0054c8e0(s32, s32);
    void fn_0058dfc0();
};

#pragma optimize("p", on)
void T::fn_0058dfc0()
{
    u8 whole_frame[16];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s16 v11;
    s32 v12;
    v2 = 0;
    for (v1 = 0; v1 < *(s32 *)g_00ae2350; v1 = v1 + 1) {
        v9 = *(s32 *)self;
        v11 = *(s16 *)(v2 + v9 + 10);
        v8 = v2 + v9;
        if (v11 > 0) {
            v10 = 0;
            v7 = 0;
            do {
                if (v10 >= 8) {
                    break;
                }
                v7 = v7 + *(s16 *)(v10 * 5 + *(s32 *)(v8 + 4));
                v10 = v10 + 1;
            } while (v10 < v11);
        } else {
            v7 = 0;
            v10 = 0;
        }
        if (v10 < v11) {
            v12 = v7;
            do {
                v12 = v12 + *(s16 *)(v10 * 5 + *(s32 *)(v8 + 4));
                v10 = v10 + 1;
            } while (v10 < v11);
        } else {
            v12 = v7;
        }
        if (v11 > 8) {
            *(s32 *)(v8 + 20) = (v12 * 8 / v11 + v7) / 2;
        } else {
            *(s32 *)(v8 + 20) = v7;
        }
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)g_00dd6ec8;
        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 8)), 365)) != 0) {
            v5 = *(s32 *)self;
            v4 = v2 + v5;
            if (*(s16 *)(v2 + v5 + 10) < 9) {
                v6 = *(s16 *)(v4 + 10);
                if (v6 != 0) {
                    *(s32 *)(v4 + 20) = (*(s32 *)(v4 + 24) + v7) / (v6 + 8) * 8;
                } else {
                    *(s32 *)(v4 + 20) = *(s32 *)(v4 + 24);
                }
            }
        }
        v3 = v2 + 44;
        *(float *)(*(s32 *)self + v2 + 12) = (double)(*(s32 *)(*(s32 *)self + v2 + 40) / 6 + *(s32 *)(*(s32 *)self + v2 + 24) * 5 / 6 + *(s32 *)(*(s32 *)self + v2 + 28) * 4 / 6 + *(s32 *)(*(s32 *)self + v2 + 32) * 3 / 6 + *(s32 *)(*(s32 *)self + v2 + 36) * 2 / 6 + *(s32 *)(*(s32 *)self + v2 + 20)) * 0.001;
        v2 = v3;
    }
}
