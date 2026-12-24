#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b7420[];
extern "C" u8 g_009b7444[];
extern "C" u8 g_009b7464[];
extern "C" u8 g_009b7484[];
extern "C" u8 g_009b74f8[];
extern "C" u8 g_009b7528[];
extern "C" u8 g_009b756c[];
extern "C" u8 g_009b75b0[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_009b7600[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_009ccaa0[];
extern "C" u8 g_009ccab0[];
extern "C" u8 g_009ccacc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 fn_005b7580(s16 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_2c8[100];
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    v1 = *(s8 *)g_00ad9c64;
    *&*(s8 *)local_2c8 = v1;
    memset((s32 *)(local_2c8 + 1), 0, 99);
    *&*(s8 *)local_264 = v1;
    memset((s32 *)(local_264 + 1), 0, 99);
    if (a2 == 0 || a3 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3200);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)a2 = 0;
    if ((s8)(a1 & 1) != 0) {
        fn_0066f4e0(a2, (u32)g_009b7600);
        return 1;
    }
    if ((s8)(a1 & 2) != 0) {
        fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b75dc);
    } else {
        if ((s8)(a1 & 4) != 0) {
            fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b75b0);
        } else {
            if ((s8)(a1 & 8) != 0) {
                fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b756c);
            } else {
                if ((s8)(a1 & 16) != 0) {
                    fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b74f8);
                } else {
                    if ((s8)(a1 & 32) != 0) {
                        fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b7528);
                    } else {
                        if ((s8)(a1 & 64) != 0) {
                            fn_0066f4e0((u32)&*(s8 *)local_2c8, (u32)g_009b7484, (u32)g_00ad9c64);
                            goto L16_l;
                        }
                        if (a4 != 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3261);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return 0;
                        }
                    }
                }
            }
        }
    }
L16_l:;
    ;
    if ((s8)(a1 & 128) != 0) {
        fn_0066f4e0((u32)&*(s8 *)local_264, (u32)g_009b7444);
    } else {
        if ((s16)(a1 & 256) != 0) {
            fn_0066f4e0((u32)&*(s8 *)local_264, (u32)g_009ccacc);
        } else {
            if ((s16)(a1 & 512) != 0) {
                fn_0066f4e0((u32)&*(s8 *)local_264, (u32)g_009b7420);
            } else {
                if ((s16)(a1 & 1024) != 0) {
                    fn_0066f4e0((u32)&*(s8 *)local_264, (u32)g_009ccaa0);
                } else {
                    if ((s16)(a1 & 2048) != 0) {
                        fn_0066f4e0((u32)&*(s8 *)local_264, (u32)g_009b7464);
                    } else {
                        if (a4 != 0) {
                            {
                                u8 file_name_3[256];
                                u8 file_type_4[256];
                                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3306);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return 0;
                        }
                    }
                }
            }
        }
    }
    fn_0066f4e0(a2, (u32)g_009ccab0, (u32)&*(s8 *)local_2c8, (u32)&*(s8 *)local_264);
    return 1;
}
