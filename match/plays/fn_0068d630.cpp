#include "match.h"

extern "C" __declspec(dllimport) void __stdcall ChangeDisplaySettingsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall DefWindowProcA(s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall BeginPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPaint(s32, s32);
extern "C" __declspec(dllimport) void __stdcall CloseWindow(s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
extern "C" u8 g_009f1864[];
extern "C" u8 g_009f186c[];
extern "C" s32 g_00aebe0c;
extern "C" s32 g_00b67a04;
extern "C" s32 g_00b67a0c;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a1c;
extern "C" s32 g_00b67a20;
extern "C" s8 g_00b67a24;
extern "C" s32 g_00b67a2c;
extern "C" s32 g_00b67a30;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a38;
extern "C" s32 g_00b67a3c;
extern "C" u8 g_00b74450[];
extern "C" s32 g_00b74c4c;
extern "C" s16 g_00b77c7a;
void fn_005a8f60();
void fn_005e2e50();
s32 fn_005e2ea0();
void fn_005e81e0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0055f300(s32, s32, s32, s32);
    s32 fn_0068d630(s32, u32, u32, u32);
    void fn_00803390(s32, s32);
};

s32 T::fn_0068d630(s32 a1, u32 a2, u32 a3, u32 a4)
{
    u8 whole_frame[472];
    s32 self = (s32)this;




    s32 v1;
    s16 v2;
    u32 v3;
    s16 v4;
    s16 v5;
    u32 v6;
    u32 v7;
    if (a2 <= 512) {
        if (a2 != 512) {
            v7 = a2 - 6;
            switch ((s32)v7) {
            case 250:
                g_00b67a04 = a3;
                v6 = a3 - 33;
                switch ((s32)v6) {
                case 0:
                    ((T *)(u32)g_00b74450)->fn_00803390(3, 1);
                    return 0;
                case 1:
                    ((T *)(u32)g_00b74450)->fn_00803390(2, 1);
                    return 0;
                case 2:
                    ((T *)(u32)g_00b74450)->fn_00803390(4, 1);
                    return 0;
                case 3:
                    ((T *)(u32)g_00b74450)->fn_00803390(5, 1);
                    return 0;
                case 5:
                    ((T *)(u32)g_00b74450)->fn_00803390(1, 1);
                    return 0;
                case 7:
                    ((T *)(u32)g_00b74450)->fn_00803390(0, 1);
                    break;
                }
                return 0;
            case 252:
                g_00b67a24 = a3;
                return 0;
            case 10:
                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 272)), (u32)g_009f186c);
                fn_0066f4e0((u32)(*(u8 (*)[52])(whole_frame + 0)), (u32)g_009f1864);
                fn_005e8290((u32)(*(u8 (*)[52])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 272)), 0);
                return 0;
            case 9:
                BeginPaint(g_00b67a2c, (u32)(*(u8 (*)[64])(whole_frame + 208)));
                v5 = g_00b77c7a;
                g_00b77c7a = 0;
                ((T *)g_00b74c4c)->fn_0055f300(-1, -1, -1, -1);
                g_00b77c7a = v5;
                *(s32 *)g_00b67a34 = 0;
                g_00b67a38 = 0;
                EndPaint(g_00b67a2c, (u32)(*(u8 (*)[64])(whole_frame + 208)));
                return 0;
            case 0:
            case 22:
                if (a2 == 6) {
                    a3 = (s16)a3 != 0;
                }
                if (a3 == 0) {
                    if (fn_005e2ea0() != 0 && g_00aebe0c == 0) {
                        ChangeDisplaySettingsA(0, 0);
                        fn_005a8f60();
                        CloseWindow(g_00b67a2c);
                        return 0;
                    }
                } else {
                    if (g_00b67a30 != 0) {
                        fn_005e2e50();
                        v4 = g_00b77c7a;
                        g_00b77c7a = 0;
                        ((T *)g_00b74c4c)->fn_0055f300(-1, -1, -1, -1);
                        g_00b77c7a = v4;
                        *(s32 *)g_00b67a34 = 0;
                        g_00b67a38 = 0;
                    }
                    if (fn_005e2ea0() != 0 && g_00aebe0c == 0) {
                        *(s16 *)((*(u8 (*)[156])(whole_frame + 52)) + 36) = 156;
                        *(s32 *)((*(u8 (*)[156])(whole_frame + 52)) + 40) = 0x1c0000;
                        *(s32 *)((*(u8 (*)[156])(whole_frame + 52)) + 104) = 16;
                        *(s32 *)((*(u8 (*)[156])(whole_frame + 52)) + 108) = 800;
                        *(s32 *)((*(u8 (*)[156])(whole_frame + 52)) + 112) = 600;
                        ChangeDisplaySettingsA((u32)(*(u8 (*)[156])(whole_frame + 52)), 0);
                        ShowWindow(a1, 5);
                    }
                }
                return 0;
            }
        } else {
            if (g_00b67a3c == 0) {
                g_00b67a20 = (u16)a4;
                g_00b67a14 = a4 >> 16;
                fn_005e81e0();
            }
            return 0;
        }
    } else {
        v3 = a2 - 513;
        switch ((s32)v3) {
        case 9:
            if (g_00b67a3c == 0) {
                v2 = (s16)(a3 >> 16) / 120;
                v1 = v2;
                if (v2 <= 0) {
                    v1 = -v1;
                }
                ((T *)(u32)g_00b74450)->fn_00803390(v2 > 0, v1);
            }
            return 1;
        case 0:
            if (g_00b67a3c == 0) {
                *(s32 *)g_00b67a34 = 1;
                g_00b67a0c = 1;
            }
            return 0;
        case 3:
            if (g_00b67a3c == 0) {
                g_00b67a38 = 1;
                g_00b67a1c = 1;
            }
            return 0;
        case 1:
            if (g_00b67a3c == 0) {
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        case 4:
            if (g_00b67a3c == 0) {
                g_00b67a38 = 0;
            }
            return 0;
        }
    }
    return DefWindowProcA(a1, a2, a3, a4);
}
