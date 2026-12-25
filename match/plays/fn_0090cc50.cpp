#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_009a7f28[];
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" u32 fn_00946aae(s32);

u32 fn_0090cc50(s32 a1, s32 a2)
{
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    v1 = 0;
    v2 = fn_00945b00(a1, (u32)g_0098f928);
    if (v2 != 0) {
        v3 = fn_00945b00(a2, (u32)g_009a7f28);
        v1 = 0;
        if (v3 != 0) {
            fn_00946a22(v2, 0, 2);
            v5 = fn_00946aae(v2);
            fn_00946a22(v2, 0, 0);
            v4 = fn_00944e46(v5);
            if (v4 == 0) {
                v7 = v5;
                do {
                    v7 = v7 >> 1;
                    if (v7 < 256) {
                        v7 = 256;
                    }
                    v4 = fn_00944e46(v7);
                } while (v4 == 0);
            } else {
                v7 = v5;
            }
            if (v5 > 0) {
                do {
                    v6 = fn_00945bfe(v4, 1, v7, v2);
                    fn_00945ce6(v4, 1, v6, v3);
                    v5 = v5 - v6;
                } while (v5 != 0);
            }
            if (v4 != (u32)local_100) {
                fn_009452ca(v4);
            }
            fn_00945a09(v3);
            v1 = 1;
        }
        fn_00945a09(v2);
    }
    return v1;
}
