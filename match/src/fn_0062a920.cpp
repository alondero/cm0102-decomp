#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
s32 fn_00669bd0(s32, s32, s32);
struct T {
    s32 fn_0054cdb0(s32, s32);
    void fn_0062a920();
};

void T::fn_0062a920()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Date o_frame_0;
    Date o_frame_8;
    v5 = *(s32 *)g_00ae23b4;
    v1 = 0;
    v4 = v5;
    for (; v1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v1 = v1 + 1, v4 = v4 + 581) {
        if (fn_00669bd0(v4, (u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_8) == 0) {
            v7 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94);
            if (v7 > 80) {
                v7 = 40;
            } else if (v7 > 40) {
                v7 = (s8)(80 - v7);
            }
        } else {
            v7 = 0;
        }
        v2 = 50;
        v8 = v4 + 215;
        v3 = v4 + 215;
        do {
            if (*(s32 *)v8 != 0 && *(s32 *)*(s32 *)v8 < *(s32 *)g_00ae2364) {
                if (*(s32 *)(*(s32 *)v8 + 97) != 0) {
                    v6 = v7 - *(s8 *)(*(s32 *)v8 + 91) / 4 - *(s8 *)(*(s32 *)(*(s32 *)v8 + 97) + 52) / 2;
                    if (v6 < 1) {
                        v6 = 1;
                    } else if (v6 > 40) {
                        v6 = 40;
                    }
                    *(s16 *)(*(s32 *)*(s32 *)v8 * 31 + *(s32 *)self + 8) = -(v6 * 75) + 0x2710;
                } else {
                    if (*(s32 *)(*(s32 *)v3 + 57) == v4) {
                        if (*(s8 *)(*(s32 *)v3 + 61) == 11) {
                            *(s32 *)(*(s32 *)v3 + 57) = 0;
                            *(s8 *)(*(s32 *)v3 + 61) = 8;
                        } else if (*(s8 *)(*(s32 *)v3 + 61) == 15) {
                            *(s8 *)(*(s32 *)v3 + 61) = 8;
                        } else if (*(s8 *)(*(s32 *)v3 + 61) == 13) {
                            *(s8 *)(*(s32 *)v3 + 61) = 6;
                        }
                    }
                    *(s32 *)v3 = 0;
                }
            }
            v3 = v3 + 4;
            v8 = v8 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        v5 = v4 + 581;
    }
}
