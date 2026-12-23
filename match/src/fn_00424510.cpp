#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989dfc[];
extern "C" u8 g_009cf59c[];
extern "C" u8 g_009cf5a0[];
extern "C" u8 g_009cf7c4[];
extern "C" u8 g_009cfaa4[];
extern "C" u8 g_009cfaac[];
extern "C" u8 g_009cfbd0[];
extern "C" u8 g_009cfcf8[];
extern "C" u8 g_009cfcfc[];
extern "C" u8 g_009cfd54[];
extern "C" u8 g_009cfd58[];
extern "C" u8 g_009cfd5c[];
extern "C" u8 g_009cfd60[];
extern "C" u8 g_009cfd68[];
extern "C" u8 g_009cff3c[];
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
    u32 fn_00424510(s32);
};

u32 T::fn_00424510(s32 a1)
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
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 11;
    v25 = fn_00944e46(44);
    *(s32 *)(self + 4) = v25;
    if (v25 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989dfc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 105);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfbd0, 0x1770, 1500, -1, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaa4, 0x1388, 2500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfcf8, 0, 0, *(s32 *)g_009cf59c, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd54, 3000, 1500, *(s32 *)g_009cf59c, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaac, 0x1388, 1500, *(s32 *)g_009cf59c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd58, 4000, 1500, *(s32 *)g_009cf59c, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfcfc, 0, 0, *(s32 *)g_009cf5a0, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfd5c, 1500, 750, *(s32 *)g_009cf5a0, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cff3c, 1000, 700, *(s32 *)g_009cf5a0, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfd60, 0, 0, *(s32 *)g_009cf7c4, 1, 0, a1, 1);
        v1 = (u32)new fn_0092fe80(v4, v3, *(s32 *)g_009cfd68, 750, 350, *(s32 *)g_009cf7c4, 1, 0, 1, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 40) = v1;
    }
    return v1;
}
