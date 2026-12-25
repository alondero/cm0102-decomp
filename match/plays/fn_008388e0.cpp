#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c7c98[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a82338[];
extern "C" u8 g_00a82348[];
extern "C" u8 g_00a8238c[];
extern "C" u8 g_00a823d0[];
extern "C" u8 g_00a823ec[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdcc;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00b77c80;
extern "C" s32 g_00b77c90;
extern "C" u8 g_00ca72f5[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
void fn_0082ff40(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0055f1c0(s32);
    s32 fn_0077a9f0(s32, s32);
    void fn_00802f80(s32, s32, s32, s32);
};

u32 fn_008388e0(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s16 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, a2, a2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x391a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a2);
            *(s32 *)g_00b67a34 = a2;
        }
    } else {
        if (a1 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a823ec);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a823d0);
        }
        ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, 0, 0, -1);
        g_00b77c80 = a1 == 0;
        ((T *)(u32)g_00ca72f5)->fn_0055f1c0((s16)(a1 == 0 ? 16 : 1));
        v7 = g_00b77c90;
        if (v7 == 0 || ((T *)v7)->fn_0077a9f0(a1, a2) == 0) {
            if (g_00adadfc != 0) {
                fn_0082ff40(0);
            }
            if (a1 == 0) {
                fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                v4 = g_00aebdcc;
                v5 = g_00ae3184;
                v6 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8238c, a2);
                fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_009c7c98), v6, 0, v5, v4, 0);
                return -4;
            }
            fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
            v1 = g_00aebdcc;
            v2 = g_00ae3184;
            v3 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82348, a2);
            fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00a82338), v3, 0, v2, v1, 0);
            return -4;
        }
    }
    return 0;
}
