#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d0[];
extern "C" u8 g_009cfad8[];
extern "C" u8 g_009cfadc[];
extern "C" u8 g_009cfae0[];
extern "C" u8 g_009cfae4[];
extern "C" u8 g_009cfae8[];
extern "C" u8 g_009cfaec[];
extern "C" u8 g_009cfaf0[];
extern "C" u8 g_009cfaf4[];
extern "C" u8 g_009cfaf8[];
extern "C" u8 g_009cfafc[];
extern "C" u8 g_009cfb00[];
extern "C" u8 g_009cfbf4[];
extern "C" u8 g_009cfce4[];
extern "C" u8 g_009cfce8[];
extern "C" u8 g_00a6a2a4[];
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
    void fn_0079dd80(s32);
};

void T::fn_0079dd80(s32 a1)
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
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 14;
    v31 = fn_00944e46(56);
    *(s32 *)(self + 4) = v31;
    if (v31 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6a2a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 107);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfbf4, 0x1770, 2500, -1, 1, 0, 0, a1, 0);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfad8, 0x1b58, 0x1194, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfadc, 0x1964, 3500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfae0, 0x1388, 2000, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfae4, 0x1388, 1500, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfae8, 0, 0, -1, 0, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 24) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfce4, 0, 0, *(s32 *)g_009cf5cc, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 28) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaec, 0x1770, 2000, *(s32 *)g_009cf5cc, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 32) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaf0, 0x1770, 2500, *(s32 *)g_009cf5cc, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 36) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaf4, 0x157c, 1500, *(s32 *)g_009cf5cc, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 40) = (s32)(u32)new fn_008af520(v4, v3++, *(s32 *)g_009cfce8, 0, 0, *(s32 *)g_009cf5d0, 1, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 44) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfaf8, 0x1194, 1000, *(s32 *)g_009cf5d0, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 48) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfafc, 0x1194, 1500, *(s32 *)g_009cf5d0, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 52) = (s32)(u32)new fn_0092fe80(v4, v3, *(s32 *)g_009cfb00, 4000, 500, *(s32 *)g_009cf5d0, 1, 0, 0, a1, 1);
    }
}
