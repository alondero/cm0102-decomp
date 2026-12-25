#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c368[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_009a7c44[];
extern "C" u8 g_009a7c68[];
extern "C" u8 g_009a7c94[];
extern "C" u8 g_009a7cc0[];
extern "C" s32 g_009cf55c;
extern "C" s32 g_009cf560;
extern "C" s32 g_009cf564;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004b4850(s32, s32, u16, s32);
s8 fn_004ba8f0(s16, s8);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_006701f0(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 fn_009465fc(s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_004bfa30(s32 a1, s16 a2, s16 a3, s8 a4, s32 a5, s32 a6)
{
    u8 local_32c[100];
    u8 local_2c8[100];
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v4 = 0;
    v3 = 0;
    v2 = 0;
    if (a5 == 0 || a6 < 103) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x25af);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a1 != 0) {
        v15 = g_009cf564;
        v5 = g_00ae23d0;
        if (*(s32 *)a1 == v15 && a2 == 1107) {
            a1 = g_009cf55c * 107 + v5;
            a2 = 0;
        }
        if (a1 != 0 && *(s32 *)a1 == v15 && a2 == 1110) {
            a1 = g_009cf560 * 107 + v5;
            a2 = 0;
        }
    }
    if (a4 == 1) {
        if (a1 != 0) {
            strcpy((s8 *)local_32c, (s8 *)(a1 + 4));
            v4 = *(s8 *)(a1 + 55);
        } else {
            *(s8 *)local_32c = 0;
        }
        fn_004b4850((u32)local_264, 100, a2, 0);
        v3 = fn_004ba8f0(a2, 0);
        fn_004b4850((u32)local_2c8, 100, a3, 0);
        v2 = fn_004ba8f0(a3, 0);
    } else if (a4 == 2) {
        if (a1 != 0) {
            strcpy((s8 *)local_32c, (s8 *)(a1 + 56));
            v4 = *(s8 *)(a1 + 82);
        } else {
            *(s8 *)local_32c = 0;
        }
        fn_004b4850((u32)local_264, 100, a2, 0);
        v3 = fn_004ba8f0(a2, 0);
        fn_004b4850((u32)local_2c8, 100, a3, 0);
        v2 = fn_004ba8f0(a3, 0);
    } else if (a4 == 3) {
        if (a1 != 0) {
            strcpy((s8 *)local_32c, (s8 *)(a1 + 56));
            v4 = *(s8 *)(a1 + 82);
        } else {
            *(s8 *)local_32c = 0;
        }
        fn_004b4850((u32)local_264, 100, a2, 1);
        v3 = fn_004ba8f0(a2, 1);
        fn_004b4850((u32)local_2c8, 100, a3, 1);
        v2 = fn_004ba8f0(a3, 1);
    }
    if (a1 != 0) {
        if (fn_0066f4d0() == 8 && (a2 != 0 || a3 != 0)) {
            v14 = fn_006701f0((u32)local_32c, (u32)g_00ad9c64, (u32)g_0099c368, 100, 100);
            strcpy((s8 *)local_32c, (s8 *)v14);
            if (a2 != 0) {
                v10 = *(s8 *)local_264;
                v12 = 0;
                if (v10 != 0) {
                    v13 = (u32)local_264;
                    do {
                        *(s8 *)v13 = fn_009465fc(v10);
                        v12 = v12 + 1;
                        v11 = v12;
                        v10 = *(s8 *)((u32)local_264 + v11);
                        v13 = (u32)local_264 + v11;
                    } while (v10 != 0);
                }
            }
            if (a3 != 0) {
                v6 = *(s8 *)local_2c8;
                v8 = 0;
                if (v6 != 0) {
                    v9 = (u32)local_2c8;
                    do {
                        *(s8 *)v9 = fn_009465fc(v6);
                        v8 = v8 + 1;
                        v7 = v8;
                        v6 = *(s8 *)((u32)local_2c8 + v7);
                        v9 = (u32)local_2c8 + v7;
                    } while (v6 != 0);
                }
            }
        }
        if (a2 != 0 && a3 != 0) {
            fn_0066f4e0(a5, (u32)g_009a7cc0, v4, v4, v3, v3, v2, v2, (u32)local_32c, (u32)local_264, (u32)local_2c8);
            return 1;
        }
        if (a2 != 0) {
            fn_0066f4e0(a5, (u32)g_009a7c94, v4, v4, v3, v3, (u32)local_32c, (u32)local_264);
            return 1;
        }
        if (a3 != 0) {
            fn_0066f4e0(a5, (u32)g_009a7c68, v4, v4, v2, v2, (u32)local_32c, (u32)local_2c8);
            return 1;
        }
        v1 = (u32)local_32c;
    } else if (a2 != 0) {
        if (a3 != 0) {
            fn_0066f4e0(a5, (u32)g_009a7c44, v3, v3, v2, v2, (u32)local_264, (u32)local_2c8);
            return 1;
        }
        v1 = (u32)local_264;
    } else {
        if (a3 != 0) {
            strcpy((s8 *)a5, (s8 *)(u32)local_2c8);
        }
        return 1;
    }
    strcpy((s8 *)a5, (s8 *)v1);
    return 1;
}
