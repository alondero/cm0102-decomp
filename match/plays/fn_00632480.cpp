#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf63c;
extern "C" s32 g_009cf72c;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa1c;
extern "C" u8 g_009e9d94[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006699d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00632480();
};

u32 T::fn_00632480()
{
    u8 whole_frame[4512];
    s32 self = (s32)this;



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
    *(s16 *)(self + 62) = 2;
    v12 = fn_00944e46(12);
    v1 = 0;
    *(s32 *)(self + 167) = v12;
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9d94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 198);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if (fn_006699d0(g_00ae23a4 + g_009cfa14 * 198) == 0 && *(s16 *)(self + 64) != 2001) {
        v8 = *(s32 *)g_00ae23b4;
        if (*(s32 *)g_00ae235c > 0) {
            v7 = 0;
            v9 = (u32)(*(u8 (*)[4000])(whole_frame + 512));
            do {
                if (fn_0053b900(v8) != 0) {
                    break;
                }
                if (*(s16 *)(v8 + 128) > 1000) {
                    v11 = *(s32 *)(v8 + 83);
                    if (v11 != 0) {
                        v10 = *(s32 *)(v11 + 113);
                        if (v10 != 0 && *(s32 *)v10 == g_009cfa14) {
                            *(s32 *)v9 = v8;
                            v1 = v1 + 1;
                            v9 = v9 + 4;
                        }
                    }
                }
                v7 = v7 + 1;
                v8 = v8 + 581;
            } while (v7 < *(s32 *)g_00ae235c);
            if (v1 != 0) {
                fn_004afbd0((u32)(*(u8 (*)[4000])(whole_frame + 512)), v1, 1);
                v1 = 0;
                *(s32 *)*(s32 *)(self + 167) = *(s32 *)(*(u8 (*)[4000])(whole_frame + 512));
                goto L15_l;
            }
        }
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e9d94, v1, v1, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 234);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf72c * 107 + g_00ae23d0, v1);
    } else {
        *(s32 *)*(s32 *)(self + 167) = fn_004afd80(g_009cf72c * 107 + g_00ae23d0, 0);
        if (*(s32 *)*(s32 *)(self + 167) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009e9d94, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 209);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
    }
L15_l:;
    ;
    if (fn_006699d0(g_00ae23a4 + g_009cfa1c * 198) == 0 && *(s16 *)(self + 64) != 2001) {
        v3 = *(s32 *)g_00ae23b4;
        if (*(s32 *)g_00ae235c > 0) {
            v4 = (u32)(*(u8 (*)[4000])(whole_frame + 512));
            v2 = v1;
            do {
                if (fn_0053b900(v3) != 0) {
                    break;
                }
                if (*(s16 *)(v3 + 128) > 0x1388) {
                    v6 = *(s32 *)(v3 + 83);
                    if (v6 != 0) {
                        v5 = *(s32 *)(v6 + 113);
                        if (v5 != 0 && *(s32 *)v5 == g_009cfa1c) {
                            *(s32 *)v4 = v3;
                            v1 = v1 + 1;
                            v4 = v4 + 4;
                        }
                    }
                }
                v2 = v2 + 1;
                v3 = v3 + 581;
            } while (v2 < *(s32 *)g_00ae235c);
            if (v1 != 0) {
                fn_004afbd0((u32)(*(u8 (*)[4000])(whole_frame + 512)), v1, 1);
                *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)(*(u8 (*)[4000])(whole_frame + 512));
                goto L32_l;
            }
        }
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009e9d94, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 280);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, 0);
    } else {
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, v1);
        if (*(s32 *)(*(s32 *)(self + 167) + 6) == v1) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009e9d94, v1, v1, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 255);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
    }
L32_l:;
    ;
    *(s8 *)(*(s32 *)(self + 167) + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}
