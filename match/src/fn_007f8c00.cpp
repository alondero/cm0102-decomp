#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
s8 fn_0090cfc0(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_007ae9c0(s32, s32, s32, s32, s32);
    void fn_007b5be0(s32, s32, s32);
    s32 fn_007f6cd0(s8, s32);
    u32 fn_007f8c00(s32, s32);
    void fn_007f9890(s32);
};

u32 T::fn_007f8c00(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    List o_frame;
    v8 = 0;
    v1 = 16;
    do {
        v9 = *(s32 *)g_00ae23bc;
        v7 = (*(s32 *)g_00ae2364 - v8 - 1) * 110 + v9;
        v6 = v7;
        if (*(s8 *)(v7 + 95) == 1) {
            v2 = fn_00945501(10, 4);
            v3 = 0;
            while (1) {
                v10 = fn_0090cfc0(10);
                if (*(s32 *)(v2 + v10 * 4) == 0) {
                    *(s32 *)(v2 + v10 * 4) = 1;
                    v4 = ((T *)self)->fn_007f6cd0(v10, v6);
                    if (*(s32 *)(v4 + 413) != 0 && *(s8 *)(a1 + 64) != 0 && *(s8 *)(a1 + 65) != 0) {
                        v5 = *(s32 *)(v6 + 57);
                        if (*(s32 *)(a1 + 28) == v5 || *(s32 *)(a1 + 32) == v5) {
                            ((T *)v4)->fn_007ae9c0(-1, -1, -1, 0, 1);
                        }
                    }
                    ((T *)v4)->fn_007b5be0(a1, a2, (u32)(u8 *)&o_frame);
                    v3 = v3 + 1;
                    if (v3 >= 10) {
                        break;
                    }
                }
            }
            fn_009452ca(v2);
        }
        v8 = v8 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    ((T *)self)->fn_007f9890((u32)(u8 *)&o_frame);
    return 1;
}
