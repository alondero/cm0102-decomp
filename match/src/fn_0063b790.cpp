#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009cf810[];
extern "C" u8 g_009cfdf8[];
extern "C" u8 g_009cfdfc[];
extern "C" u8 g_009cfe00[];
extern "C" u8 g_009cfe04[];
extern "C" u8 g_009cfe08[];
extern "C" u8 g_009cfe0c[];
extern "C" u8 g_009cfe10[];
extern "C" u8 g_009cfe14[];
extern "C" u8 g_009cfe18[];
extern "C" u8 g_009cfe1c[];
extern "C" u8 g_009cfe20[];
extern "C" u8 g_009cfe24[];
extern "C" u8 g_009cfe28[];
extern "C" u8 g_009cfe2c[];
extern "C" u8 g_009cfefc[];
extern "C" u8 g_009cff34[];
extern "C" u8 g_009cff38[];
extern "C" u8 g_009cff70[];
extern "C" u8 g_009ea0f4[];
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
    void fn_0063b790(s32);
};

void T::fn_0063b790(s32 a1)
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
    s32 v39;
    s32 v40;
    v3 = *(s16 *)g_00ae2c92;
    v4 = 0;
    early_1 = (s16)(v3 + 1);
    v5 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 18;
    v40 = fn_00944e46(72);
    *(s32 *)(self + 4) = v40;
    if (v40 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea0f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 127);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfdf8, 3000, 1500, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfdfc, 1500, 750, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfefc, 0, 0, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cff70, 3000, 1500, -1, 8, v3, 3, (s16)(v3 + 1), a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe00, 1000, 500, *(s32 *)g_009cf80c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe04, 1500, 750, *(s32 *)g_009cf80c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe08, 500, 250, *(s32 *)g_009cf80c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cff34, 500, 250, *(s32 *)g_009cf80c, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe0c, 1500, 750, *(s32 *)g_009cf80c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe20, 2500, 1200, *(s32 *)g_009cf80c, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 40) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfe24, 2000, 1000, *(s32 *)g_009cf80c, 8, v3, 3, early_1, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 44) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe10, 500, 250, *(s32 *)g_009cf810, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 48) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe14, 750, 400, *(s32 *)g_009cf810, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 52) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe18, 300, 150, *(s32 *)g_009cf810, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 56) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cff38, 500, 250, *(s32 *)g_009cf810, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 60) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe1c, 500, 250, *(s32 *)g_009cf810, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 64) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe28, 1000, 500, *(s32 *)g_009cf810, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 68) = (s32)(u32)new fn_00766e10(v5, v4, *(s32 *)g_009cfe2c, 1000, 500, *(s32 *)g_009cf810, 8, v3, 3, (s16)(v3 + 1), a1, 0);
    }
}
