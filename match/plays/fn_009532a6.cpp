#include "match.h"

extern "C" s32 g_00de3048;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_0094c3a0(s32, s32);

extern "C" s32 fn_009532a6(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    v3 = g_00de3048;
    if (v3 == 0) {
        v4 = a1;
        if (*(s8 *)a1 != 0) {
            do {
                v5 = *(s8 *)v4;
                if (v5 >= 65 && v5 <= 90) {
                    *(s8 *)v4 = v5 + 32;
                }
                v4 = v4 + 1;
            } while (*(s8 *)v4 != 0);
        }
    } else {
        v2 = fn_0094c0fe(v3, 256, a1, -1, 0, 0, 0, 1);
        v1 = 0;
        if (v2 != 0) {
            v1 = fn_00944e46(v2);
            if (v1 != 0 && fn_0094c0fe(g_00de3048, 256, a1, -1, v1, v2, 0, 1) != 0) {
                fn_0094c3a0(a1, v1);
            }
        }
        fn_009452ca(v1);
    }
    return a1;
}
