#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b148[];
extern "C" u8 g_0098b150[];
extern "C" u8 g_0098b1fc[];
extern "C" u8 g_0098b484[];
extern "C" u8 g_0098b48c[];
extern "C" u8 g_0098b498[];
extern "C" u8 g_0098b4a4[];
extern "C" u8 g_0098b4b4[];
extern "C" u8 g_0098b4c8[];
extern "C" u8 g_0098b4d0[];
extern "C" u8 g_0098b4e0[];
extern "C" u8 g_0098b4f4[];
extern "C" u8 g_0098b50c[];
extern "C" u8 g_0098b528[];
extern "C" u8 g_0098b544[];
extern "C" u8 g_0098b564[];
extern "C" u8 g_0098b588[];
extern "C" u8 g_0098b5ac[];
extern "C" u8 g_0098b5d4[];
extern "C" u8 g_0098b600[];
extern "C" u8 g_00ad9c70[];
extern "C" s8 g_00ad9ca2;
extern "C" s32 g_00ad9ca4;
extern "C" u8 g_00ad9ca8[];
extern "C" s8 g_00ad9cc8;
extern "C" u8 g_00ad9ccc[];
extern "C" u8 g_00ad9d00[];
extern "C" u8 g_00ad9d34[];
extern "C" u8 g_00ad9d68[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);

u32 fn_00441c10(s32 a1, s16 a2, s64 a3, s8 a5)
{
    u8 whole_frame[552];



    s32 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s64 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    u32 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    v37 = 0;
    if (a1 == 0 || a2 < 25) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b1fc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 755);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = 0;
    *(s8 *)a1 = 0;
    *(s8 *)(*(u8 (*)[27])(whole_frame + 4)) = 0;
    v8 = 0;
    while (v8 < 15) {
        if (v37 >= a3) {
            break;
        }
        v7 = v8 * 8;
        v6 = *(s64 *)((u32)g_0098b148 + v7);
        v5 = (s8)(a3 % *(s64 *)((u32)g_0098b150 + v7) / v6);
        v8 = v8 + 1;
        if (v8 > 0) {
            v35 = v8;
            v36 = (u32)(*(u8 (*)[27])(whole_frame + 4)) + v35;
            do {
                *(s8 *)v36 = *(s8 *)(v36 - 1);
                v36 = v36 - 1;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
        v4 = v5 + 48;
        *(s8 *)(*(u8 (*)[27])(whole_frame + 4)) = v4;
        v37 = v37 + v5 * v6;
    }
    if ((s8)(a5 & 2) != 0) {
        v34 = strlen((s8 *)(*(u8 (*)[27])(whole_frame + 4))) - 1;
        switch ((s32)v34) {
        case 14:
            fn_00944c9f(a1, (u32)g_0098b600, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 10), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 11), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 12), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 13), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 14), (u32)g_00ad9c70);
            goto L188_l;
        case 13:
            fn_00944c9f(a1, (u32)g_0098b5d4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 10), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 11), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 12), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 13), (u32)g_00ad9c70);
            goto L188_l;
        case 12:
            fn_00944c9f(a1, (u32)g_0098b5ac, (u32)g_00ad9ca8, v4, g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 10), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 11), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 12), (u32)g_00ad9c70);
            goto L188_l;
        case 11:
            fn_00944c9f(a1, (u32)g_0098b588, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 10), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 11), (u32)g_00ad9c70);
            goto L188_l;
        case 10:
            fn_00944c9f(a1, (u32)g_0098b564, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 10), (u32)g_00ad9c70);
            goto L188_l;
        case 9:
            fn_00944c9f(a1, (u32)g_0098b544, (u32)g_00ad9ca8, v4, g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 9), (u32)g_00ad9c70);
            goto L188_l;
        case 8:
            fn_00944c9f(a1, (u32)g_0098b528, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 8), (u32)g_00ad9c70);
            goto L188_l;
        case 7:
            fn_00944c9f(a1, (u32)g_0098b50c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 7), (u32)g_00ad9c70);
            goto L188_l;
        case 6:
            fn_00944c9f(a1, (u32)g_0098b4f4, (u32)g_00ad9ca8, v4, g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 6), (u32)g_00ad9c70);
            goto L188_l;
        case 5:
            fn_00944c9f(a1, (u32)g_0098b4e0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), (u32)g_00ad9c70);
            break;
        case 4:
            fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), (u32)g_00ad9c70);
            goto L132_l;
        case 3:
            if (g_00ad9ca4 == 0) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), (u32)g_00ad9c70);
                goto L149_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), (u32)g_00ad9c70);
            goto L44_l;
        case 2:
            goto L176_l;
        case 1:
            goto L177_l;
        case 0:
            goto L186_l;
        default:
            goto L187_l;
        }
    } else {
        v33 = strlen((s8 *)(*(u8 (*)[27])(whole_frame + 4))) - 1;
        switch ((s32)v33) {
        case 14:
            v25 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4);
            if (v25 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), v25, (u32)g_00ad9d34);
                goto L132_l;
            }
            v21 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v21 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, v21, (u32)g_00ad9d34);
                goto L149_l;
            }
            fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), (u32)g_00ad9d34);
            goto L175_l;
        case 13:
            v20 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v20 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), v20, (u32)g_00ad9d34);
                goto L149_l;
            }
            v32 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v32 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, v32, (u32)g_00ad9d34);
                goto L44_l;
            }
            fn_00944c9f(a1, (u32)g_0098b48c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), (u32)g_00ad9d34);
            goto L185_l;
        case 12:
            v31 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v31 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), v31, (u32)g_00ad9d34);
                goto L44_l;
            }
            v12 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1);
            if (v12 == 48) {
                fn_00944c9f(a1, (u32)g_0098b4c8, (u32)g_00ad9ca8, v4, (u32)g_00ad9d34);
                goto L98_l;
            }
            fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, g_00ad9cc8, v12, (u32)g_00ad9d34);
            goto L175_l;
        case 11:
            if (*(s8 *)g_00ad9ccc != 0) {
                v24 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4);
                if (v24 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), v24, (u32)g_00ad9ccc);
                    goto L132_l;
                }
                v19 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
                if (v19 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, v19, (u32)g_00ad9ccc);
                    goto L149_l;
                }
                fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), (u32)g_00ad9ccc);
                goto L175_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4e0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 5), (u32)g_00ad9d68);
            break;
        case 10:
            if (*(s8 *)g_00ad9ccc != 0) {
                v18 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
                if (v18 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), v18, (u32)g_00ad9ccc);
                    goto L149_l;
                }
                v30 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
                if (v30 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, v30, (u32)g_00ad9ccc);
                    goto L44_l;
                }
                fn_00944c9f(a1, (u32)g_0098b48c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), (u32)g_00ad9ccc);
                goto L185_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4), (u32)g_00ad9d68);
            goto L132_l;
        case 9:
            if (*(s8 *)g_00ad9ccc != 0) {
                v29 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
                if (v29 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), v29, (u32)g_00ad9ccc);
                    goto L44_l;
                }
                v11 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1);
                if (v11 != 48) {
                    fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, g_00ad9cc8, v11, (u32)g_00ad9ccc);
                    goto L175_l;
                }
                fn_00944c9f(a1, (u32)g_0098b4c8, (u32)g_00ad9ca8, v4, (u32)g_00ad9ccc);
                goto L98_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, g_00ad9ca2, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), (u32)g_00ad9d68);
            goto L149_l;
        case 8:
            v23 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4);
            if (v23 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), v23, (u32)g_00ad9d68);
                goto L132_l;
            }
            v17 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v17 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, v17, (u32)g_00ad9d68);
                goto L149_l;
            }
            fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), (u32)g_00ad9d68);
            goto L175_l;
        case 7:
            v16 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v16 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), v16, (u32)g_00ad9d68);
                goto L149_l;
            }
            v28 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v28 == 48) {
                fn_00944c9f(a1, (u32)g_0098b48c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), (u32)g_00ad9d68);
                goto L185_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, v28, (u32)g_00ad9d68);
            goto L44_l;
        case 6:
            v26 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v26 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), v26, (u32)g_00ad9d68);
                goto L44_l;
            }
            v10 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1);
            if (v10 != 48) {
                fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, g_00ad9cc8, v10, (u32)g_00ad9d68);
                goto L175_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4c8, (u32)g_00ad9ca8, v4, (u32)g_00ad9d68);
            goto L98_l;
        case 5:
            v22 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 4);
            if (v22 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4b4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3), v22, (u32)g_00ad9d00);
                goto L132_l;
            }
            v15 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v15 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), g_00ad9cc8, v15, (u32)g_00ad9d00);
                goto L149_l;
            }
            fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), (u32)g_00ad9d00);
            goto L175_l;
        case 4:
            v14 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 3);
            if (v14 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4a4, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), v14, (u32)g_00ad9d00);
                goto L149_l;
            }
            v27 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v27 == 48) {
                fn_00944c9f(a1, (u32)g_0098b48c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), (u32)g_00ad9d00);
                goto L185_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), g_00ad9cc8, v27, (u32)g_00ad9d00);
            goto L44_l;
        case 3:
            v13 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2);
            if (v13 != 48) {
                fn_00944c9f(a1, (u32)g_0098b4d0, (u32)g_00ad9ca8, v4, g_00ad9cc8, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), v13, (u32)g_00ad9d00);
                goto L44_l;
            }
            v9 = *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1);
            if (v9 != 48) {
                fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, g_00ad9cc8, v9, (u32)g_00ad9d00);
                goto L175_l;
            }
            fn_00944c9f(a1, (u32)g_0098b4c8, (u32)g_00ad9ca8, v4, (u32)g_00ad9d00);
            goto L98_l;
        case 2:
            goto L176_l;
        case 1:
            goto L177_l;
        case 0:
            goto L186_l;
        default:
            goto L187_l;
        }
    }
    goto L188_l;
L44_l:;
    ;
    goto L188_l;
L98_l:;
    ;
    goto L188_l;
L132_l:;
    ;
    goto L188_l;
L149_l:;
    ;
    goto L188_l;
L175_l:;
    ;
    goto L188_l;
L176_l:;
    ;
    fn_00944c9f(a1, (u32)g_0098b498, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 2), (u32)g_00ad9c70);
    goto L175_l;
L177_l:;
    ;
    fn_00944c9f(a1, (u32)g_0098b48c, (u32)g_00ad9ca8, v4, *(s8 *)((*(u8 (*)[27])(whole_frame + 4)) + 1), (u32)g_00ad9c70);
L185_l:;
    ;
    goto L188_l;
L186_l:;
    ;
    fn_00944c9f(a1, (u32)g_0098b4c8, (u32)g_00ad9ca8, v4, (u32)g_00ad9c70);
    goto L98_l;
L187_l:;
    ;
    fn_00944c9f(a1, (u32)g_0098b484, (u32)g_00ad9ca8, (u32)g_00ad9c70);
L188_l:;
    ;
    v2 = 0;
    if (*(s8 *)a1 != 0) {
        v3 = a1;
        do {
            if (*(s8 *)v3 == 32) {
                *(s8 *)v3 = 124;
            }
            v2 = v2 + 1;
            v1 = v2;
            v3 = v1 + a1;
        } while (*(s8 *)(v1 + a1) != 0);
    }
    return 1;
}
