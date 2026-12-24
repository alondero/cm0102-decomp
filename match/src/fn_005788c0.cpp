#include "match.h"
#include "classes.h"
extern "C" u8 g_009cf5c4[];
extern "C" u8 g_009cf69c[];
extern "C" u8 g_009cfa44[];
extern "C" u8 g_009cfa48[];
extern "C" u8 g_009cfa4c[];
extern "C" u8 g_009cfa50[];
extern "C" u8 g_009cfa54[];
extern "C" u8 g_009cfa58[];
extern "C" u8 g_009cfa5c[];
extern "C" u8 g_009cfa60[];
extern "C" u8 g_009cfa64[];
extern "C" u8 g_009cfa68[];
extern "C" u8 g_009cfa74[];
extern "C" u8 g_009cfa78[];
extern "C" u8 g_009cfbd8[];
extern "C" u8 g_009cfbe8[];
extern "C" u8 g_009cfbec[];
extern "C" u8 g_009cfbf0[];
extern "C" u8 g_009cfc84[];
extern "C" u8 g_009cfc88[];
extern "C" u8 g_009cfc8c[];
extern "C" u8 g_009cfc90[];
extern "C" u8 g_009cfc94[];
extern "C" u8 g_009cfc98[];
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_00000014[];
extern "C" u8 g_009cfa34[];
extern "C" u8 g_009cfdfc[];
extern "C" u8 g_009cfa6c[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_009cfa3c[];
extern "C" u8 g_009cf5c0[];
extern "C" u8 g_009cf5c0[];
extern "C" u8 g_009cfe18[];
extern "C" u8 g_009cfa40[];
extern "C" u8 g_009cfa70[];
extern "C" u8 g_009cfbe0[];
extern "C" u8 g_009cfbe4[];
extern "C" u8 g_009cf5c8[];
extern "C" u8 g_009cfa38[];
extern "C" u8 g_009cfbd4[];
extern "C" u8 g_009cfbdc[];
extern "C" u8 g_009c4460[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };
struct T {
    void fn_005788c0(s32);
};

void T::fn_005788c0(s32 a1)
{
    s32 self = (s32)this;
    s16 early_1;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s16 v3;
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    v3 = *(s16 *)g_00ae2c92;
    v4 = 0;
    early_1 = (s16)(v3 + 1);
    v5 = *(s32 *)(self + 19);
    if (*(u8 *)(*(s32 *)(self + 14) + 284) & 4) {
        *(s16 *)(self + 8) = 32;
    } else {
        *(s16 *)(self + 8) = 26;
    }
    v38 = fn_00944e46(*(s16 *)(self + 8) * 4);
    *(s32 *)(self + 4) = v38;
    if (v38 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4460, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 149);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfa34, 0x1f40, 0x1388, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfa38, 0x1b58, 0xdac, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa6c, 0xfa0, 0x1f4, *(s32 *)g_009cf5bc, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfbd8, 0x1388, 0x5dc, *(s32 *)g_009cf5bc, 7, v3, 4, early_1, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa4c, 0x1388, 0x5dc, *(s32 *)g_009cf5bc, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa5c, 0x1194, 0x3e8, *(s32 *)g_009cf5bc, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfbd4, 0x1d4c, 0xdac, *(s32 *)g_009cf5bc, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa3c, 0x1964, 0x9c4, *(s32 *)g_009cf5bc, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa70, 0xbb8, 0x1f4, *(s32 *)g_009cf5c0, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfbe0, 0xbb8, 0x1f4, *(s32 *)g_009cf5c0, 7, v3, 4, early_1, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 40) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa50, 0xdac, 0x1f4, *(s32 *)g_009cf5c0, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 44) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa60, 0xbb8, 0x1f4, *(s32 *)g_009cf5c0, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 48) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfbdc, 0x1388, 0x1f4, *(s32 *)g_009cf5c0, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 52) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa40, 0x1194, 0x1f4, *(s32 *)g_009cf5c0, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 56) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa74, 0x7d0, 0, *(s32 *)g_009cf5c4, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 60) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfbe8, 0x7d0, 0, *(s32 *)g_009cf5c4, 7, v3, 4, early_1, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 64) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa54, 0x9c4, 0, *(s32 *)g_009cf5c4, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 68) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa64, 0x7d0, 0, *(s32 *)g_009cf5c4, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 72) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfbe4, 0xbb8, 0, *(s32 *)g_009cf5c4, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 76) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa44, 0xbb8, 0, *(s32 *)g_009cf5c4, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 80) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa78, 0x5dc, 0, *(s32 *)g_009cf5c8, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 84) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfbf0, 0x3e8, 0, *(s32 *)g_009cf5c8, 7, v3, 4, early_1, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 88) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa58, 0x6d6, 0, *(s32 *)g_009cf5c8, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 92) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfa68, 0x5dc, 0, *(s32 *)g_009cf5c8, 7, v3, 4, early_1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 96) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfbec, 0x7d0, 0, *(s32 *)g_009cf5c8, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 100) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfa48, 0x7d0, 0, *(s32 *)g_009cf5c8, 1, 0, a1, 1);
        if (*(u8 *)(*(s32 *)(self + 14) + 284) & 4) {
            *(s32 *)(*(s32 *)(self + 4) + 104) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfc94, 0x5dc, 0, *(s32 *)g_009cf69c, 1, 0, a1, 1);
            *(s32 *)(*(s32 *)(self + 4) + 108) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfc84, 0x3e8, 0, *(s32 *)g_009cf69c, 7, v3, 4, early_1, a1, 0);
            *(s32 *)(*(s32 *)(self + 4) + 112) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfc90, 0x6d6, 0, *(s32 *)g_009cf69c, 7, v3, 4, early_1, a1, 1);
            *(s32 *)(*(s32 *)(self + 4) + 116) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfc98, 0x5dc, 0, *(s32 *)g_009cf69c, 7, v3, 4, early_1, a1, 1);
            *(s32 *)(*(s32 *)(self + 4) + 120) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfc8c, 0x7d0, 0, *(s32 *)g_009cf69c, 1, 0, 0, a1, 0);
            *(s32 *)(*(s32 *)(self + 4) + 124) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfc88, 0x7d0, 0, *(s32 *)g_009cf69c, 1, 0, a1, 1);
        }
    }
}
