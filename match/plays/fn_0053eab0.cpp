#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f0b8[];
extern "C" u8 g_0098f6ac[];
extern "C" u8 g_0099ec1c[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7408[];
extern "C" u8 g_009b7410[];
extern "C" u8 g_009b7418[];
extern "C" s32 g_009cf488;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_0053eab0(s32 a1, s32 a2, s16 a3, u8 a4)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    if (a1 == 0 || a2 == 0 || a3 < 105) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3dc7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = *(s32 *)(a1 + 4);
    v2 = *(s32 *)(a1 + 8);
    *(s8 *)a2 = 0;
    v4 = *(s32 *)(a1 + 22);
    if (v4 == 0 || *(s32 *)v4 != g_009cf488) {
        v3 = a4 - 1;
        switch ((s32)v3) {
        case 0:
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                case 1:
                    break;
                default:
                    if (v2 != 0) {
                        switch (strlen((s8 *)v2) + 1) {
                        case 1:
                            break;
                        default:
                            fn_00944c9f(a2, (u32)g_0098f0b8, v1, v2);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 1:
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                case 1:
                    break;
                default:
                    if (v2 != 0) {
                        switch (strlen((s8 *)v2) + 1) {
                        case 1:
                            break;
                        default:
                            fn_00944c9f(a2, (u32)g_009b7410, *(s8 *)v1, v2);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 2:
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                case 1:
                    break;
                default:
                    if (v2 != 0) {
                        switch (strlen((s8 *)v2) + 1) {
                        case 1:
                            break;
                        default:
                            fn_00944c9f(a2, (u32)g_0098f6ac, v2, v1);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 3:
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                case 1:
                    break;
                default:
                    if (v2 != 0) {
                        switch (strlen((s8 *)v2) + 1) {
                        case 1:
                            break;
                        default:
                            fn_00944c9f(a2, (u32)g_009b7408, v2, *(s8 *)v1);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 4:
            if (v2 != 0) {
                switch (strlen((s8 *)v2) + 1) {
                default:
                    goto L32_l;
                case 1:
                    goto L33_l;
                }
            } else {
                goto L33_l;
            }
            break;
        case 5:
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                default:
                    if (v2 != 0) {
                        switch (strlen((s8 *)v2) + 1) {
                        default:
                            fn_00944c9f(a2, (u32)g_009b7418, *(s8 *)v1, *(s8 *)v2);
                            return 1;
                        case 1:
                            break;
                        }
                    } else {
                        goto L45_l;
                    }
                    break;
                case 1:
                    break;
                }
            }
            if (v2 != 0) {
                switch (strlen((s8 *)v2) + 1) {
                default:
                    fn_00944c9f(a2, (u32)g_0099ec1c, *(s8 *)v2);
                    return 1;
                case 1:
                    break;
                }
            }
        L45_l:;
            ;
            if (v1 != 0) {
                switch (strlen((s8 *)v1) + 1) {
                default:
                    fn_00944c9f(a2, (u32)g_0099ec1c, *(s8 *)v1);
                    return 1;
                case 1:
                    break;
                }
            }
            return 1;
        default:
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3e29);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
    if (v2 != 0) {
        switch (strlen((s8 *)v2) + 1) {
        default:
            break;
        case 1:
            goto L33_l;
        }
    } else {
        goto L33_l;
    }
L32_l:;
    ;
    strcpy((s8 *)a2, (s8 *)v2);
    return 1;
L33_l:;
    ;
    if (v1 != 0) {
        switch (strlen((s8 *)v1) + 1) {
        default:
            strcpy((s8 *)a2, (s8 *)v1);
            break;
        case 1:
            break;
        }
    }
    return 1;
}
