#include "match.h"
/* Starts a program with the open files of this one, waits for it if asked to, and gives back how it ended or its handle. */

extern "C" __declspec(dllimport) s32 __stdcall CreateProcessA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetExitCodeProcess(s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" u8 g_00de42e0[];
extern "C" s32 g_00de43e0;
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" __declspec(noreturn) void fn_00945945(s32);
extern "C" void fn_0094a640(s32, s32, s32);
extern "C" void fn_0094b2a0(s32);

extern "C" u32 fn_00951373(s32 a1, s32 a2, u32 a3, u32 a4)
{
    u8 whole_frame[104];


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
    s32 v15;
    s8 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) = 0;
    v2 = 0;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20) = 0;
    if (a1 != 0 && a1 != 1) {
        if (a1 > 1) {
            if (a1 > 3) {
                if (a1 == 4) {
                    *(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) = 1;
                    goto L6_l;
                }
            } else {
                goto L6_l;
            }
        }
        g_00de2f8c = 22;
        g_00de2f90 = 0;
        goto L32_l;
    }
L6_l:;
    ;
    v19 = *(s32 *)&a3;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 16) = v19;
    while (1) {
        if (*(s8 *)v19 != 0) {
            do {
                v19 = v19 + 1;
            } while (*(s8 *)v19 != 0);
            v20 = v19 + 1;
            if (*(s8 *)(v19 + 1) != 0) {
                *(s8 *)v19 = 32;
                v19 = v20;
            }
        } else {
            break;
        }
    }
    fn_0094a640((u32)(*(u8 (*)[52])(whole_frame + 4)), 0, 68);
    *(s32 *)(*(u8 (*)[52])(whole_frame + 4)) = 68;
    v8 = g_00de43e0;
    if (v8 != 0) {
        v18 = v8 - 1;
        do {
            if (*(s8 *)(*(s32 *)((u32)g_00de42e0 + (v18 >> 5) * 4) + (v18 & 31) * 8 + 4) != 0) {
                break;
            }
            v8 = v8 - 1;
            v18 = v18 - 1;
        } while (v8 != 0);
    }
    v17 = v8 * 5 + 4;
    *(s16 *)((*(u8 (*)[52])(whole_frame + 4)) + 50) = v17;
    v5 = fn_00945501(v17, 1);
    *(s32 *)((*(u8 (*)[52])(whole_frame + 4)) + 48 + 4) = v5;     /* the files that the program inherits */
    *(s32 *)v5 = v8;
    v12 = 0;
    v14 = v5 + 4;
    v13 = v5 + v8 + 4;
    if (v8 > 0) {
        do {
            v15 = *(s32 *)((u32)g_00de42e0 + (v12 >> 5) * 4) + (v12 & 31) * 8;
            v16 = *(s8 *)(v15 + 4);
            if ((s8)(v16 & 16) == 0) {
                *(s8 *)v14 = v16;
                *(s32 *)v13 = *(s32 *)v15;
            } else {
                *(s8 *)v14 = 0;
                *(s32 *)v13 = -1;
            }
            v12 = v12 + 1;
            v14 = v14 + 1;
            v13 = v13 + 4;
        } while (v12 < v8);
        v2 = 0;
    }
    if (*(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) != 0) {
        v9 = v5 + 4;
        v11 = 0;
        v7 = v5 + v8 + 4;
        while (1) {
            if (v8 < 3) {
                v10 = v8;
            } else {
                v10 = 3;
            }
            if (v11 < v10) {
                *(s8 *)v9 = 0;
                *(s32 *)v7 = -1;
                v11 = v11 + 1;
                v9 = v9 + 1;
                v7 = v7 + 4;
            } else {
                break;
            }
        }
        *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20) = 8;
    }
    g_00de2f8c = v2;
    v6 = *(s32 *)((u8 *)&a3 + 4);
    g_00de2f90 = v2;
    v4 = CreateProcessA(a2, *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 16), v2, v2, 1, *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20), v6, v2, (u32)(*(u8 (*)[52])(whole_frame + 4)), (u32)(*(u8 (*)[28])(whole_frame + 72)));
    v3 = GetLastError();
    fn_009452ca(v5);
    if (v4 == v2) {
        fn_0094b2a0(v3);
    } else {
        if (a1 == 2) {
            fn_00945945(v2);
        }
        if (a1 == v2) {
            WaitForSingleObject(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)), -1);
            GetExitCodeProcess(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)), (u32)&a3);
            CloseHandle(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)));
        } else if (a1 == 4) {
            CloseHandle(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)));
            *(s32 *)&a3 = v2;
        } else {
            *(s32 *)&a3 = *(s32 *)(*(u8 (*)[28])(whole_frame + 72));
        }
        CloseHandle(*(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 4));
        v1 = *(s32 *)&a3;
        goto L41_l;
    }
L32_l:;
    ;
    v1 = -1;
L41_l:;
    ;
    return v1;
}
