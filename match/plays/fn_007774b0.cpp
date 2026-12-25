#include "match.h"

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_00456770(s32, s32);
    void fn_007774b0();
    void fn_00777590(s32);
};

void T::fn_007774b0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    v1 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v2 = *(s32 *)(self + 32);
    if (v1 > 0) {
        v3 = v2 + 5;
        do {
            v6 = 0;
            v9 = 0;
            v7 = 0;
            if (*(s8 *)v3 > 0) {
                do {
                    if (((T *)(v9 * 9 + *(s32 *)v2))->fn_00456770(g_00ae2c90, g_00ae2c94) != 0) {
                        v7 = v7 + 1;
                    }
                    v9 = v9 + 1;
                } while (v9 < *(s8 *)v3);
                v6 = v7;
            }
            if (v6 < *(s8 *)v3) {
                v8 = v6;
                do {
                    ((T *)(v8 * 9 + *(s32 *)v2 - v6 * 9))->fn_00777590(v8 * 9 + *(s32 *)v2);
                    v8 = v8 + 1;
                } while (v8 < *(s8 *)v3);
            }
            v5 = *(s8 *)v3 -= v6;
            if (v5 == 0) {
                v4 = *(s32 *)v2;
                if (v4 != 0) {
                    fn_009452ca(v4);
                    *(s8 *)(v3 - 1) = 0;
                    *(s32 *)v2 = 0;
                }
            }
            v2 = v2 + 6;
            v3 = v3 + 6;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
