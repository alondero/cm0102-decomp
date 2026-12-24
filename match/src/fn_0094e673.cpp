#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de2fb4[];
extern "C" u8 g_00de2ff8[];
extern "C" u8 g_00de462c[];
extern "C" u8 g_00de4630[];
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00947b09(s32);
extern "C" void fn_00948835();
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094c3a0(s32, s32);

extern "C" void fn_0094e673()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    if (*(s32 *)g_00de4630 == 0) {
        fn_00948835();
    }
    v6 = *(s32 *)g_00de2ff8;
    v5 = 0;
    while (1) {
        v7 = *(s8 *)v6;
        if (v7 == 0) {
            break;
        }
        if (v7 != 61) {
            v5 = v5 + 1;
        }
        v6 = v6 + fn_009488e0(v6) + 1;
    }
    v1 = fn_00944e46(v5 * 4 + 4);
    *(s32 *)g_00de2fb4 = v1;
    if (v1 == 0) {
        fn_00947b09(9);
    }
    v2 = *(s32 *)g_00de2ff8;
    if (*(s8 *)v2 != 0) {
        do {
            v3 = fn_009488e0(v2) + 1;
            if (*(s8 *)v2 != 61) {
                v4 = fn_00944e46(v3);
                *(s32 *)v1 = v4;
                if (v4 == 0) {
                    fn_00947b09(9);
                }
                fn_0094c3a0(*(s32 *)v1, v2);
                v1 = v1 + 4;
            }
            v2 = v2 + v3;
        } while (*(s8 *)v2 != 0);
    }
    fn_009452ca(*(s32 *)g_00de2ff8);
    *(s32 *)g_00de2ff8 = 0;
    *(s32 *)v1 = 0;
    *(s32 *)g_00de462c = 1;
}
