#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989860[];
extern "C" u8 g_00989864[];
extern "C" u8 g_00989866[];
extern "C" u8 g_00989934[];
extern "C" u8 g_00989964[];
extern "C" u8 g_009899a0[];
extern "C" u8 g_009899d4[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_009899f0[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00b67a34[];
s32 fn_0041b8c0(s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090cba0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_0041b3d0()
{
    u8 whole_frame[2776];
    s32 v3_2;







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    v3 = -1;
    v1 = fn_00945b00(fn_0090bde0((u32)g_009899e0, (u32)g_009899f0), (u32)g_009899fc);
    if (v1 != 0) {
        while ((s8)(*(s8 *)(v1 + 12) & 16) == 0) {
            if (fn_0090cba0(v1, (u32)&(*(s8 *)(whole_frame + 776))) == 0) {
                break;
            }
            v13 = *&(*(s8 *)(whole_frame + 776));
            if (v13 == 91) {
                v17 = *&(*(s8 *)(whole_frame + 777));
                v16 = (u32)(*(u8 (*)[1998])(whole_frame + 778));
                while (v17 != 0) {
                    if (v17 == 93) {
                        break;
                    }
                    v17 = *(s8 *)v16;
                    v16 = v16 + 1;
                }
                *(s8 *)(v16 - 1) = 0;
                v4 = -1;
                v3_2 = 0;
                while ((s16)v3_2 < 11) {
                    if (fn_00951c50(*(s32 *)((u32)g_00989860 + (s16)v3_2 * 10), (u32)&(*(s8 *)(whole_frame + 777))) == 0) {
                        v4 = v3_2;
                        if ((s16)v3_2 == -1) {
                            break;
                        }
                        v3 = v4;
                        goto L39_l;
                    }
                    v3_2 = v3_2 + 1;
                }
                v3 = v4;
                if (fn_00945a60((u32)g_00ae2c98, (u32)g_009899d4) != 0) {
                    fn_005e8290((u32)g_009870e0, (u32)g_009899a0, 0);
                    v3 = v4;
                }
            } else {
                if ((s16)v3 == -1) {
                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009899d4) != 0) {
                        fn_005e8290((u32)g_009870e0, (u32)g_00989964, 0);
                        continue;
                    }
                    v13 = *&(*(s8 *)(whole_frame + 776));
                }
                *&(*(s8 *)(whole_frame + 0)) = v13;
                v9 = (u32)&(*(s8 *)(whole_frame + 777));
                v15 = (u32)(*(u8 (*)[259])(whole_frame + 1));
                while (v13 != 0) {
                    if (v13 == 58) {
                        break;
                    }
                    v13 = *(s8 *)v9;
                    *(s8 *)v15 = v13;
                    v15 = v15 + 1;
                    v9 = v9 + 1;
                }
                *(s8 *)(v15 - 1) = 0;
                v2 = (s16)v3 * 10;
                v7 = *(s16 *)((u32)g_00989864 + v2);
                v6 = fn_00945667(*(s32 *)((u32)g_00989866 + v2), v7 * 16 + 16);
                if (v6 == 0) {
                    fn_00945a09(v1);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00989934, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 144);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v14 = fn_00944e46(strlen(&(*(s8 *)(whole_frame + 0))) + 1);
                v5 = v7 * 16 + v6;
                *(s32 *)v5 = v14;
                if (v14 == 0) {
                    fn_00945a09(v1);
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00989934, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 149);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                *(s32 *)((u32)g_00989866 + v2) = v6;
                *(s16 *)((u32)g_00989864 + v2) += 1;
                *(s16 *)(v5 + 4) = 0;
                *(s16 *)(v5 + 6) = 0;
                *(s32 *)(v5 + 8) = 0;
                *(s32 *)(v5 + 12) = 0;
                strcpy((s8 *)*(s32 *)v5, (s8 *)(u32)&(*(s8 *)(whole_frame + 0)));
                v10 = 0;
                v12 = 0;
                if (v13 != 0) {
                    do {
                        v8 = *(s8 *)v9;
                        v9 = v9 + 1;
                        switch (v8) {
                        case 123:
                            v12 = 1;
                            break;
                        case 0:
                        case 44:
                        case 125:
                            break;
                        default:
                            *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 516)) + v10++) = v8;
                            continue;
                        case 32:
                            continue;
                        }
                        *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 516)) + v10) = 0;
                        if (*(s8 *)(*(u8 (*)[260])(whole_frame + 516)) != 0) {
                            v11 = fn_0041b8c0(v5, (u32)(*(u8 (*)[260])(whole_frame + 516)), v12);
                            v10 = v11;
                            if (v11 != 0) {
                                fn_00945a09(v1);
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_3[256];
                                    fn_00944cff((u32)g_00989934, 0, 0, (s32)file_name_3, (s32)file_type_3);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 190);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            }
                            v12 = 0;
                        }
                    } while (v8 != 0);
                }
                if (*(s16 *)(v5 + 4) == 0 && *(s16 *)(v5 + 6) == 0) {
                    fn_009452ca(*(s32 *)v5);
                    *(s32 *)v5 = 0;
                    *(s16 *)((u32)g_00989864 + v2) -= 1;
                }
            }
        L39_l:;
            ;
        }
        fn_00945a09(v1);
    }
}
