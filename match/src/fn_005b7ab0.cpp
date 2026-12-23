#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b7420[];
extern "C" u8 g_009b7444[];
extern "C" u8 g_009b7464[];
extern "C" u8 g_009b7484[];
extern "C" u8 g_009b74f8[];
extern "C" u8 g_009b7528[];
extern "C" u8 g_009b756c[];
extern "C" u8 g_009b75b0[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_009b7600[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_009ccaa0[];
extern "C" u8 g_009ccacc[];
extern "C" u8 g_009ccad8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_005b7ab0(s16 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a2 == 0 || a3 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3478);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    } else {
        *(s8 *)a2 = 0;
        if (a1 == 1) {
            fn_0066f4e0(a2, (u32)g_009b7600);
            return 1;
        }
        if (a1 == 2) {
            fn_0066f4e0(a2, (u32)g_009b75dc);
            return 1;
        }
        if (a1 == 4) {
            fn_0066f4e0(a2, (u32)g_009b75b0);
            return 1;
        }
        if (a1 == 8) {
            fn_0066f4e0(a2, (u32)g_009b756c);
            return 1;
        }
        if (a1 == 16) {
            fn_0066f4e0(a2, (u32)g_009b74f8);
            return 1;
        }
        if (a1 == 32) {
            fn_0066f4e0(a2, (u32)g_009b7528);
            return 1;
        }
        if (a1 == 64) {
            fn_0066f4e0(a2, (u32)g_009b7484, (u32)g_00ad9c64);
            return 1;
        }
        if (a1 == 128) {
            fn_0066f4e0(a2, (u32)g_009b7444);
            return 1;
        }
        if (a1 == 256) {
            fn_0066f4e0(a2, (u32)g_009ccacc);
            return 1;
        }
        if (a1 == 512) {
            fn_0066f4e0(a2, (u32)g_009b7420);
            return 1;
        }
        if (a1 == 1024) {
            fn_0066f4e0(a2, (u32)g_009ccaa0);
            return 1;
        }
        if (a1 == 2048) {
            fn_0066f4e0(a2, (u32)g_009b7464);
            return 1;
        }
        if (a1 == 0x1000) {
            fn_0066f4e0(a2, (u32)g_009ccad8);
            return 1;
        }
        strcpy((s8 *)a2, (s8 *)g_00ad9c64);
        return 1;
    }
}
