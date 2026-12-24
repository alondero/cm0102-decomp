#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec04[];
extern "C" u8 g_009b7428[];
extern "C" u8 g_009b744c[];
extern "C" u8 g_009b746c[];
extern "C" u8 g_009b74b4[];
extern "C" u8 g_009b7508[];
extern "C" u8 g_009b7544[];
extern "C" u8 g_009b7588[];
extern "C" u8 g_009b75c0[];
extern "C" u8 g_009b75e4[];
extern "C" u8 g_009b7610[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);

u32 fn_005b7810(s16 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_210[8];
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    if (a2 == 0 || a3 < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3340);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)a2 = 0;
    if ((s8)(a1 & 1) != 0) {
        fn_0066f4e0(a2, (u32)g_009b7610, (u32)g_00ad9c64);
        return 1;
    }
    if ((s8)(a1 & 2) != 0) {
        fn_0066f4e0((u32)local_210, (u32)g_009b75e4, (u32)g_00ad9c64);
    } else {
        if ((s8)(a1 & 4) != 0) {
            fn_0066f4e0((u32)local_210, (u32)g_009b75c0, (u32)g_00ad9c64);
        } else {
            if ((s8)(a1 & 8) != 0) {
                fn_0066f4e0((u32)local_210, (u32)g_009b7588, (u32)g_00ad9c64);
            } else {
                if ((s8)(a1 & 16) != 0) {
                    fn_0066f4e0((u32)local_210, (u32)g_009b7508, (u32)g_00ad9c64);
                } else {
                    if ((s8)(a1 & 32) != 0) {
                        fn_0066f4e0((u32)local_210, (u32)g_009b7544, (u32)g_00ad9c64);
                    } else {
                        if ((s8)(a1 & 64) != 0) {
                            fn_0066f4e0((u32)local_210, (u32)g_009b74b4, (u32)g_00ad9c64);
                        } else {
                            {
                                u8 file_name_2[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_2, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 3399);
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
    if (a4 != 0 && strlen((s8 *)local_210) > 1) {
        fn_00944c9f(a2, (u32)local_210);
        return 1;
    }
    if ((s8)(a1 & 128) != 0) {
        fn_0066f4e0((u32)local_208, (u32)g_009b744c, (u32)g_00ad9c64);
    } else {
        if ((s16)(a1 & 256) != 0) {
            fn_0066f4e0((u32)local_208, (u32)g_009b7428, (u32)g_00ad9c64);
        } else {
            if ((s16)(a1 & 512) != 0) {
                fn_0066f4e0((u32)local_208, (u32)g_009b7428, (u32)g_00ad9c64);
            } else {
                if ((s16)(a1 & 1024) != 0) {
                    fn_0066f4e0((u32)local_208, (u32)g_009b7428, (u32)g_00ad9c64);
                } else {
                    if ((s16)(a1 & 2048) != 0) {
                        fn_0066f4e0((u32)local_208, (u32)g_009b746c, (u32)g_00ad9c64);
                    } else {
                        {
                            u8 file_name_3[256];
                            u8 file_type_3[256];
                            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_3);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 3449);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
            }
        }
    }
    fn_00944c9f(a2, (u32)g_0099ec04, (u32)local_210, (u32)local_208);
    return 1;
}
