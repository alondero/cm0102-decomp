#include "match.h"

extern "C" u8 g_009b5348[];
extern "C" u8 g_009c3718[];
extern "C" u8 g_009cc2c8[];
extern "C" u8 g_009cc318[];
extern "C" u8 g_009cc33c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2a64[];
extern "C" s8 g_00ae2b67;
extern "C" s32 g_00ae2c68;
extern "C" s32 g_00ae2c6c;
extern "C" s32 g_00ae2c70;
extern "C" u8 g_00de1f64[];
s32 fn_005b2170();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);

void fn_005b2040(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (g_00ae2c68 == 0) {
        v4 = fn_0090bde0((u32)g_009c3718, (u32)g_009cc2c8);
        if (v4 == 0) {
            v4 = fn_0090bde0((u32)g_009b5348, (u32)g_009cc2c8);
            if (v4 == 0) {
                *(s8 *)g_00ae2a64 = 0;
                goto L5_l;
            }
        }
        fn_009466d0((u32)g_00ae2a64, v4, 260);
        g_00ae2b67 = 0;
        if (fn_005b2170() != 0) {
            g_00ae2c68 = 1;
        }
    }
L5_l:;
    ;
    if (a1 != -2) {
        if (a1 != -1) {
            v2 = g_00ae2c6c;
            if (v2 != 0 && a1 >= 0 && a1 < (u16)g_00ae2c70) {
                v1 = v2 + a1 * 10;
                v3 = *(s32 *)(v1 + 4);
                if (v3 != 0) {
                    fn_009466d0(a2, v3, a3);
                    *(s8 *)(a2 + a3 - 1) = 0;
                    return;
                }
                fn_009466d0(a2, *(s32 *)v1, a3);
                *(s8 *)(a2 + a3 - 1) = 0;
                return;
            }
            *(s8 *)a2 = 0;
            return;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc33c, (u32)g_00ad9c64);
        fn_009466d0(a2, (u32)g_00de1f64, a3);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc318, (u32)g_00ad9c64);
        fn_009466d0(a2, (u32)g_00de1f64, a3);
    }
    *(s8 *)(a2 + a3 - 1) = 0;
}
