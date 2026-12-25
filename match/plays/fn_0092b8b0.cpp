#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf63c;
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa1c;
extern "C" u8 g_00ad5848[];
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
    u32 fn_0092b8b0();
};

u32 T::fn_0092b8b0()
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    *(s16 *)(self + 62) = 2;
    v18 = fn_00944e46(12);
    v4 = 0;
    *(s32 *)(self + 167) = v18;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5848, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 198);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if (fn_006699d0(g_00ae23a4 + g_009cfa10 * 198) == 0 && *(s16 *)(self + 64) != 2001) {
        v14 = *(s32 *)g_00ae23b4;
        if (*(s32 *)g_00ae235c > 0) {
            v13 = 0;
            v15 = (u32)(*(u8 (*)[4000])(whole_frame + 512));
            do {
                if (fn_0053b900(v14) != 0) {
                    break;
                }
                if (*(s16 *)(v14 + 128) > 0x1388) {
                    v17 = *(s32 *)(v14 + 83);
                    if (v17 != 0) {
                        v16 = *(s32 *)(v17 + 113);
                        if (v16 != 0 && *(s32 *)v16 == g_009cfa10) {
                            *(s32 *)v15 = v14;
                            v4 = v4 + 1;
                            v15 = v15 + 4;
                        }
                    }
                }
                v13 = v13 + 1;
                v14 = v14 + 581;
            } while (v13 < *(s32 *)g_00ae235c);
            if (v4 != 0) {
                fn_004afbd0((u32)(*(u8 (*)[4000])(whole_frame + 512)), v4, 1);
                v4 = 0;
                *(s32 *)*(s32 *)(self + 167) = *(s32 *)(*(u8 (*)[4000])(whole_frame + 512));
                goto L15_l;
            }
        }
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad5848, v4, v4, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 234);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
            *(s32 *)g_00b67a34 = v4;
        }
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf6e8 * 107 + g_00ae23d0, v4);
    } else {
        *(s32 *)*(s32 *)(self + 167) = fn_004afd80(g_009cf6e8 * 107 + g_00ae23d0, 0);
        if (*(s32 *)*(s32 *)(self + 167) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00ad5848, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 209);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v4;
            }
            return 0;
        }
    }
L15_l:;
    ;
    if (fn_006699d0(g_00ae23a4 + g_009cfa1c * 198) == 0 && *(s16 *)(self + 64) != 2001) {
        v9 = *(s32 *)g_00ae23b4;
        if (*(s32 *)g_00ae235c > 0) {
            v10 = (u32)(*(u8 (*)[4000])(whole_frame + 512));
            v8 = v4;
            do {
                if (fn_0053b900(v9) != 0) {
                    break;
                }
                if (*(s16 *)(v9 + 128) > 0x1388) {
                    v12 = *(s32 *)(v9 + 83);
                    if (v12 != 0) {
                        v11 = *(s32 *)(v12 + 113);
                        if (v11 != 0 && *(s32 *)v11 == g_009cfa1c) {
                            *(s32 *)v10 = v9;
                            v4 = v4 + 1;
                            v10 = v10 + 4;
                        }
                    }
                }
                v8 = v8 + 1;
                v9 = v9 + 581;
            } while (v8 < *(s32 *)g_00ae235c);
            if (v4 != 0) {
                fn_004afbd0((u32)(*(u8 (*)[4000])(whole_frame + 512)), v4, 1);
                *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)(*(u8 (*)[4000])(whole_frame + 512));
                goto L44_l;
            }
        }
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad5848, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 298);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, 0);
    } else {
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, v4);
        v7 = *(s32 *)(*(s32 *)(self + 167) + 6);
        if (v7 == v4) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00ad5848, v4, v4, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 255);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
                *(s32 *)g_00b67a34 = v4;
            }
            return 0;
        }
        v6 = *(s32 *)(v7 + 83);
        if (v6 != v4) {
            v5 = *(s32 *)(v6 + 113);
            if (v5 != v4 && *(s32 *)v5 == g_009cfa1c) {
                v1 = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, 1);
                v3 = *(s32 *)(v1 + 83);
                if (v3 != v4) {
                    v2 = *(s32 *)(v3 + 113);
                    if (v2 != v4 && *(s32 *)v2 == g_009cfa1c) {
                        *(s32 *)(*(s32 *)(self + 167) + 6) = v1;
                    }
                }
            }
        }
    }
L44_l:;
    ;
    *(s8 *)(*(s32 *)(self + 167) + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}
