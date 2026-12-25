#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7634[];
extern "C" u8 g_009b7658[];
extern "C" u8 g_009b7678[];
extern "C" u8 g_009b76a0[];
extern "C" u8 g_009b76c8[];
extern "C" u8 g_009b76e8[];
extern "C" u8 g_009b770c[];
extern "C" u8 g_009b7734[];
extern "C" u8 g_009b7750[];
extern "C" u8 g_009b776c[];
extern "C" u8 g_009b778c[];
extern "C" u8 g_009b77ac[];
extern "C" u8 g_009b77cc[];
extern "C" u8 g_009b77f0[];
extern "C" u8 g_009b7814[];
extern "C" u8 g_009b7830[];
extern "C" u8 g_009b784c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_00542100(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6)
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
    u32 v23;
    if (a4 < 71) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x460f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v23 = a5 - 1;
    switch ((s32)v23) {
    case 2:
        if (a1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x349f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else {
            v20 = *(s32 *)g_00ae2350;
            v22 = *(s32 *)a1;
            v21 = *(s32 *)g_00ae235c;
            if (v22 >= v21 - v20 * 2) {
                if (a2 != 0) {
                    v8 = *(s8 *)(a1 + 55);
                    if (a6 != 0) {
                        fn_0066f4e0(a3, (u32)g_009b7830, v8, v8, a1 + 4);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b7814, v8, v8, a1 + 4);
                    return 1;
                }
                if (v22 >= v21 - v20) {
                    v7 = *(s8 *)(a1 + 55);
                    if (*(s8 *)(*(s32 *)*(s32 *)(a1 + 83) + *(s32 *)(g_00b74318 + 54)) != 0) {
                        fn_0066f4e0(a3, (u32)g_009b77f0, v7, v7, a1 + 4);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b77cc, v7, v7, a1 + 4);
                    return 1;
                }
                v12 = a1 + 4;
                goto L46_l;
            }
        }
        if (a2 != 0) {
            fn_0066f4e0(a3, (u32)g_009b784c, *(s8 *)(a1 + 55), *(s8 *)(a1 + 55), a1 + 4);
            return 1;
        }
        v19 = a1 + 4;
        break;
    case 1:
        if (a1 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x349f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else {
            v16 = *(s32 *)g_00ae2350;
            v18 = *(s32 *)a1;
            v17 = *(s32 *)g_00ae235c;
            if (v18 >= v17 - v16 * 2) {
                if (a2 != 0) {
                    v5 = *(s8 *)(a1 + 82);
                    if (a6 != 0) {
                        fn_0066f4e0(a3, (u32)g_009b7830, v5, v5, a1 + 56);
                        return 1;
                    }
                    goto L40_l;
                }
                if (v18 >= v17 - v16) {
                    v6 = *(s8 *)(a1 + 82);
                    if (*(s8 *)(*(s32 *)*(s32 *)(a1 + 83) + *(s32 *)(g_00b74318 + 54)) != 0) {
                        fn_0066f4e0(a3, (u32)g_009b778c, v6, v6, a1 + 56);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b776c, v6, v6, a1 + 56);
                    return 1;
                }
                goto L45_l;
            }
        }
        if (a2 != 0) {
            fn_0066f4e0(a3, (u32)g_009b77ac, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
            return 1;
        }
        goto L47_l;
    case 0:
        if (a1 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x349f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else {
            v13 = *(s32 *)g_00ae2350;
            v15 = *(s32 *)a1;
            v14 = *(s32 *)g_00ae235c;
            if (v15 >= v14 - v13 * 2) {
                if (a2 != 0) {
                    v5 = *(s8 *)(a1 + 82);
                    if (a6 != 0) {
                        fn_0066f4e0(a3, (u32)g_009b7830, v5, v5, a1 + 56);
                        return 1;
                    }
                    goto L40_l;
                }
                if (v15 >= v14 - v13) {
                    v4 = *(s8 *)(a1 + 82);
                    if (*(s8 *)(*(s32 *)*(s32 *)(a1 + 83) + *(s32 *)(g_00b74318 + 54)) != 0) {
                        fn_0066f4e0(a3, (u32)g_009b7750, v4, v4, a1 + 56);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b7734, v4, v4, a1 + 56);
                    return 1;
                }
                goto L45_l;
            }
        }
        if (a2 != 0) {
            fn_0066f4e0(a3, (u32)g_009b784c, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
            return 1;
        }
        goto L47_l;
    case 3:
        if (a1 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x349f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else {
            v9 = *(s32 *)g_00ae2350;
            v11 = *(s32 *)a1;
            v10 = *(s32 *)g_00ae235c;
            if (v11 >= v10 - v9 * 2) {
                if (a2 != 0) {
                    v3 = *(s8 *)(a1 + 82);
                    if (a6 != 0) {
                        fn_0066f4e0(a3, (u32)g_009b76e8, v3, v3, a1 + 56);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b76c8, v3, v3, a1 + 56);
                    return 1;
                }
                if (v11 >= v10 - v9) {
                    v2 = *(s8 *)(a1 + 82);
                    if (*(s8 *)(*(s32 *)*(s32 *)(a1 + 83) + *(s32 *)(g_00b74318 + 54)) != 0) {
                        fn_0066f4e0(a3, (u32)g_009b76a0, v2, v2, a1 + 56);
                        return 1;
                    }
                    fn_0066f4e0(a3, (u32)g_009b7678, v2, v2, a1 + 56);
                    return 1;
                }
                fn_0066f4e0(a3, (u32)g_009b7658, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
                return 1;
            }
        }
        v1 = *(s8 *)(a1 + 82);
        if (a2 != 0) {
            fn_0066f4e0(a3, (u32)g_009b770c, v1, v1, a1 + 56);
            return 1;
        }
        fn_0066f4e0(a3, (u32)g_009b7634, v1, v1, a1 + 56);
        return 1;
    default:
        return 1;
    }
L19_l:;
    ;
    strcpy((s8 *)a3, (s8 *)v19);
    return 1;
L40_l:;
    ;
    fn_0066f4e0(a3, (u32)g_009b7814, v5, v5, a1 + 56);
    return 1;
L45_l:;
    ;
    v12 = a1 + 56;
L46_l:;
    ;
    strcpy((s8 *)a3, (s8 *)v12);
    return 1;
L47_l:;
    ;
    v19 = a1 + 56;
    goto L19_l;
}
