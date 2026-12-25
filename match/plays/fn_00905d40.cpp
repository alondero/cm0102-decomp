#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00aa1a64[];
extern "C" u8 g_00aa1a70[];
extern "C" u8 g_00aa1a90[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s32 fn_005453f0(s32);
s32 fn_00545880(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090cba0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);

void fn_00905d40()
{
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00aa1a64), (u32)g_009899fc);
    if (v2 != 0) {
        v1 = fn_0090cba0(v2, (u32)local_c8);
        if (v1 != 0) {
            do {
                if (*(s8 *)local_c8 == 42) {
                    for (v6 = 0; v6 < *(s32 *)g_00ae2350; v6 = v6 + 1) {
                        if (fn_00945a60((u32)local_c8, fn_005453f0(v6 * 290 + g_00ae23a8)) != 0) {
                            if (g_00ae23a8 + v6 * 290 == 0) {
                                break;
                            }
                            v1 = fn_0090cba0(v2, (u32)local_c8);
                            if (v1 != 0) {
                                while (*(s8 *)local_c8 != 42) {
                                    v4 = 0;
                                    v3 = 0;
                                    if (*(s32 *)g_00ae235c > 0) {
                                        do {
                                            if (fn_00945a60((u32)local_c8, fn_00545880(v4 * 581 + *(s32 *)g_00ae23b4)) != 0) {
                                                v3 = *(s32 *)g_00ae23b4 + v4 * 581;
                                                break;
                                            }
                                            v4 = v4 + 1;
                                            v3 = v3 + 581;
                                        } while (v4 < *(s32 *)g_00ae235c);
                                        if (v3 != 0) {
                                            goto L23_l;
                                        }
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00aa1a70, (u32)local_c8);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                L23_l:;
                                    ;
                                    v1 = fn_0090cba0(v2, (u32)local_c8);
                                    if (v1 == 0) {
                                        goto L11_l;
                                    }
                                }
                                goto L10_l;
                            }
                            goto L11_l;
                        }
                    }
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00aa1a90, (u32)local_c8);
                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                    v1 = fn_0090cba0(v2, (u32)local_c8);
                }
            L10_l:;
                ;
            } while (v1 != 0);
        }
    L11_l:;
        ;
        fn_00945a09(v2);
    }
}
