#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf65c[];
extern "C" u8 g_009cf768[];
extern "C" u8 g_009cfc4c[];
extern "C" u8 g_009cfc50[];
extern "C" u8 g_009cfc54[];
extern "C" u8 g_009cfc58[];
extern "C" u8 g_009cfc5c[];
extern "C" u8 g_009cfcac[];
extern "C" u8 g_009cfcb0[];
extern "C" u8 g_009cfd38[];
extern "C" u8 g_009eaf84[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct T {
    u32 fn_00666720(s32);
};

u32 T::fn_00666720(s32 a1)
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
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 8;
    v19 = fn_00944e46(32);
    *(s32 *)(self + 4) = v19;
    if (v19 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eaf84, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 102);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfc58, 0x1388, 0, -1, 0, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfc4c, 0x157c, 1500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfc50, 0x1388, 500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfc54, 3000, 100, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfcac, 2000, 0, *(s32 *)g_009cf65c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfc5c, 3000, 100, *(s32 *)g_009cf65c, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfcb0, 1000, 0, *(s32 *)g_009cf768, 1, 0, a1, 1);
        v1 = (u32)new fn_008af520(v4, v3, *(s32 *)g_009cfd38, 1500, 50, *(s32 *)g_009cf768, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = v1;
    }
    return v1;
}
