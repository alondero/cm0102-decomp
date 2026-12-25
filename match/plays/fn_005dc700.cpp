#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd450[];
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf54c;
extern "C" s32 g_009cf714;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005dc700();
};

u32 T::fn_005dc700()
{
    u8 whole_frame[536];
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
    s16 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    *(s16 *)(self + 62) = 6;
    v12 = g_00ae23d0;
    v13 = g_009cf54c * 107;
    memset((s32 *)(*(u8 (*)[24])(whole_frame + 0)), 0, 24);
    v17 = *(s32 *)g_00ae235c;
    v19 = *(s32 *)g_00ae23b4;
    v11 = v13 + v12;
    v18 = 0;
    if (v17 > 0) {
        v15 = 0;
        do {
            v16 = 6;
            if (v15 >= 6) {
                goto L8_l;
            }
            if (*(s32 *)(v19 + 91) == v11) {
                v20 = *(s8 *)(v19 + 95);
                if (v20 < 7 && v20 > 0) {
                    v15 = v15 + 1;
                    *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 0)) + v20 * 4 - 4) = v19;
                }
            }
            v18 = v18 + 1;
            v19 = v19 + 581;
        } while (v18 < v17);
        v16 = 6;
    L8_l:;
        ;
        if (v15 == v16) {
            goto L22_l;
        }
    } else {
        v15 = 0;
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cd450, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 285);
        v7 = 0;
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        v8 = *(s32 *)g_00ae23b4;
        *(s32 *)g_00b67a34 = 0;
    }
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if (v15 >= 6) {
                break;
            }
            v14 = *(s32 *)(v8 + 83);
            if (v14 != 0 && *(s32 *)v14 == g_009cf314 && *(s32 *)(v8 + 91) == v11 && *(s8 *)(v8 + 95) > 6) {
                v9 = 0;
                v10 = (u32)(*(u8 (*)[24])(whole_frame + 0));
                while (v9 < 6) {
                    if (*(s32 *)v10 == 0) {
                        *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 0)) + v9 * 4) = v8;
                        break;
                    }
                    v9 = v9 + 1;
                    v10 = v10 + 4;
                }
                v15 = v15 + 1;
            }
            v7 = v7 + 1;
            v8 = v8 + 581;
        } while (v7 < *(s32 *)g_00ae235c);
    }
L22_l:;
    ;
    v6 = fn_00945501(*(s16 *)(self + 62), 6);
    *(s32 *)(self + 167) = v6;
    if (v6 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cd450, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 317);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    *(s32 *)(*(s32 *)(self + 167) + 30) = fn_004afd80(g_009cf714 * 107 + g_00ae23d0, 0);
    if (*(s32 *)(*(s32 *)(self + 167) + 30) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cd450, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 326);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = 24;
    do {
        v3 = 0;
        v5 = (u32)(*(u8 (*)[24])(whole_frame + 0));
        while (v3 < 6) {
            v4 = *(s32 *)v5;
            if (v4 != 0 && v4 != *(s32 *)(*(s32 *)(self + 167) + 30)) {
                *(s32 *)(*(s32 *)(self + 167) + v2) = *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 0)) + v3 * 4);
                *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 0)) + v3 * 4) = 0;
                break;
            }
            v3 = v3 + 1;
            v5 = v5 + 4;
        }
        v2 = v2 - 6;
    } while (v2 >= 0);
    v1 = 0;
    do {
        *(s8 *)(*(s32 *)(self + 167) + v1 + 4) = 0;
        *(s8 *)(*(s32 *)(self + 167) + v1 + 5) = 0;
        if (v1 >= 24) {
            *(s8 *)(*(s32 *)(self + 167) + v1 + 4) = 1;
        }
        v1 = v1 + 6;
    } while (v1 < 36);
    return 1;
}
