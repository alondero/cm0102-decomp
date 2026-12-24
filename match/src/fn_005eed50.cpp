#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdc60[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae291c[];
extern "C" u8 g_00ae2920[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
s32 fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
void fn_005e42b0(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_005ee590(s32);
    u32 fn_005eed50(s32, s32);
};

u32 T::fn_005eed50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v3 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cdc60, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 559);
            v9 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v9;
    }
    if ((*(s32 *)(self + 12) & 1024) != 0) {
        v7 = *(s32 *)(self + 92);
        if (v7 != 0) {
            v8 = strcmp((s8 *)g_00ae2920, (s8 *)(self + 128));
            if (v8 == 0) {
                *(s16 *)g_00ae291c -= 1;
                *(s32 *)(self + 92) = 0;
            } else {
                fn_005e42b0(v7);
                *(s32 *)(self + 92) = 0;
            }
        }
    }
    v5 = self + 128;
    strcpy((s8 *)v5, (s8 *)a1);
    if ((s8)(*(s8 *)(self + 12) & 8) != 0) {
        v6 = *(s32 *)(self + 84);
        if (v6 != 0) {
            strcpy((s8 *)v6, (s8 *)v5);
        }
        v3 = 0;
    }
    v2 = *(s16 *)g_00b77c7a * 768;
    if (*(s32 *)(*(s32 *)((u32)g_00b74c4c + v2) + 0x12f545) != v3) {
        if (a2 != v3) {
            v4 = *(s32 *)(self + 76);
            if (v4 != v3) {
                fn_005e3fd0(*(s32 *)(self + 16), *(s32 *)(self + 20), v4);
                fn_005e42b0(*(s32 *)(self + 76));
                *(s32 *)(self + 76) = v3;
            }
            ((T *)self)->fn_005ee590(v3);
            v1 = fn_005e2eb0(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28));
            return v1;
        }
    }
    return v2;
}
