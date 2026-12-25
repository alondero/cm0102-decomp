#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_0053b9a0(s32 a1, s8 a2, s32 a3)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u32 v28;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x34be);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b5ac8, a3, a3, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x34c5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v28 = a2 - 1;
    switch ((s32)v28) {
    case 0:
        v27 = *(s32 *)(a1 + 191);
        break;
    case 1:
    case 2:
    case 3:
        v16 = 0;
        v26 = a1 + 195;
        while (v16 < 3) {
            v25 = *(s32 *)v26;
            if (v25 == 0 || v25 == a3) {
                goto L15_l;
            }
            v16 = v16 + 1;
            v26 = v26 + 4;
        }
        return 0;
    case 4:
        v27 = *(s32 *)(a1 + 207);
        break;
    case 5:
    case 6:
        v27 = *(s32 *)(a1 + 211);
        break;
    case 7:
        v22 = 0;
        v24 = a1 + 415;
        while (v22 < 5) {
            v23 = *(s32 *)v24;
            if (v23 == 0 || v23 == a3) {
                if (v22 >= 5) {
                    return 0;
                }
                goto L72_l;
            }
            v22 = v22 + 1;
            v24 = v24 + 4;
        }
        return 0;
    case 8:
        v19 = 0;
        v21 = a1 + 435;
        while (v19 < 7) {
            v20 = *(s32 *)v21;
            if (v20 == 0 || v20 == a3) {
                if (v19 >= 7) {
                    return 0;
                }
                goto L72_l;
            }
            v19 = v19 + 1;
            v21 = v21 + 4;
        }
        return 0;
    case 9:
        v16 = 0;
        v18 = a1 + 463;
        while (v16 < 3) {
            v17 = *(s32 *)v18;
            if (v17 == 0 || v17 == a3) {
                goto L15_l;
            }
            v16 = v16 + 1;
            v18 = v18 + 4;
        }
        return 0;
    case 10:
        v7 = 0;
        v15 = a1 + 215;
        while (v7 < 50) {
            v14 = *(s32 *)v15;
            if (v14 == 0 || v14 == a3) {
                goto L59_l;
            }
            v7 = v7 + 1;
            v15 = v15 + 4;
        }
        return 0;
    case 11:
        v13 = *(s32 *)(a1 + 207);
        if (v13 != 0 && v13 != a3) {
            goto L78_l;
        }
        v7 = 0;
        v12 = a1 + 215;
        while (v7 < 50) {
            v11 = *(s32 *)v12;
            if (v11 == 0 || v11 == a3) {
                goto L59_l;
            }
            v7 = v7 + 1;
            v12 = v12 + 4;
        }
        return 0;
    case 12:
        v10 = *(s32 *)(a1 + 211);
        if (v10 != 0 && v10 != a3) {
            goto L78_l;
        }
        v7 = 0;
        v9 = a1 + 215;
        while (v7 < 50) {
            v8 = *(s32 *)v9;
            if (v8 == 0 || v8 == a3) {
                goto L59_l;
            }
            v7 = v7 + 1;
            v9 = v9 + 4;
        }
        return 0;
    case 14:
        v4 = 0;
        v6 = a1 + 415;
        while (v4 < 5) {
            v5 = *(s32 *)v6;
            if (v5 == 0 || v5 == a3) {
                if (v4 < 5) {
                    v1 = 0;
                    v3 = a1 + 215;
                    while (v1 < 50) {
                        v2 = *(s32 *)v3;
                        if (v2 == 0 || v2 == a3) {
                            if (v1 < 50) {
                                goto L72_l;
                            }
                            goto L78_l;
                        }
                        v1 = v1 + 1;
                        v3 = v3 + 4;
                    }
                    return 0;
                }
                goto L78_l;
            }
            v4 = v4 + 1;
            v6 = v6 + 4;
        }
        return 0;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x3584);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (v27 != 0 && v27 != a3) {
        return 0;
    }
    goto L72_l;
L15_l:;
    ;
    if (v16 < 3) {
        goto L72_l;
    }
L18_l:;
    ;
    return 0;
L59_l:;
    ;
    if (v7 >= 50) {
        goto L18_l;
    }
L72_l:;
    ;
    return 1;
L78_l:;
    ;
    return 0;
}
