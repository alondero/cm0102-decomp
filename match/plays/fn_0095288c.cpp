#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" __declspec(dllimport) s32 __stdcall SetEndOfFile(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" u8 g_00de42e0[];
extern "C" u32 g_00de43e0;
extern "C" void fn_0094a640(s32, s32, s32);
extern "C" s32 fn_0094b5d6(s32, s32, s32);
extern "C" s32 fn_0094c552(s32, s32, s32);
extern "C" s32 fn_0094fded(s32);
extern "C" s32 fn_00953222(s32, s32);

extern "C" u32 fn_0095288c(s32 a1, s32 a2)
{
    u8 local_1004[4096];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = 0;
    if ((u32)a1 < g_00de43e0 && ((Bits0_1 *)(*(s32 *)((u32)g_00de42e0 + (a1 >> 5) * 4) + (a1 & 31) * 8 + 4))->field != 0) {
        v2 = fn_0094c552(a1, 0, 1);
        if (v2 != -1) {
            v4 = fn_0094c552(a1, 0, 2);
            if (v4 != -1) {
                v3 = a2 - v4;
                if (v3 > 0) {
                    fn_0094a640((u32)local_1004, 0, 0x1000);
                    v5 = fn_00953222(a1, 0x8000);
                    while (1) {
                        v7 = 0x1000;
                        if (v3 < 0x1000) {
                            v7 = v3;
                        }
                        v6 = fn_0094b5d6(a1, (u32)local_1004, v7);
                        if (v6 != -1) {
                            v3 = v3 - v6;
                            v1 = 0;
                            if (v3 > 0) {
                            } else {
                                goto L14_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (g_00de2f90 == 5) {
                        g_00de2f8c = 13;
                    }
                    v1 = -1;
                L14_l:;
                    ;
                    fn_00953222(a1, v5);
                } else if (v3 < 0) {
                    fn_0094c552(a1, a2, 0);
                    v1 = SetEndOfFile(fn_0094fded(a1)) != 0 ? 0 : -1;
                    if (v1 == -1) {
                        g_00de2f8c = 13;
                        g_00de2f90 = GetLastError();
                    }
                }
                fn_0094c552(a1, v2, 0);
                goto L21_l;
            }
        }
    } else {
        g_00de2f8c = 9;
    }
    v1 = -1;
L21_l:;
    ;
    return v1;
}
