#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf0d8[];
extern "C" u8 g_009cf6e8[];
extern "C" u8 g_009cf6ec[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005fad20();
};

u32 T::fn_005fad20()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    v12 = *(s32 *)g_00ae2350;
    v6 = 0;
    memset((s32 *)local_200, 0, 200);
    v14 = *(s32 *)g_00ae23a8;
    for (v13 = 0; v13 < v12; v13 = v13 + 1, v14 = v14 + 290) {
        if (v6 >= 50) {
            break;
        }
        if (*(s32 *)(v14 + 113) != 0 && *(s32 *)*(s32 *)(v14 + 113) == *(s32 *)g_009cfa10 && *(s8 *)(v14 + 126) == 1 && *(s8 *)(v14 + 133) > 7 && *(s32 *)(v14 + 128) != 0 && *(s32 *)(*(s32 *)(v14 + 128) + 60) > 0x9c40) {
            v16 = 0;
            v15 = 0;
            if (v6 > 0) {
                while (v16 < v6) {
                    if (v15 != 0) {
                        goto L15_l;
                    }
                    if (*(s32 *)((u32)local_200 + v16 * 4) == v14) {
                        v15 = 1;
                    }
                    v16 = v16 + 1;
                }
                if (v15 != 0) {
                    goto L15_l;
                }
            }
            *(s32 *)((u32)local_200 + v6++ * 4) = v14;
        }
    L15_l:;
        ;
    }
    if (v6 < 3) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf0d8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 949);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    v5 = v6;
    if (v5 > 0) {
        v8 = (u32)local_200;
        v4 = v5;
        while (v4 != 0) {
            v10 = fn_0090cfc0(v5);
            v7 = *(s32 *)v8;
            v9 = v8 + 4;
            v4 = v4 - 1;
            *(s32 *)v8 = *(s32 *)((u32)local_200 + v10 * 4);
            *(s32 *)((u32)local_200 + v10 * 4) = v7;
            v8 = v9;
        }
    }
    v1 = *(s32 *)self;
    v2 = 0;
    v3 = 0;
    for (; v2 < *(s16 *)(self + 4); v2 = v2 + 1, v1 = v1 + 34) {
        if (v3 < 3 && (*(s32 *)v1 == *(s32 *)g_009cf6e8 || *(s32 *)v1 == *(s32 *)g_009cf6f0 || *(s32 *)v1 == *(s32 *)g_009cf6ec)) {
            *(s32 *)(v1 + 6) = *(s32 *)*(s32 *)((u32)local_200 + v3++ * 4);
        }
    }
    return v1;
}
