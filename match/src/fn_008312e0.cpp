#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf6e8[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cf6f4[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a81dac[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_006699d0(s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_005837c0 { u8 body[0xb2]; fn_005837c0(s16, s32); };
struct fn_009022e0 { u8 body[179]; fn_009022e0(s16, s32); };
struct fn_00632fb0 { u8 body[182]; fn_00632fb0(s16, s32); };
struct fn_0057a100 { u8 body[178]; fn_0057a100(s16, s32); };
struct T {
    s32 fn_0057a100(u16, s32);
    s32 fn_00632fb0(u16, s32);
    s32 fn_009022e0(u16, s32);
};

s32 fn_008312e0(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 year;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2fac);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    } else {
        *(s16 *)(a1 + 50) = 23;
        *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
        *(s8 *)(a1 + 52) = 5;
        *(s16 *)(a1 + 55) = -1;
        *(s16 *)(a1 + 65) = 20;
        *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92;
        *(s8 *)(a1 + 67) = 4;
        *(s16 *)(a1 + 70) = 5;
        if (fn_006699d0(*(s32 *)(a1 + 4)) != 0) {
            *(s32 *)(a1 + 12) = 4;
            v11 = fn_00945501(16, 1);
            *(s32 *)(a1 + 16) = v11;
            if (v11 == 0) {
                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x2fcd, (u32)g_00a81dac);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                return 0;
            }
            *(s32 *)*(s32 *)(a1 + 16) = (s32)new fn_005837c0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf6e8 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)new fn_009022e0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf6f0 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)new fn_00632fb0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf6f8 * 107 + *(s32 *)g_00ae23d0);
            *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)new fn_0057a100(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf6f4 * 107 + *(s32 *)g_00ae23d0);
        } else {
            *(s32 *)(a1 + 12) = 0;
            *(s32 *)(a1 + 16) = 0;
        }
        Date o_frame(21, 5, 2001, -1);
        *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
        *(s16 *)(a1 + 27) = 2001;
        *(s8 *)(a1 + 29) = 1;
        *(s32 *)(a1 + 38) = 0;
        return 1;
    }
    
}
