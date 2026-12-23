#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00ad4134[];
extern "C" u8 g_00ad4224[];
extern "C" u8 g_00ad422c[];
extern "C" u8 g_00ad4238[];
extern "C" u8 g_00ad4244[];
extern "C" u8 g_00ad4250[];
extern "C" u8 g_00ad4258[];
extern "C" u8 g_00ad4260[];
extern "C" u8 g_00ad426c[];
extern "C" u8 g_00ad4278[];
extern "C" u8 g_00ad4280[];
extern "C" u8 g_00ad4288[];
extern "C" u8 g_00ad428c[];
extern "C" u8 g_00ad4294[];
extern "C" u8 g_00ad429c[];
extern "C" u8 g_00ad42a4[];
extern "C" u8 g_00ad42a8[];
extern "C" u8 g_00ad42b0[];
extern "C" u8 g_00ad42b8[];
extern "C" u8 g_00ad42c0[];
extern "C" u8 g_00ad42c4[];
extern "C" u8 g_00ad42c8[];
extern "C" u8 g_00ad42d0[];
extern "C" u8 g_00ad42d8[];
extern "C" u8 g_00ad42e4[];
extern "C" u8 g_00ad42f0[];
extern "C" u8 g_00ad42fc[];
extern "C" u8 g_00ad4304[];
extern "C" u8 g_00ad430c[];
extern "C" u8 g_00ad4318[];
extern "C" u8 g_00ad4324[];
extern "C" u8 g_00ad432c[];
extern "C" u8 g_00ad4334[];
extern "C" u8 g_00ad4338[];
extern "C" u8 g_00ad4340[];
extern "C" u8 g_00ad4348[];
extern "C" u8 g_00ad4350[];
extern "C" u8 g_00ad4354[];
extern "C" u8 g_00ad435c[];
extern "C" u8 g_00ad4364[];
extern "C" u8 g_00ad436c[];
extern "C" u8 g_00ad4370[];
extern "C" u8 g_00ad4374[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_0090c520(u32 a1, s32 a2, s16 a3, s32 a4)
{
    if (a2 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00ad4134, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1117);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a3 < 50) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00ad4134, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 1124);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (a4 != 0) {
        switch ((s32)a1) {
        case 0:
            fn_0066f4e0(a2, (u32)g_00ad4374);
            return 1;
        case 1:
            fn_0066f4e0(a2, (u32)g_00ad4370);
            return 1;
        case 2:
            fn_0066f4e0(a2, (u32)g_00ad436c);
            return 1;
        case 3:
            fn_0066f4e0(a2, (u32)g_00ad4364);
            return 1;
        case 4:
            fn_0066f4e0(a2, (u32)g_00ad435c);
            return 1;
        case 5:
            fn_0066f4e0(a2, (u32)g_00ad4354);
            return 1;
        case 6:
            fn_0066f4e0(a2, (u32)g_00ad4350);
            return 1;
        case 7:
            fn_0066f4e0(a2, (u32)g_00ad4348);
            return 1;
        case 8:
            fn_0066f4e0(a2, (u32)g_00ad4340);
            return 1;
        case 9:
            fn_0066f4e0(a2, (u32)g_00ad4338);
            return 1;
        case 10:
            fn_0066f4e0(a2, (u32)g_00ad4334);
            return 1;
        case 11:
            fn_0066f4e0(a2, (u32)g_00ad432c);
            return 1;
        case 12:
            fn_0066f4e0(a2, (u32)g_00ad4324);
            return 1;
        case 13:
            fn_0066f4e0(a2, (u32)g_00ad4318);
            return 1;
        case 14:
            fn_0066f4e0(a2, (u32)g_00ad430c);
            return 1;
        case 15:
            fn_0066f4e0(a2, (u32)g_00ad4304);
            return 1;
        case 16:
            fn_0066f4e0(a2, (u32)g_00ad42fc);
            return 1;
        case 17:
            fn_0066f4e0(a2, (u32)g_00ad42f0);
            return 1;
        case 18:
            fn_0066f4e0(a2, (u32)g_00ad42e4);
            return 1;
        case 19:
            fn_0066f4e0(a2, (u32)g_00ad42d8);
            return 1;
        case 20:
            fn_0066f4e0(a2, (u32)g_00ad42d0);
            return 1;
        }
    } else {
        switch ((s32)a1) {
        case 0:
            fn_0066f4e0(a2, (u32)g_00ad42c8);
            return 1;
        case 1:
            fn_0066f4e0(a2, (u32)g_00ad42c4);
            return 1;
        case 2:
            fn_0066f4e0(a2, (u32)g_00ad42c0);
            return 1;
        case 3:
            fn_0066f4e0(a2, (u32)g_00ad42b8);
            return 1;
        case 4:
            fn_0066f4e0(a2, (u32)g_00ad42b0);
            return 1;
        case 5:
            fn_0066f4e0(a2, (u32)g_00ad42a8);
            return 1;
        case 6:
            fn_0066f4e0(a2, (u32)g_00ad42a4);
            return 1;
        case 7:
            fn_0066f4e0(a2, (u32)g_00ad429c);
            return 1;
        case 8:
            fn_0066f4e0(a2, (u32)g_00ad4294);
            return 1;
        case 9:
            fn_0066f4e0(a2, (u32)g_00ad428c);
            return 1;
        case 10:
            fn_0066f4e0(a2, (u32)g_00ad4288);
            return 1;
        case 11:
            fn_0066f4e0(a2, (u32)g_00ad4280);
            return 1;
        case 12:
            fn_0066f4e0(a2, (u32)g_00ad4278);
            return 1;
        case 13:
            fn_0066f4e0(a2, (u32)g_00ad426c);
            return 1;
        case 14:
            fn_0066f4e0(a2, (u32)g_00ad4260);
            return 1;
        case 15:
            fn_0066f4e0(a2, (u32)g_00ad4258);
            return 1;
        case 16:
            fn_0066f4e0(a2, (u32)g_00ad4250);
            return 1;
        case 17:
            fn_0066f4e0(a2, (u32)g_00ad4244);
            return 1;
        case 18:
            fn_0066f4e0(a2, (u32)g_00ad4238);
            return 1;
        case 19:
            fn_0066f4e0(a2, (u32)g_00ad422c);
            return 1;
        case 20:
            fn_0066f4e0(a2, (u32)g_00ad4224);
            return 1;
        }
    }
    fn_00944c9f(a2, (u32)g_0098806c, a1);
    return 1;
}
