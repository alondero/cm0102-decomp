#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf8d8[];
extern "C" u8 g_009cf8dc[];
extern "C" u8 g_009cfec8[];
extern "C" u8 g_009cfecc[];
extern "C" u8 g_009cfed0[];
extern "C" u8 g_009cfed4[];
extern "C" u8 g_009cfed8[];
extern "C" u8 g_009cfedc[];
extern "C" u8 g_00aa1970[];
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
    u32 fn_00901d00(s32);
};

u32 T::fn_00901d00(s32 a1)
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
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 6;
    v15 = fn_00944e46(24);
    *(s32 *)(self + 4) = v15;
    if (v15 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1970, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 100);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfec8, 3000, 1500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfecc, 2000, 1000, -1, 0, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfed0, 0, 0, *(s32 *)g_009cf8d8, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfed4, 0, 0, *(s32 *)g_009cf8d8, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfed8, 0, 0, *(s32 *)g_009cf8dc, 0, 0, a1, 1);
        v1 = (u32)new fn_008af520(v4, v3, *(s32 *)g_009cfedc, 0, 0, *(s32 *)g_009cf8dc, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = v1;
    }
    return v1;
}
