#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetStdHandle(s32);
extern "C" __declspec(dllimport) s32 __stdcall SetHandleCount(s32);
extern "C" __declspec(dllimport) void __stdcall GetStartupInfoA(s32);
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de42e4[];
extern "C" s32 g_00de43e0;
extern "C" u32 fn_00944e46(s32);
extern "C" void fn_00947b09(s32);

extern "C" u32 fn_0094c5ec()
{
    u8 local_44[68];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    u32 v16;
    u32 v17;
    s32 v18;
    u32 v19;
    u32 v20;
    v19 = fn_00944e46(256);
    if (v19 == 0) {
        fn_00947b09(27);
    }
    *(s32 *)g_00de42e0 = v19;
    g_00de43e0 = 32;
    v20 = v19 + 256;
    while (1) {
        if (v19 < v20) {
            *(s8 *)(v19 + 4) = 0;
            *(s32 *)v19 = -1;
            *(s8 *)(v19 + 5) = 10;
            v19 = v19 + 8;
            v20 = *(s32 *)g_00de42e0 + 256;
        } else {
            break;
        }
    }
    GetStartupInfoA((u32)local_44);
    if (*(s16 *)(local_44 + 50) != 0) {
        v9 = *(s32 *)(local_44 + 52);
        if (v9 != 0) {
            v8 = *(s32 *)v9;
            v11 = v9 + 4;
            v13 = v8 + v11;
            if (v8 >= 2048) {
                v8 = 2048;
            }
            if (g_00de43e0 < v8) {
                v18 = (u32)g_00de42e4;
                do {
                    v16 = fn_00944e46(256);
                    if (v16 == 0) {
                        v8 = g_00de43e0;
                        break;
                    }
                    g_00de43e0 += 32;
                    *(s32 *)v18 = v16;
                    v17 = v16 + 256;
                    while (1) {
                        if (v16 < v17) {
                            *(s8 *)(v16 + 4) = 0;
                            *(s32 *)v16 = -1;
                            *(s8 *)(v16 + 5) = 10;
                            v16 = v16 + 8;
                            v17 = *(s32 *)v18 + 256;
                        } else {
                            break;
                        }
                    }
                    v18 = v18 + 4;
                } while (g_00de43e0 < v8);
            }
            for (v10 = 0; v10 < v8; v10 = v10 + 1, v11 = v11 + 1, v13 = v13 + 4) {
                v14 = *(s32 *)v13;
                if (v14 != -1) {
                    v15 = *(s8 *)v11;
                    if ((s8)(v15 & 1) != 0 && ((s8)(v15 & 8) != 0 || GetFileType(v14) != 0)) {
                        v12 = *(s32 *)((u32)g_00de42e0 + (v10 >> 5) * 4) + (v10 & 31) * 8;
                        *(s32 *)v12 = *(s32 *)v13;
                        *(s8 *)(v12 + 4) = *(s8 *)v11;
                    }
                }
            }
        }
    }
    v1 = 0;
    while (v1 < 3) {
        v3 = *(s32 *)g_00de42e0;
        v2 = v3 + v1 * 8;
        if (*(s32 *)(v3 + v1 * 8) == -1) {
            *(s8 *)(v2 + 4) = -127;
            if (v1 == 0) {
                v7 = -10;
            } else {
                v7 = v1 - 1 != 0 ? -12 : -11;
            }
            v6 = GetStdHandle(v7);
            if (v6 != -1) {
                v5 = GetFileType(v6);
                if (v5 != 0) {
                    v4 = (u8)v5;
                    *(s32 *)v2 = v6;
                    if (v4 != 2) {
                        if (v4 == 3) {
                            *(s8 *)(v2 + 4) = *(s8 *)(v2 + 4) | 8;
                            goto L37_l;
                        }
                        goto L37_l;
                    }
                }
            }
            *(s8 *)(v2 + 4) = *(s8 *)(v2 + 4) | 64;
        } else {
            *(s8 *)(v2 + 4) = *(s8 *)(v2 + 4) | 128;
        }
    L37_l:;
        ;
        v1 = v1 + 1;
    }
    return SetHandleCount(g_00de43e0);
}
