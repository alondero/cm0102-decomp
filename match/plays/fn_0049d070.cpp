#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009914d4[];
extern "C" s32 g_0099c00c;
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d70[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_005455a0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_005f2500(s32);
s8 fn_00669470(s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

u8 fn_0049d070(s32 a1, s16 a2, s16 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];


    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    if (g_0099c00c == 0) {
        return 1;
    }
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1ec4);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = -1;
    v6 = fn_00669470(*(s32 *)(a1 + 4));
    v5 = v6 * 9;
    v4 = (u32)g_00b63d60 + v5 * 8;
    v3 = -1;
    if (*(s32 *)((u32)g_00b63d70 + v5 * 8) != 0) {
        for (v7 = 0; v7 < *(s32 *)(v4 + 12); v7 = v7 + 1) {
            v8 = *(s32 *)(*(s32 *)(v4 + 16) + v7 * 4);
            if (v8 != 0) {
                if ((s16)v3 == -1) {
                    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(105, 15, 120, 35, 48, a2, 12, 1, a3, 0, 0, 0));
                }
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, *(s32 *)(v8 + 4) + 56, 0, a4, *(s32 *)(v8 + 4), v3);
            }
        }
    }
    v2 = v3;
    v1 = v3;
    if (fn_005f2500(fn_005455a0(*(s32 *)(a1 + 4))) != 0) {
        if ((s16)v3 == -1) {
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(105, 15, 120, 35, 48, a2, 12, 1, a3, 0, 0, 0));
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v3);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009914d4, (u32)g_00ad9c64);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, a5, 0, v2);
        v1 = v2;
    }
    return v1 != -1;
}
