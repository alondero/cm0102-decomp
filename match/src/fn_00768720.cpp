#include "match.h"
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    void fn_0068d0d0(s32, s16);
    s32 fn_00768720(s32, s32, s32, s32, s16, s32, s32);
    void fn_009302f0(s32, s32);
    s16 fn_00931d50(s32, s16, s32, u16, s32, s32);
};

s32 T::fn_00768720(s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s32 local_254;
    u8 local_24c[76];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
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
    v1 = fn_00944e46(12);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 339);
            v12 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v12;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 346);
            v12 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v12;
    }
    if (((T *)a3)->fn_00931d50(v1, 3, a4, a5, a6, a7) < 3) {
        return fn_009452ca(v1);
    }
    v2 = 0;
    *(s16 *)local_24c = *(s16 *)(a1 + 2);
    do {
        v4 = -1;
        v3 = *(s32 *)g_00ae23bc + *(s32 *)*(s32 *)(v1 + v2 * 4) * 110;
        *&local_254 = v3;
        if (a7 != 0) {
            ((T *)a7)->fn_0068d0d0((u32)&local_254, 4);
            v3 = *&local_254;
        }
        v5 = *(s32 *)(v3 + 57);
        if (v5 != 0) {
            v4 = *(s32 *)v5;
        }
        v11 = *(s32 *)(v3 + 4);
        if (v11 != 0) {
            v10 = *(s32 *)(v11 + 51);
        } else {
            v10 = -1;
        }
        v9 = *(s32 *)(v3 + 8);
        if (v9 != 0) {
            v8 = *(s32 *)(v9 + 51);
        } else {
            v8 = -1;
        }
        v7 = *(s32 *)(v3 + 12);
        if (v7 != 0) {
            v6 = *(s32 *)(v7 + 51);
        } else {
            v6 = -1;
        }
        if (v2 == 0) {
            *(s32 *)(local_24c + 2) = v10;
            *(s32 *)(local_24c + 6) = v8;
            *(s32 *)(local_24c + 10) = v6;
            *(s32 *)(local_24c + 22) = v4;
            *(s32 *)(local_24c + 14) = *(s32 *)v3;
        } else {
            if (v2 == 1) {
                *(s32 *)(local_24c + 26) = v10;
                *(s32 *)(local_24c + 30) = v8;
                *(s32 *)(local_24c + 34) = v6;
                *(s32 *)(local_24c + 46) = v4;
                *(s32 *)(local_24c + 38) = *(s32 *)v3;
            } else {
                *(s32 *)(local_24c + 50) = v10;
                *(s32 *)(local_24c + 54) = v8;
                *(s32 *)(local_24c + 58) = v6;
                *(s32 *)(local_24c + 70) = v4;
                *(s32 *)(local_24c + 62) = *(s32 *)v3;
            }
        }
        v2 = v2 + 1;
    } while (v2 < 3);
    ((T *)a2)->fn_009302f0((u32)local_24c, 1);
    return fn_009452ca(v1);
}
