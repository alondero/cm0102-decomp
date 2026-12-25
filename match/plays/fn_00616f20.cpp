#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009d0518[];
extern "C" u8 g_009d05f8[];
extern "C" u8 g_009d06d4[];
extern "C" u8 g_009d93cc[];
extern "C" u8 g_009d9420[];
extern "C" u8 g_009d9430[];
extern "C" u8 g_009d9438[];
extern "C" u8 g_009d9450[];
extern "C" u8 g_009d9458[];
extern "C" u8 g_009e1f1c[];
extern "C" u8 g_009e1f2c[];
extern "C" u8 g_009e1f3c[];
extern "C" u8 g_009e1f48[];
extern "C" u8 g_009e1f58[];
extern "C" u8 g_009e1f64[];
extern "C" u8 g_009e1f74[];
extern "C" u8 g_009e1f84[];
extern "C" u8 g_009e1f94[];
extern "C" u8 g_009e1fa0[];
extern "C" u8 g_009e1fac[];
extern "C" u8 g_009e1fc0[];
extern "C" u8 g_009e1fd0[];
extern "C" u8 g_009e1fe0[];
extern "C" u8 g_009e1fe8[];
extern "C" u8 g_009e1ff8[];
extern "C" u8 g_009e2008[];
extern "C" u8 g_009e2018[];
extern "C" u8 g_009e202c[];
extern "C" u8 g_009e2040[];
extern "C" u8 g_009e2054[];
extern "C" u8 g_009e2080[];
extern "C" u8 g_009e20b4[];
extern "C" u8 g_009e20bc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_00545a60(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_00616f20(s8 a1, s32 a2, s16 a3, s32 a4)
{
    u8 whole_frame[512];


    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    *(s8 *)a2 = 0;
    if (a1 >= 1 && a1 <= 14 && a2 != 0 && a3 >= 100) {
        if ((s8)a4 != -1) {
            v7 = fn_0066f4d0();
            if (v7 == 4) {
                v3 = *(s32 *)((u32)g_009d0518 + (fn_00545a60(a4, v7) * 4 + a1 * 16));
            } else {
                v6 = fn_0066f4d0();
                if (v6 == 5) {
                    v5 = fn_00545a60(a4, v6);
                    strcpy((s8 *)a2, (s8 *)*(s32 *)((u32)g_009d06d4 + (a1 * 20 + v5 * 4)));
                    return 1;
                }
                v4 = fn_0066f4d0();
                if (v4 == 9) {
                    v3 = *(s32 *)((u32)g_009d05f8 + (fn_00545a60(a4, v4) * 4 + a1 * 16));
                } else {
                    goto L12_l;
                }
            }
            strcpy((s8 *)a2, (s8 *)v3);
            return 1;
        }
    L12_l:;
        ;
        if (fn_0066f4d0() != 5 && fn_0066f4d0() != 2 && fn_0066f4d0() != 4 && fn_0066f4d0() != 9) {
            v2 = a1 - 1;
            switch ((s32)v2) {
            case 0:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e20bc);
                    return 1;
                }
                break;
            case 1:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e20b4);
                    return 1;
                }
                goto L55_l;
            case 2:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e2080, (u32)g_00ad9c64);
                    return 1;
                }
                fn_0066f4e0(a2, (u32)g_009e2054, (u32)g_00ad9c64);
                return 1;
            case 3:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e2040);
                    return 1;
                }
                goto L59_l;
            case 4:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e202c);
                    return 1;
                }
                goto L62_l;
            case 5:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e2018);
                    return 1;
                }
                goto L65_l;
            case 6:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e2008);
                    return 1;
                }
                goto L68_l;
            case 7:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1ff8);
                    return 1;
                }
                goto L71_l;
            case 8:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fe8);
                    return 1;
                }
                goto L74_l;
            case 9:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fe0);
                    return 1;
                }
                goto L77_l;
            case 10:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fd0);
                    return 1;
                }
                goto L80_l;
            case 11:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fc0);
                    return 1;
                }
                goto L83_l;
            case 12:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fac);
                    return 1;
                }
                goto L86_l;
            case 13:
                if ((s8)a4 != -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fa0);
                    return 1;
                }
                goto L89_l;
            default:
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009d93cc, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x217d);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        } else {
            v1 = a1 - 1;
            switch ((s32)v1) {
            case 0:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e20bc);
                    return 1;
                }
                break;
            case 1:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e20b4);
                    return 1;
                }
                goto L55_l;
            case 2:
                fn_0066f4e0(a2, (u32)g_009e1f94);
                return 1;
            case 3:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e2040);
                    return 1;
                }
                goto L59_l;
            case 4:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e202c);
                    return 1;
                }
                goto L62_l;
            case 5:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e2018);
                    return 1;
                }
                goto L65_l;
            case 6:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e2008);
                    return 1;
                }
                goto L68_l;
            case 7:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1ff8);
                    return 1;
                }
                goto L71_l;
            case 8:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fe8);
                    return 1;
                }
                goto L74_l;
            case 9:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fe0);
                    return 1;
                }
                goto L77_l;
            case 10:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fd0);
                    return 1;
                }
                goto L80_l;
            case 11:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fc0);
                    return 1;
                }
                goto L83_l;
            case 12:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fac);
                    return 1;
                }
                goto L86_l;
            case 13:
                if ((s8)a4 == -1) {
                    fn_0066f4e0(a2, (u32)g_009e1fa0);
                    return 1;
                }
                goto L89_l;
            default:
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009d93cc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x21da);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
        fn_0066f4e0(a2, (u32)g_009d9458);
        return 1;
    L55_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009d9450);
        return 1;
    L59_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f84);
        return 1;
    L62_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f74);
        return 1;
    L65_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f64);
        return 1;
    L68_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f58);
        return 1;
    L71_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f48);
        return 1;
    L74_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009d9438);
        return 1;
    L77_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009d9430);
        return 1;
    L80_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f3c);
        return 1;
    L83_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009d9420);
        return 1;
    L86_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f2c);
        return 1;
    L89_l:;
        ;
        fn_0066f4e0(a2, (u32)g_009e1f1c);
        return 1;
    }
    return 0;
}
