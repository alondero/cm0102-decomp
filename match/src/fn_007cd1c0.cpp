#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf858[];
extern "C" u8 g_009cf85c[];
extern "C" u8 g_009cfe30[];
extern "C" u8 g_009cfe34[];
extern "C" u8 g_009cfe38[];
extern "C" u8 g_009cfe3c[];
extern "C" u8 g_009cfe40[];
extern "C" u8 g_009cfe44[];
extern "C" u8 g_009cfe48[];
extern "C" u8 g_009cfe4c[];
extern "C" u8 g_009cfe50[];
extern "C" u8 g_009cfe54[];
extern "C" u8 g_00a78680[];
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
    void fn_007cd1c0(s32);
};

void T::fn_007cd1c0(s32 a1)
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
    v5 = *(s32 *)(self + 19);
    v4 = 0;
    v3 = *(s16 *)g_00ae2c92;
    early_1 = (s16)(v3 + 1);
    *(s16 *)(self + 8) = 10;
    v24 = fn_00944e46(40);
    *(s32 *)(self + 4) = v24;
    if (v24 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78680, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 107);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe30, 0, 0, *(s32 *)g_009cf858, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe34, 3000, 0, *(s32 *)g_009cf858, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe38, 2000, 0, *(s32 *)g_009cf858, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe3c, 2500, 1200, *(s32 *)g_009cf858, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfe40, 2000, 1000, *(s32 *)g_009cf858, 6, v3, 4, (s16)(v3 + 1), a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfe44, 0, 0, *(s32 *)g_009cf85c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe48, 2000, 0, *(s32 *)g_009cf85c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe4c, 1000, 0, *(s32 *)g_009cf85c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfe50, 1500, 1000, *(s32 *)g_009cf85c, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_00766e10(v5, v4, *(s32 *)g_009cfe54, 1000, 500, *(s32 *)g_009cf85c, 6, v3, 4, early_1, a1, 0);
    }
}
