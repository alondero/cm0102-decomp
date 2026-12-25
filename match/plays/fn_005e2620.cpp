#include "match.h"

extern "C" __declspec(dllimport) void __stdcall UpdateWindow(s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateWindowExA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
extern "C" __declspec(dllimport) s32 GetDesktopWindow();
extern "C" __declspec(dllimport) s32 __stdcall GetSystemMetrics(s32);
extern "C" __declspec(dllimport) void __stdcall RegisterClassA(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadIconA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadCursorA(s32, s32);
extern "C" __declspec(dllimport) s32 GetCursor();
extern "C" __declspec(dllimport) void __stdcall MoveWindow(s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongA(s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
extern "C" u8 g_009870e0[];
extern "C" s32 g_009cd804;
extern "C" s32 g_009cd808;
extern "C" u8 g_009cd80c[];
extern "C" u8 g_009cd828[];
extern "C" u8 g_009cd8f0[];
extern "C" u8 g_009cd9b4[];
extern "C" s32 g_00ae3144;
extern "C" s32 g_00ae314c;
extern "C" u8 g_00ae3158[];
extern "C" s32 g_00ae3180;
extern "C" s32 g_00ae318c;
extern "C" u8 g_00ae3194[];
extern "C" s32 g_00ae3198;
extern "C" s32 g_00ae319c;
extern "C" u8 g_00ae31a4[];
extern "C" s32 g_00aebdd0;
extern "C" s32 g_00aebdd8;
extern "C" u8 g_00aebde4[];
extern "C" s16 g_00aebdea;
extern "C" s32 g_00aebe08;
extern "C" s32 g_00aebe0c;
extern "C" s32 g_00aebe18;
extern "C" s32 g_00aebe1c;
extern "C" s32 g_00aebe20;
extern "C" s32 g_00aebe24;
extern "C" u8 g_00aebe2c[];
extern "C" s32 g_00b67a18;
extern "C" s32 g_00b67a2c;
extern "C" u8 g_00ca0000[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3b50(s32, s32, s32, s32, s32, s32);
void fn_005e4560();
s32 fn_005e4a60(s32);
void fn_005e8290(s32, s32, s32);
s32 __stdcall fn_00944c1c(s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_0068d630();
struct V8_0 { virtual void v0(); virtual void v1(); virtual void call(s32); };

u32 fn_005e2620(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[168];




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
    v4 = 0;
    g_00aebe0c = 1;
    if (g_009cd808 != 0) {
        g_009cd808 = 0;
        if (g_00aebe18 == 0) {
            g_00aebe18 = GetCursor();
        }
        if (g_00aebe1c == 0) {
            g_00aebe1c = LoadCursorA(g_00b67a18, 105);
        }
        if (g_00aebe24 == 0) {
            g_00aebe24 = LoadCursorA(g_00b67a18, 101);
        }
        if (g_00aebe20 == 0) {
            g_00aebe20 = LoadCursorA(g_00b67a18, 103);
        }
        if (g_00aebe1c == 0) {
            g_00aebe1c = LoadCursorA(0, 0x7f02);
        }
        if (g_00aebe20 == 0) {
            g_00aebe20 = LoadCursorA(0, 0x7f00);
        }
        if (g_00aebe24 == 0) {
            g_00aebe24 = LoadCursorA(0, 0x7f00);
        }
        if (g_009cd804 != 1) {
            g_009cd804 = 1;
            ShowCursor(0);
            SetCursor(g_00aebe1c);
            ShowCursor(1);
        }
        v17 = g_00b67a18;
        *(s32 *)(*(u8 (*)[40])(whole_frame + 4)) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 4) = (u32)fn_0068d630;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 8) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 12) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 16) = v17;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 20) = LoadIconA(v17, 104);
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 24) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 28) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 32) = 0;
        *(s32 *)((*(u8 (*)[40])(whole_frame + 4)) + 36) = (u32)g_009cd9b4;
        RegisterClassA((u32)(*(u8 (*)[40])(whole_frame + 4)));
        g_00ae3180 = GetSystemMetrics(7);
        g_00ae318c = GetSystemMetrics(8);
        g_00ae3144 = GetSystemMetrics(4) + g_00ae318c;
        GetWindowRect(GetDesktopWindow(), (u32)(*(u8 (*)[16])(whole_frame + 44)));
        v14 = *(s32 *)((*(u8 (*)[16])(whole_frame + 44)) + 8);
        v13 = *(s32 *)((*(u8 (*)[16])(whole_frame + 44)) + 12);
        g_00aebdd8 = v14;
        g_00ae3198 = v13;
        if (a5 != 0) {
            v15 = g_00b67a18;
            v16 = GetSystemMetrics(1);
            v12 = CreateWindowExA(0, (u32)g_009cd9b4, a6, -0x7ff80000, 0, 0, GetSystemMetrics(0), v16, 0, 0, v15, 0);
        } else {
            v12 = CreateWindowExA(0, (u32)g_009cd9b4, a6, 0xa0000, (v14 - g_00ae3180 * 2 - a1) / 2, (v13 - g_00ae3144 - g_00ae318c - a2) / 2, g_00ae3180 * 2 + a1, g_00ae3144 + g_00ae318c + a2, 0, 0, g_00b67a18, 0);
        }
        g_00b67a2c = v12;
        if (v12 != 0) {
            UpdateWindow(v12);
            ShowWindow(g_00b67a2c, 5);
            if (fn_00944c1c(0, (u32)g_00ae3194, 0) != 0) {
            } else {
                v4 = 0;
                goto L48_l;
            }
        }
        if (a5 != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, 0);
            return 0;
        }
        fn_005e8290((u32)g_009870e0, (u32)g_009cd828, 0);
        return 0;
    }
    ShowWindow(g_00b67a2c, 0);
    ((void (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae3194 + 80))(*(s32 *)g_00ae3194, g_00b67a2c, 8);
    v11 = *(s32 *)g_00aebe2c;
    if (v11 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v11 + 8))(v11);
        *(s32 *)g_00aebe2c = 0;
    }
    v10 = *(s32 *)g_00aebde4;
    if (*(s32 *)g_00ae31a4 != v10 && v10 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v10 + 8))(v10);
    }
    if (*(s32 *)g_00ae31a4 != 0) {
        ((V8_0 *)*(s32 *)g_00ae31a4)->call(*(s32 *)g_00ae31a4);
    }
    *(s32 *)g_00ae31a4 = 0;
    *(s32 *)g_00aebde4 = 0;
    if (a5 != 0) {
        SetWindowLongA(g_00b67a2c, -16, -0x7ff80000);
        v9 = GetSystemMetrics(1);
        MoveWindow(g_00b67a2c, 0, 0, GetSystemMetrics(0), v9, 0);
    } else {
        SetWindowLongA(g_00b67a2c, -16, (u32)g_00ca0000);
        MoveWindow(g_00b67a2c, (g_00ae3180 * 2 + g_00aebdd8 - a1) / 2, (g_00ae3198 + g_00ae318c - g_00ae3144 - a2) / 2, g_00ae3180 * 2 + a1, g_00ae3144 + g_00ae318c + a2, 0);
    }
    ShowWindow(g_00b67a2c, 5);
L48_l:;
    ;
    v8 = *(s32 *)g_00ae3194;
    if (a5 != v4) {
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)v8 + 80))(v8, g_00b67a2c, 19) != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, v4);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae3194 + 84))(*(s32 *)g_00ae3194, a1, a2, 16) != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, v4);
            return 0;
        }
    } else if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)v8 + 80))(v8, g_00b67a2c, 8) != 0 || ((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae3194 + 84))(*(s32 *)g_00ae3194, g_00aebdd8, g_00ae3198, 16) != 0) {
        fn_005e8290((u32)g_009870e0, (u32)g_009cd828, v4);
        return 0;
    }
    v7 = *(s32 *)g_00ae3194;
    *(s32 *)(*(u8 (*)[72])(whole_frame + 60)) = 108;
    *(s32 *)((*(u8 (*)[72])(whole_frame + 60)) + 4) = 1;
    *(s32 *)((*(u8 (*)[36])(whole_frame + 132)) + 32) = 512;
    if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)v7 + 24))(v7, (u32)(*(u8 (*)[72])(whole_frame + 60)), (u32)g_00ae31a4, v4) != 0) {
        if (a5 != v4) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, v4);
            return 0;
        }
        fn_005e8290((u32)g_009870e0, (u32)g_009cd828, v4);
        return 0;
    }
    if ((s8)(a3 & 2) != 0) {
        v6 = *(s32 *)g_00ae3194;
        *(s32 *)((*(u8 (*)[72])(whole_frame + 60)) + 4) = 7;
        *(s32 *)((*(u8 (*)[36])(whole_frame + 132)) + 32) = 2112;
        *(s32 *)((*(u8 (*)[72])(whole_frame + 60)) + 12) = a1;
        *(s32 *)((*(u8 (*)[72])(whole_frame + 60)) + 8) = a2;
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)v6 + 24))(v6, (u32)(*(u8 (*)[72])(whole_frame + 60)), (u32)g_00aebde4, v4) != 0) {
            if (a5 != v4) {
                fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, v4);
                return 0;
            }
            fn_005e8290((u32)g_009870e0, (u32)g_009cd828, v4);
            return 0;
        }
        v5 = *(s32 *)g_00ae31a4;
    } else {
        v5 = *(s32 *)g_00ae31a4;
        *(s32 *)g_00aebde4 = v5;
    }
    g_00aebe08 = a1;
    g_00ae314c = a3;
    g_00aebdd0 = a2;
    if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)v5 + 88))(v5, (u32)(*(u8 (*)[72])(whole_frame + 60))) != 0) {
        if (a5 != v4) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd8f0, v4);
            return 0;
        }
        fn_005e8290((u32)g_009870e0, (u32)g_009cd828, v4);
        return 0;
    }
    memcpy((s32 *)g_00ae3158, (s32 *)(*(u8 (*)[36])(whole_frame + 132)), 32);
    if (a5 == 0 && *(s32 *)g_00aebe2c == 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae3194 + 16))(*(s32 *)g_00ae3194, a5, (u32)g_00aebe2c, a5) != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd828, a5);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00aebe2c + 32))(*(s32 *)g_00aebe2c, 0, g_00b67a2c) != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd828, 0);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae31a4 + 112))(*(s32 *)g_00ae31a4, *(s32 *)g_00aebe2c) != 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd828, 0);
            return 0;
        }
    }
    g_00aebe0c = 0;
    fn_005e4560();
    v3 = fn_005e4a60(a4);
    if (v3 == 0) {
        fn_005e8290((u32)g_009870e0, (u32)g_009cd80c, v3);
        return 0;
    }
    v1 = a2 - 1;
    v2 = a1 - 1;
    fn_005e3b50(0, 0, v2, v1, 4, g_00aebdea);
    fn_005e2eb0(0, 0, v2, v1);
    g_00ae319c = a5;
    return 1;
}
