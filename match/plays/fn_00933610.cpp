#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00ad6ab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
void fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_00933610(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[1056];





    s32 v1;
    s32 v2;
    s32 v3;
    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 540)), 0, a2, a3, 0);
    v3 = fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 540)), (u32)(*(u8 (*)[276])(whole_frame + 8)), 0);
    *(s32 *)((*(u8 (*)[8])(whole_frame + 0)) + 4) = v3 == 0;
    if (v3 != 0) {
        return 0;
    }
    while (1) {
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 540)), 0, a2, (u32)((*(u8 (*)[276])(whole_frame + 8)) + 16), 0);
        v1 = fn_00945b00((u32)(*(u8 (*)[260])(whole_frame + 540)), (u32)g_0098f928);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 797);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = fn_009326e0(a1, (u32)((*(u8 (*)[276])(whole_frame + 8)) + 16), 1, a4, a5);
        if (*(s32 *)(*(u8 (*)[8])(whole_frame + 0)) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 805);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        v2 = fn_00945bfe(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + 0x41705, 1, 0x30d40, v1);
        if (v2 > 0) {
            do {
                fn_00932e10(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + 0x41705, 1, v2, *(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                v2 = fn_00945bfe(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + 0x41705, 1, 0x30d40, v1);
            } while (v2 > 0);
        }
        fn_00945a09(v1);
        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 0)));
        if (fn_004c0b50((u32)(*(u8 (*)[276])(whole_frame + 8))) != 0) {
            break;
        }
    }
    fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 8)));
    return 1;
}
