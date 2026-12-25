#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_00991944[];
extern "C" s32 g_009cebe0;
extern "C" u8 g_009cec18[];
extern "C" u8 g_009cec50[];
extern "C" u8 g_009cec6c[];
extern "C" u8 g_00b5dedc[];
extern "C" u8 g_00b5e008[];
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_009469e0(s32);
extern "C" void fn_009470b8(s32, s32, ...);
extern "C" s32 fn_00951c50(s32, s32);

u32 fn_005f2700(s32 a1)
{
    u8 local_20[32];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s8 *)g_00b5e008 = 0;
    fn_00944c9f((u32)g_00b5dedc, (u32)g_009cec50, a1);
    v1 = fn_00945b00(fn_0090bde0((u32)g_009cec18, (u32)g_00b5dedc), (u32)g_009899fc);
    if (v1 != 0) {
        if ((s8)(*(s8 *)(v1 + 12) & 16) == 0) {
            do {
                v5 = g_009cebe0;
                if (v5 != -1) {
                    g_009cebe0 = -1;
                } else {
                    v5 = fn_009469e0(v1);
                }
                if (v5 != -1 && v5 == 123) {
                    fn_009470b8(v1, (u32)g_00991944, (u32)local_20);
                    if (fn_00951c50((u32)local_20, (u32)g_009cec6c) == 0) {
                        v4 = g_009cebe0;
                        do {
                            if (v4 != -1) {
                                g_009cebe0 = -1;
                                v3 = v4;
                                v4 = -1;
                            } else {
                                v3 = fn_009469e0(v1);
                                v4 = g_009cebe0;
                            }
                        } while (v3 == 32);
                        if (v3 != 125) {
                            v2 = 0;
                            do {
                                if (v3 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00b5e008 + v2) = v3;
                                v2 = v2 + 1;
                                if (v4 != -1) {
                                    g_009cebe0 = -1;
                                    v3 = v4;
                                    v4 = -1;
                                } else {
                                    v3 = fn_009469e0(v1);
                                    v4 = g_009cebe0;
                                }
                            } while (v3 != 125);
                        } else {
                            v2 = 0;
                        }
                        *(s8 *)((u32)g_00b5e008 + v2) = 0;
                        fn_00945a09(v1);
                        return (u32)g_00b5e008;
                    }
                }
            } while ((s8)(*(s8 *)(v1 + 12) & 16) == 0);
        }
        fn_00945a09(v1);
    }
    return 0;
}
