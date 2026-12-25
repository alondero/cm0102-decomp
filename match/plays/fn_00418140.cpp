#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880b0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u16 fn_00418140(s32);
};

u16 T::fn_00418140(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s16 v10;
    s32 v11;
    if (*(s16 *)(self + 4) != 0) {
        v11 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
        if (v11 < 0 || v11 >= 16) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 591);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return -2;
        }
        v10 = *(s16 *)(self + v11 * 2 + 8);
        if (v10 > -1) {
            return v10;
        }
        v9 = *(s8 *)(self + 40);
        switch ((s32)v9) {
        case 0:
            v8 = *(s32 *)(a1 + 57);
            if (v8 != 0) {
                v2 = *(s32 *)(self + 41);
                if (*(s32 *)v8 == v2) {
                    if (v2 != -1) {
                        goto L24_l;
                    }
                    goto L34_l;
                }
                goto L34_l;
            }
            goto L34_l;
        case 1:
            v7 = *(s32 *)(a1 + 57);
            if (v7 != 0) {
                v6 = *(s32 *)(v7 + 83);
                if (v6 != 0) {
                    v1 = *(s32 *)(self + 45);
                    if (*(s32 *)v6 == v1) {
                        if (v1 != -1) {
                            goto L24_l;
                        }
                        goto L34_l;
                    }
                    goto L34_l;
                }
                goto L34_l;
            }
            goto L34_l;
        case 2:
            v5 = *(s32 *)(a1 + 57);
            break;
        case 3:
            v5 = *(s32 *)(a1 + 36);
            break;
        case 4:
            if (*(s32 *)(a1 + 57) != 0) {
                return -1;
            }
            goto L34_l;
        case 5:
            if (*(s32 *)(a1 + 36) == 0) {
                return -2;
            }
            return -1;
        default:
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 677);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return -2;
        case 6:
            return -1;
        }
        if (v5 != 0) {
            v4 = *(s32 *)(v5 + 83);
            if (v4 != 0) {
                v3 = *(s32 *)(v4 + 113);
                if (v3 != 0 && *(s32 *)v3 == *(s32 *)(self + 45)) {
                    if (*(s32 *)(self + 49) == -1) {
                        goto L34_l;
                    }
                } else {
                    goto L34_l;
                }
            } else {
                goto L34_l;
            }
        } else {
            goto L34_l;
        }
    L24_l:;
        ;
        return -1;
    }
L34_l:;
    ;
    return -2;
}
