#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_009ce524[];
extern "C" u8 g_009ce534[];
extern "C" u8 g_009ce564[];
extern "C" u8 g_009ce574[];
extern "C" u8 g_009ce59c[];
extern "C" u8 g_009ce5b4[];
extern "C" u8 g_009ce5e4[];
extern "C" u8 g_009ce5f4[];
extern "C" u8 g_009ce620[];
extern "C" u8 g_009ce630[];
extern "C" u8 g_009ce65c[];
extern "C" u8 g_009ce66c[];
extern "C" u8 g_009ce694[];
extern "C" u8 g_009ce6a4[];
extern "C" u8 g_009ce6d0[];
extern "C" u8 g_009ce6e0[];
extern "C" u8 g_009ce70c[];
extern "C" u8 g_009ce720[];
extern "C" u8 g_009ce74c[];
extern "C" u8 g_009ce75c[];
extern "C" u8 g_009ce788[];
extern "C" u8 g_009ce79c[];
extern "C" u8 g_009ce7c8[];
extern "C" u8 g_009ce7e0[];
extern "C" u8 g_009ce814[];
extern "C" u8 g_009ce824[];
extern "C" u8 g_009ce84c[];
extern "C" u8 g_009ce85c[];
extern "C" u8 g_009ce884[];
extern "C" u8 g_009ce894[];
extern "C" u8 g_009ce8cc[];
extern "C" u8 g_009ce8dc[];
extern "C" u8 g_009ce908[];
extern "C" u8 g_009ce918[];
extern "C" u8 g_009ce944[];
extern "C" u8 g_009ce954[];
extern "C" u8 g_009ce980[];
extern "C" u8 g_009ce990[];
extern "C" u8 g_009ce9bc[];
extern "C" u8 g_009ce9cc[];
extern "C" u8 g_009ce9f8[];
extern "C" u8 g_009cea08[];
extern "C" u8 g_009cea34[];
extern "C" u8 g_009cea44[];
extern "C" u8 g_009cea70[];
extern "C" u8 g_009cea80[];
extern "C" u8 g_009ceaac[];
extern "C" u8 g_009ceac0[];
extern "C" u8 g_009ceaec[];
extern "C" u8 g_009ceafc[];
extern "C" u8 g_009ceb28[];
extern "C" u8 g_009ceb3c[];
extern "C" u8 g_009ceb68[];
extern "C" u8 g_009ceb7c[];
extern "C" u8 g_009ceba8[];
extern "C" u8 g_009cebbc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_005f07c0(s8 a1, s32 a2, s32 a3, s32 a4)
{
    if (a1 >= 0 && a1 <= 27 && a2 != 0 && a3 >= 50) {
        switch (a1) {
        case 0:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009cebbc);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ceba8);
            return 1;
        case 1:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ceb7c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ceb68);
            return 1;
        case 2:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ceb3c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ceb28);
            return 1;
        case 3:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ceafc, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ceaec);
            return 1;
        case 4:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ceac0, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ceaac);
            return 1;
        case 5:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009cea80, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009cea70);
            return 1;
        case 6:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009cea44, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009cea34);
            return 1;
        case 7:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009cea08, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce9f8);
            return 1;
        case 8:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce9cc, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce9bc);
            return 1;
        case 9:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce990, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce980);
            return 1;
        case 10:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce954, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce944);
            return 1;
        case 11:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce918, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce908);
            return 1;
        case 12:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce8dc, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce8cc);
            return 1;
        case 13:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce894, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce884);
            return 1;
        case 14:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce85c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce84c);
            return 1;
        case 15:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce824, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce814);
            return 1;
        case 16:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce7e0, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce7c8);
            return 1;
        case 17:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce79c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce788);
            return 1;
        case 18:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce75c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce74c);
            return 1;
        case 19:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce720, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce70c);
            return 1;
        case 20:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce6e0, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce6d0);
            return 1;
        case 21:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce6a4, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce694);
            return 1;
        case 22:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce66c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce65c);
            return 1;
        case 23:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce630, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce620);
            return 1;
        case 24:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce5f4, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce5e4);
            return 1;
        case 25:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce5b4, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce59c);
            return 1;
        case 26:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce574, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce564);
            return 1;
        case 27:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009ce534, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009ce524);
            return 1;
        default:
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1174);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 998);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
