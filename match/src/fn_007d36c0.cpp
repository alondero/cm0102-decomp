#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf60c[];
extern "C" u8 g_009cf610[];
extern "C" u8 g_009cfb70[];
extern "C" u8 g_009cfb74[];
extern "C" u8 g_009cfb78[];
extern "C" u8 g_009cfc9c[];
extern "C" u8 g_009cfca0[];
extern "C" u8 g_009cfca4[];
extern "C" u8 g_009cfca8[];
extern "C" u8 g_009cfd00[];
extern "C" u8 g_009cfd04[];
extern "C" u8 g_009cfd08[];
extern "C" u8 g_009cfdc4[];
extern "C" u8 g_009cfdc8[];
extern "C" u8 g_00a7880c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct T {
    void fn_007d36c0(s32);
};

void T::fn_007d36c0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 12;
    v27 = fn_00944e46(48);
    *(s32 *)(self + 4) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7880c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 104);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfca4, 0, 0, *(s32 *)g_009cf60c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd00, 0x1388, 1750, *(s32 *)g_009cf60c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb70, 0x1388, 1500, *(s32 *)g_009cf60c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb74, 0x1388, 2000, *(s32 *)g_009cf60c, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfc9c, 0x1194, 1500, *(s32 *)g_009cf60c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfdc4, 0x1770, 3000, *(s32 *)g_009cf60c, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfca8, 0, 0, *(s32 *)g_009cf610, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb78, 2500, 500, *(s32 *)g_009cf610, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd04, 2500, 500, *(s32 *)g_009cf610, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd08, 2500, 750, *(s32 *)g_009cf610, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 40) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfca0, 2200, 750, *(s32 *)g_009cf610, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 44) = (s32)(u32)new fn_0092fe80(v4, v3, *(s32 *)g_009cfdc8, 3000, 1500, *(s32 *)g_009cf610, 1, 0, 0, a1, 0);
    }
}
