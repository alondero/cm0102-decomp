#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00ad4134[];
extern "C" u8 g_00ad41d0[];
extern "C" u8 g_00ad41e0[];
extern "C" u8 g_00ad41f0[];
extern "C" u8 g_00ad4200[];
extern "C" u8 g_00ad4210[];
extern "C" u8 g_00ad4214[];
extern "C" u8 g_00ad421c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de2734[];
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

s32 fn_0090c310(u32 a1, s8 a2)
{
    u8 whole_frame[512];


    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4134, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 966);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            v4 = strlen((s8 *)g_00ad9c64) + 1;
            v5 = (u32)g_00ad9c64;
            *(s32 *)g_00b67a34 = 0;
        }
        strcpy((s8 *)g_00de2734, (s8 *)v5);
        return (u32)g_00de2734;
    }
    if (fn_0066f4d0() == 2) {
        if (a2 == 1) {
            if (a1 == 1) {
            } else {
                goto L20_l;
            }
        } else {
            if (a2 == 2) {
                if (a1 == 1) {
                    fn_00944c9f((u32)g_00de2734, (u32)g_00ad421c);
                    return (u32)g_00de2734;
                }
            } else if (a1 == 1) {
                goto L11_l;
            }
            fn_00944c9f((u32)g_00de2734, (u32)g_00ad4214, a1);
            return (u32)g_00de2734;
        }
    L11_l:;
        ;
        fn_00944c9f((u32)g_00de2734, (u32)g_00ad4210);
        return (u32)g_00de2734;
    }
    v3 = fn_0066f4d0();
    if ((v3 != 4 && v3 != 9 && v3 != 7 && v3 != 11 || a2 != 1) && (v3 != 10 && v3 != 11 || a2 != 3)) {
        v2 = a1 % 100;
        v1 = a1 % 10;
        if (v2 <= 9 || v2 >= 21) {
            if (v1 == 1) {
                fn_0066f4e0((u32)g_00de2734, (u32)g_00ad4200, a1);
                return (u32)g_00de2734;
            }
            if (v1 == 2) {
                fn_0066f4e0((u32)g_00de2734, (u32)g_00ad41f0, a1);
                return (u32)g_00de2734;
            }
            if (v1 == 3) {
                fn_0066f4e0((u32)g_00de2734, (u32)g_00ad41e0, a1);
                return (u32)g_00de2734;
            }
        }
        fn_0066f4e0((u32)g_00de2734, (u32)g_00ad41d0, a1);
        return (u32)g_00de2734;
    }
L20_l:;
    ;
    fn_00944c9f((u32)g_00de2734, (u32)g_0098806c, a1);
    return (u32)g_00de2734;
}
