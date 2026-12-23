#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1d08[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };
struct T {
    s16 fn_005b2ae0(s8, s32);
    void fn_005feb60(s8, s32, s32);
    s32 fn_00896660(s32, s32);
    s32 fn_008968f0(s32, s8, s32);
};

void T::fn_005feb60(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a3 == 0) {
        a3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a3 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1980);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    s32 n = *(s32 *)a3 - *(s32 *)g_00ae2364 + 16;
    if (n < 0 || n > *(s32 *)(self + 4) - 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1992);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s8 *)((s32)&((Tab *)self)->r[n].a[0x9b23] + a1) = a2;
    if (a1 == 3 && a2 != 0 && *(s32 *)(a3 + 57) != 0) {
        v4 = ((T *)*(s32 *)g_00de1d08)->fn_00896660(*(s32 *)(a3 + 57), 0);
        v1 = 0;
        do {
            v5 = ((T *)*(s32 *)g_00de1d08)->fn_008968f0(*(s32 *)(a3 + 57), v1, 0);
            if (v5 != 0) {
                *(s32 *)((s32)&((Tab *)self)->r[n].a[0x9b28] + v1 * 8) = *(s32 *)v5;
                if (v1 < 11) {
                    *(s32 *)((s32)&((Tab *)self)->r[n].a[0x9b2c] + v1 * 8) = ((T *)v4)->fn_005b2ae0(v1, 0);
                } else {
                    *(s32 *)((s32)&((Tab *)self)->r[n].a[0x9b2c] + v1 * 8) = -1;
                }
            } else {
                *(s32 *)((s32)&((Tab *)self)->r[n].a[0x9b28] + v1 * 8) = -1;
                *(s32 *)((s32)&((Tab *)self)->r[n].a[0x9b2c] + v1 * 8) = -1;
            }
            v1 = v1 + 1;
        } while (v1 < 16);
        return;
    }
    goto L21_l;
L21_l:;
    ;
}
