#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_009454d5(s32, s32, s32);

extern "C" void fn_00945487(u32 a1, u32 a2, s32 a3, s32 a4)
{
    s32 v1;
    u32 v2;
    s32 v3;
    if (a2 > a1) {
        v3 = a1 + a3;
        do {
            v1 = a1;
            v2 = v3;
            while (v2 <= a2) {
                if (((s32 (*)(s32, s32))a4)(v2, v1) > 0) {
                    v1 = v2;
                }
                v2 = v2 + a3;
            }
            fn_009454d5(v1, a2, a3);
            a2 = a2 - a3;
        } while (a2 > a1);
    }
}
