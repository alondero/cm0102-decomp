#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009899d4[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_00989a00[];
extern "C" u8 g_00989a38[];
extern "C" u8 g_00989a70[];
extern "C" u8 g_00989a74[];
extern "C" u8 g_00989a78[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00945667(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00952f5b(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);

s32 fn_0041b8c0(s32 a1, s32 a2, s32 a3)
{
    u8 local_104[260];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    v6 = strlen((s8 *)a2) + 1;
    memcpy((s32 *)local_104, (s32 *)a2, (v6 >> 2) * 4);
    v7 = a2 + (v6 >> 2) * 4;
    v8 = (u32)local_104 + (v6 >> 2) * 4;
    while (1) {
        memcpy((s32 *)v8, (s32 *)v7, v6 & 3);
        v5 = fn_00945b00(fn_0090bde0((u32)g_009899e0, (u32)local_104), (u32)g_009899fc);
        if (v5 == 0) {
            fn_00945b13((u32)local_104, v5, (u32)g_00989a78, a2, v5);
            v5 = fn_00945b00(fn_0090bde0((u32)g_009899e0, (u32)local_104), (u32)g_009899fc);
            if (v5 == 0) {
                fn_00945b13((u32)local_104, v5, (u32)g_00989a74, a2, v5);
                v5 = fn_00945b00(fn_0090bde0((u32)g_009899e0, (u32)local_104), (u32)g_009899fc);
                if (v5 == 0) {
                    if (*(s8 *)a2 != 95) {
                        fn_00944c9f((u32)local_104, (u32)g_00989a70, a2);
                        v6 = strlen((s8 *)local_104) + 1;
                        memcpy((s32 *)a2, (s32 *)(u32)local_104, (v6 >> 2) * 4);
                        v7 = (u32)local_104 + (v6 >> 2) * 4;
                        v8 = a2 + (v6 >> 2) * 4;
                    } else {
                        if (fn_00945a60((u32)g_00ae2c98, (u32)g_009899d4) != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00989a38, a2);
                            fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                            goto L11_l;
                        }
                        goto L11_l;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    fn_00945a09(v5);
    if (a3 != 0) {
        v1 = *(s16 *)(a1 + 6);
        v4 = fn_00945667(*(s32 *)(a1 + 12), v1 * 4 + 4);
        if (v4 != 0) {
            *(s16 *)(a1 + 6) += 1;
            *(s32 *)(a1 + 12) = v4;
            *(s32 *)(*(s32 *)(a1 + 12) + v1 * 4) = fn_00952f5b((u32)local_104);
            v2 = *(s32 *)(a1 + 12);
        } else {
            goto L16_l;
        }
    } else {
        v1 = *(s16 *)(a1 + 4);
        v3 = fn_00945667(*(s32 *)(a1 + 8), v1 * 4 + 4);
        if (v3 == 0) {
            return (u32)g_00989a00;
        }
        *(s16 *)(a1 + 4) += 1;
        *(s32 *)(a1 + 8) = v3;
        *(s32 *)(*(s32 *)(a1 + 8) + v1 * 4) = fn_00952f5b((u32)local_104);
        v2 = *(s32 *)(a1 + 8);
    }
    if (*(s32 *)(v2 + v1 * 4) != 0) {
        goto L11_l;
    }
L16_l:;
    ;
    return (u32)g_00989a00;
L11_l:;
    ;
    return 0;
}
