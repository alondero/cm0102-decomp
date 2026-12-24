#include "match.h"

struct P2 { s32 a, b; };
struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00de1d08[];
s32 fn_0053b4f0(s32);
struct T {
    s32 fn_00456740(P2);
    void fn_0076d880(s32);
    void fn_00896c60(s32, s32, s32, s32);
};

void T::fn_0076d880(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (((T *)(u32)g_00ae2c90)->fn_00456740(*(P2 *)(*(s32 *)(self + 4) + *(s32 *)a1 * 110 + 98)) != 0) {
        v3 = fn_0053b4f0(a1);
        v2 = v3 + 215;
        v1 = 50;
        do {
            v4 = *(s32 *)v2;
            if (v4 != 0 && *(s8 *)(v4 + 24) > 21) {
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v3, v4, 1, 1);
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v3, *(s32 *)v2, 0, 1);
                *(s32 *)(*(s32 *)v2 + 36) = 0;
                *(s8 *)(*(s32 *)v2 + 40) = 0;
                *(s8 *)(*(s32 *)v2 + 94) = ((Bits0_2 *)(*(s32 *)v2 + 94))->field;
                *(s32 *)v2 = 0;
            }
            v2 = v2 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
        *(s8 *)(*(s32 *)(self + 4) + *(s32 *)a1 * 110 + 107) = 0;
    }
}
