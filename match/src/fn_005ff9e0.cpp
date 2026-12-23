#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_009cf164[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };
struct T {
    u32 fn_005ff9e0(s32);
};

u32 T::fn_005ff9e0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 2326);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = fn_009326e0(a1, (u32)g_009cf164, 1, 22, 4);
    *&local_204 = v5;
    if (v5 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 2334);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = self + 4;
    if (fn_00932e10(v1, 4, 1, v5) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 2341);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)&local_204);
        return 0;
    }
        for (v4 = 0; v4 < *(s32 *)v1; v4++) {
            fn_00932e10((s32)&((Tab *)self)->r[v4], 0x1ecd, 2, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a01], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a05], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a09], 80, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a59], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a5d], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a61], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a65], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a69], 1, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a6a], 1, 50, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9a9c], 1, 50, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9ace], 4, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9ad2], 2, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9ad4], 79, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9ba8], 1, 260, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9cac], 1, 1040, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0xa0bc], 1, 260, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0xa1c0], 1, 1040, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0xa5d0], 1, 260, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0xa6d4], 15, 1, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9b23], 1, 5, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0x9b28], 8, 16, *&local_204);
            fn_00932e10((s32)&((Tab *)self)->r[v4].a[0xa6eb], 4, 1, *&local_204);
            fn_00932e10(*(s32 *)&((Tab *)self)->r[v4].a[0xa6e3], 30, *(s32 *)&((Tab *)self)->r[v4].a[0xa6eb], *&local_204);
            }
    if (fn_00932e10(self + 8, 4, 1, *&local_204) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009cf11c, v2, v2, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 2381);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00932b00((u32)&local_204);
        return 0;
    }
    if (fn_00932e10(self + 12, 4, 1, *&local_204) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009cf11c, v2, v2, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 2389);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00932b00((u32)&local_204);
        return 0;
    }
    for (v3 = 0; v3 < *(s32 *)v1; v3++) {
            fn_00932e10((s32)&((Tab *)self)->r[v3].a[0x3d9a], 0x1ecd, 3, *&local_204);
            }
    fn_00932b00((u32)&local_204);
    return 1;
}
