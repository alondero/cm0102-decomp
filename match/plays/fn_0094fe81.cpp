#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall CreateFileA(s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" s32 g_00de2f94;
extern "C" s32 g_00de32b8;
extern "C" u8 g_00de42e0[];
extern "C" void fn_0094ae85(s32);
extern "C" void fn_0094b2a0(s32);
extern "C" s32 fn_0094b3e0(s32, s32, s32);
extern "C" s32 fn_0094c552(s32, s32, s32);
extern "C" s32 fn_0094fc67();
extern "C" void fn_0094fcfc(s32, s32);
extern "C" s32 fn_0095288c(s32, s32);

extern "C" s32 fn_0094fe81(s32 a1, s32 a2, s32 a3, u32 a4)
{
    u8 local_20[28];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    *(s32 *)local_20 = 12;
    *(s32 *)(local_20 + 4) = 0;
    if ((s8)(a2 & 128) != 0) {
        *(s32 *)(local_20 + 8) = 0;
        *(s8 *)(local_20 + 27) = 16;
    } else {
        *(s8 *)(local_20 + 27) = 0;
        *(s32 *)(local_20 + 8) = 1;
    }
    if ((a2 & 0x8000) == 0 && ((a2 & 0x4000) != 0 || g_00de32b8 != 0x8000)) {
        *(s8 *)(local_20 + 27) = *(s8 *)(local_20 + 27) | 128;
    }
    v10 = a2 & 3;
    switch (v10) {
    case 2:
        *(s32 *)(local_20 + 16) = -0x40000000;
        goto L14_l;
    case 1:
        *(s32 *)(local_20 + 16) = 0x40000000;
        goto L14_l;
    case 0:
        *(s32 *)(local_20 + 16) = 0x80000000u;
        goto L14_l;
    }
L10_l:;
    ;
    g_00de2f8c = 22;
    g_00de2f90 = 0;
    goto L70_l;
L14_l:;
    ;
    if (a3 != 16) {
        if (a3 != 32) {
            if (a3 != 48) {
                if (a3 != 64) {
                    goto L10_l;
                }
                *(s32 *)(local_20 + 12) = 3;
            } else {
                *(s32 *)(local_20 + 12) = 2;
            }
        } else {
            *(s32 *)(local_20 + 12) = 1;
        }
    } else {
        *(s32 *)(local_20 + 12) = 0;
    }
    v9 = a2 & 1792;
    if (v9 <= 1024) {
        if (v9 != 1024 && v9 != 0) {
            if (v9 != 256) {
                if (v9 != 512) {
                    if (v9 == 768) {
                        *(s32 *)(local_20 + 20) = 2;
                        goto L37_l;
                    }
                    goto L10_l;
                }
            } else {
                *(s32 *)(local_20 + 20) = 4;
                goto L37_l;
            }
        } else {
            *(s32 *)(local_20 + 20) = 3;
            goto L37_l;
        }
    } else {
        if (v9 != 1280) {
            if (v9 != 1536) {
                if (v9 != 1792) {
                    goto L10_l;
                }
            } else {
                goto L35_l;
            }
        }
        *(s32 *)(local_20 + 20) = 1;
        goto L37_l;
    }
L35_l:;
    ;
    *(s32 *)(local_20 + 20) = 5;
L37_l:;
    ;
    v8 = 128;
    if ((a2 & 256) != 0) {
        v8 = 128;
        if ((s8)(~g_00de2f94 & *(s32 *)((u8 *)&a3 + 4) & 128) == 0) {
            v8 = 1;
        }
    }
    if ((s8)(a2 & 64) != 0) {
        v8 = v8 | 0x4000000;
        *(s8 *)(local_20 + 18) = *(s8 *)(local_20 + 18) | 1;
    }
    if ((a2 & 0x1000) != 0) {
        v8 = v8 | 256;
    }
    if ((s8)(a2 & 32) != 0) {
        v8 = v8 | 0x8000000;
    } else if ((s8)(a2 & 16) != 0) {
        v8 = v8 | 0x10000000;
    }
    v1 = fn_0094fc67();
    if (v1 == -1) {
        g_00de2f90 = 0;
        g_00de2f8c = 24;
    } else {
        v6 = CreateFileA(a1, *(s32 *)(local_20 + 16), *(s32 *)(local_20 + 12), (u32)local_20, *(s32 *)(local_20 + 20), v8, 0);
        if (v6 != -1) {
            v7 = GetFileType(v6);
            if (v7 == 0) {
                CloseHandle(v6);
            } else {
                if (v7 == 2) {
                    *(s8 *)(local_20 + 27) = *(s8 *)(local_20 + 27) | 64;
                } else if (v7 == 3) {
                    *(s8 *)(local_20 + 27) = *(s8 *)(local_20 + 27) | 8;
                }
                fn_0094fcfc(v1, v6);
                v5 = *(s8 *)(local_20 + 27) | 1;
                v3 = (u32)g_00de42e0 + (v1 >> 5) * 4;
                v2 = (v1 & 31) * 8;
                v4 = (a1 & 0xffffffu | (u8)v5 << 24) >> 24 & 72;
                *(s8 *)(*(s32 *)v3 + v2 + 4) = v5;
                if (v4 == 0 && (s8)(v5 & 128) != 0 && (s8)(a2 & 2) != 0) {
                    *(s32 *)(local_20 + 12) = fn_0094c552(v1, -1, 2);
                    if (*(s32 *)(local_20 + 12) == -1) {
                        if (g_00de2f90 != 131) {
                        } else {
                            goto L71_l;
                        }
                    } else if ((fn_0094b3e0(v1, (u32)((u8 *)&a3 + 3), 1) != 0 || (s8)((a3 & 0xffffffu | 0 << 24) >> 24) != 26 || fn_0095288c(v1, *(s32 *)(local_20 + 12)) != -1) && fn_0094c552(v1, 0, 0) != -1) {
                        goto L71_l;
                    }
                    fn_0094ae85(v1);
                    goto L70_l;
                }
            L71_l:;
                ;
                if ((s8)((a1 & 0xffffffu | (u8)v4 << 24) >> 24) == 0 && (s8)(a2 & 8) != 0) {
                    *(s8 *)(*(s32 *)v3 + v2 + 4) = *(s8 *)(*(s32 *)v3 + v2 + 4) | 32;
                }
                goto L75_l;
            }
        }
        fn_0094b2a0(GetLastError());
    }
    v1 = -1;
    goto L75_l;
L70_l:;
    ;
    v1 = -1;
L75_l:;
    ;
    return v1;
}
