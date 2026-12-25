#include "match.h"

extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall MessageBoxA(s32, s32, s32, s32);
extern "C" u8 g_00990f7c[];
extern "C" s32 g_009cd804;
extern "C" u8 g_009cda80[];
extern "C" u8 g_00ad9c64[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebe04;
extern "C" s32 g_00aebe0c;
extern "C" s32 g_00aebe10;
extern "C" s32 g_00aebe1c;
extern "C" s32 g_00aebe20;
extern "C" s32 g_00aebe24;
extern "C" s32 g_00b0be30;
extern "C" s32 g_00b67a04;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a20;
extern "C" s32 g_00b67a2c;
extern "C" s32 g_00b67a30;
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
s32 fn_005e2eb0(s32, s32, s32, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
s32 fn_005e5ad0(s32, s32);
void fn_005e5df0(s32, s32, s32, s32, s32, s32, s32);
void fn_005e6d80(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0068d520();
extern "C" s32 fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);

s32 fn_005e8290(s32 a1, s32 a2, s32 a3)
{
    u8 local_48[72];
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
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    if (g_00b67a30 != 0 && g_00aebe0c == 0) {
        if (g_00b0be30 == 0) {
            g_00b0be30 = 1;
            v5 = fn_005e5ad0(1, a2) + 24;
            if (v5 > 200) {
                if (v5 < 600) {
                } else {
                    v5 = 600;
                }
            } else {
                v5 = 200;
            }
            v6 = (-v5 + 800) / 2;
            v4 = v6 + v5 - 1;
            if (a3 != 0) {
                v12 = 318;
                v8 = 342;
                v11 = (v5 - 140) / 2 + v6;
                v10 = v11 + 85;
                v9 = v10 + 74;
            } else {
                v11 = (v5 - 75) / 2 + v6;
                v10 = -1;
                v12 = -1;
                v9 = -1;
                v8 = -1;
            }
            v2 = fn_005e3dd0(v6, 242, v4, 357, 0);
            v7 = g_009cd804;
            v13 = 0;
            v14 = 0;
            v19 = 1;
            while (1) {
                if (v19 != 0) {
                    fn_005e5df0(v6, 242, v4, 357, 48, g_00ae317e, 0);
                    fn_005e5df0(v6 + 2, 244, v4 - 2, 264, 528, g_00aebe04, 0);
                    fn_005e6d80(v6 + 10, 244, v4 - 10, 264, 9, 1, g_00ae3184, a1, -1);
                    fn_005e6d80(v6 + 12, 266, v4 - 12, 315, 268, 1, g_00ae3184, a2, -1);
                    fn_0066f4e0((u32)local_48, (u32)g_00990f7c);
                    if (v14 != 0) {
                        v18 = v11 + 74;
                        fn_005e5df0(v11, 318, v18, 342, 112, g_00ae317e, 0);
                        fn_005e6d80(v11 + 2, 320, v18 + 2, 344, 12, 1, g_00ae3184, (u32)local_48, -1);
                    } else {
                        v17 = v11 + 74;
                        fn_005e5df0(v11, 318, v17, 342, 48, g_00ae317e, 0);
                        fn_005e6d80(v11, 318, v17, 342, 12, 1, g_00ae3184, (u32)local_48, -1);
                    }
                    if (a3 != 0) {
                        fn_0066f4e0((u32)local_48, (u32)g_009cda80, (u32)g_00ad9c64);
                        if (v13 != 0) {
                            fn_005e5df0(v10, v12, v9, v8, 112, g_00ae317e, 0);
                            fn_005e6d80(v10 + 2, v12 + 2, v9 + 2, v8 + 2, 12, 1, g_00ae3184, (u32)local_48, -1);
                        } else {
                            fn_005e5df0(v10, v12, v9, v8, 48, g_00ae317e, 0);
                            fn_005e6d80(v10, v12, v9, v8, 12, 1, g_00ae3184, (u32)local_48, -1);
                        }
                    }
                    fn_005e2eb0(v6, 242, v4, 357);
                    g_00aebe10 = 0;
                    v19 = 0;
                }
                fn_0068d520();
                v16 = g_00b67a20;
                v15 = g_00b67a14;
                if (v16 >= v11 && v15 >= 318 && v16 <= v11 + 74 && v15 <= 342) {
                    if (g_009cd804 != 2) {
                        g_009cd804 = 2;
                        ShowCursor(0);
                        SetCursor(g_00aebe20);
                    } else {
                        goto L45_l;
                    }
                } else if (a3 != 0 && v16 >= v10 && v15 >= v12 && v16 <= v9 && v15 <= v8) {
                    if (g_009cd804 != 2) {
                        g_009cd804 = 2;
                        ShowCursor(0);
                        SetCursor(g_00aebe20);
                    } else {
                        goto L45_l;
                    }
                } else if (g_009cd804 != 0) {
                    g_009cd804 = 0;
                    ShowCursor(0);
                    SetCursor(g_00aebe24);
                } else {
                    goto L45_l;
                }
                ShowCursor(1);
            L45_l:;
                ;
                if (v14 == 0) {
                    if (*(s32 *)g_00b67a34 != 0 && g_00b67a20 >= v11 && g_00b67a14 >= 318 && g_00b67a20 <= v11 + 74 && g_00b67a14 <= 342) {
                        v14 = 1;
                    } else {
                        goto L59_l;
                    }
                } else if (*(s32 *)g_00b67a34 == 0) {
                    if (g_00b67a20 >= v11 && g_00b67a14 >= 318 && g_00b67a20 <= v11 + 74 && g_00b67a14 <= 342) {
                        goto L79_l;
                    }
                    v14 = 0;
                } else {
                    goto L59_l;
                }
                v19 = 1;
            L59_l:;
                ;
                if (a3 != 0) {
                    if (v13 == 0 && *(s32 *)g_00b67a34 != 0 && g_00b67a20 >= v10 && g_00b67a14 >= v12 && g_00b67a20 <= v9 && g_00b67a14 <= v8) {
                        v13 = 1;
                        v19 = 1;
                        goto L75_l;
                    }
                    if (v13 != 0) {
                        if (*(s32 *)g_00b67a34 == 0) {
                            if (g_00b67a20 >= v10 && g_00b67a14 >= v12 && g_00b67a20 <= v9 && g_00b67a14 <= v8) {
                                break;
                            }
                            v13 = 0;
                            v19 = 1;
                            goto L75_l;
                        }
                    }
                }
                if (g_00b67a04 == 13) {
                    g_00b67a04 = 0;
                    goto L79_l;
                }
            L75_l:;
                ;
                if (g_00aebe10 != 0) {
                    v19 = 1;
                }
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        L79_l:;
            ;
            if (g_009cd804 != v7) {
                g_009cd804 = v7;
                ShowCursor(0);
                switch (v7) {
                case 2:
                    SetCursor(g_00aebe20);
                    break;
                case 1:
                    SetCursor(g_00aebe1c);
                    break;
                case 0:
                    SetCursor(g_00aebe24);
                    break;
                }
                ShowCursor(1);
            }
            fn_005e3fd0(v6, 242, v2);
            v1 = fn_005e2eb0(v6, 242, v4, 357);
            if (v2 != 0) {
                v3 = *(s32 *)(v2 + 12);
                if (v3 != 0) {
                    fn_009452ca(v3);
                    *(s32 *)(v2 + 12) = 0;
                }
                v1 = fn_009452ca(v2);
            }
            g_00b0be30 = 0;
            return v1;
        }
        return 1;
    }
    return MessageBoxA(g_00b67a2c, a2, a1, 0);
}
