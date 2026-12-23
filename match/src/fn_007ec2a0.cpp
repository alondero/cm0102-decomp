#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf92c[];
extern "C" u8 g_009cf930[];
extern "C" u8 g_009cfee0[];
extern "C" u8 g_009cfee4[];
extern "C" u8 g_009cfee8[];
extern "C" u8 g_009cfeec[];
extern "C" u8 g_009cfef0[];
extern "C" u8 g_009cfef4[];
extern "C" u8 g_009cfef8[];
extern "C" u8 g_00a7ad00[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };
struct T {
    u32 fn_007ec2a0(s32);
};

u32 T::fn_007ec2a0(s32 a1)
{
    s32 self = (s32)this;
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
    v3 = *(s16 *)g_00ae2c92;
    v4 = 0;
    v5 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 7;
    v18 = fn_00944e46(28);
    *(s32 *)(self + 4) = v18;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ad00, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 105);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v5, v4++, *(s32 *)g_009cfee0, 4000, 2000, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfee4, 0, 0, *(s32 *)g_009cf930, 0, 3, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfee8, 0, 0, *(s32 *)g_009cf930, 0, 3, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_00766e10(v5, v4++, *(s32 *)g_009cfeec, 4000, 2000, *(s32 *)g_009cf930, 3, v3, 10, v3, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfef0, 0, 0, *(s32 *)g_009cf92c, 0, 3, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_008af520(v5, v4++, *(s32 *)g_009cfef4, 0, 0, *(s32 *)g_009cf92c, 0, 3, a1, 1);
        v1 = (u32)new fn_00766e10(v5, v4, *(s32 *)g_009cfef8, 1000, 500, *(s32 *)g_009cf92c, 3, v3, 10, v3, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = v1;
    }
    return v1;
}
