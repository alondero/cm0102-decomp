#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009cfb94[];
extern "C" u8 g_009cfb98[];
extern "C" u8 g_009cfb9c[];
extern "C" u8 g_009cfba0[];
extern "C" u8 g_009cfba4[];
extern "C" u8 g_009cfba8[];
extern "C" u8 g_009cfc3c[];
extern "C" u8 g_00aa1f80[];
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
    u32 fn_00906ac0(s32);
};

u32 T::fn_00906ac0(s32 a1)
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
    s16 v17;
    s32 v18;
    v17 = *(s16 *)g_00ae2c92;
    v3 = 0;
    v4 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 7;
    v18 = fn_00944e46(28);
    *(s32 *)(self + 4) = v18;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1f80, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 112);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_00766e10(v4, v3++, *(s32 *)g_009cfba8, 3000, 0, *(s32 *)g_009cf590, 3, v17, 10, v17, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfc3c, 0x1388, 0, *(s32 *)g_009cf590, 0, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfba0, 0x1388, 500, *(s32 *)g_009cf590, 0, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb94, 0x1388, 500, *(s32 *)g_009cf590, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb98, 0x1388, 500, *(s32 *)g_009cf590, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfb9c, 4000, 500, *(s32 *)g_009cf590, 0, 0, 0, a1, 1);
        v1 = (u32)new fn_008af520(v4, v3, *(s32 *)g_009cfba4, 3500, 100, *(s32 *)g_009cf590, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = v1;
    }
    return v1;
}
