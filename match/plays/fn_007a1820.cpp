#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetDiskFreeSpaceA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a39c[];
extern "C" u8 g_00a6a3dc[];
extern "C" u8 g_00a6a3f0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s32 fn_007a1820(s32 a1)
{
    u8 whole_frame[704];










    u32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    *(s32 *)(*(u8 (*)[148])(whole_frame + 44)) = 148;
    if (GetVersionExA((u32)(*(u8 (*)[148])(whole_frame + 44))) == 0) {
        return 150;
    }
    v5 = *(s32 *)((*(u8 (*)[148])(whole_frame + 44)) + 16);
    if (v5 != 2) {
        if (v5 == 1) {
            v4 = *(u32 *)((*(u8 (*)[148])(whole_frame + 44)) + 4);
            if (v4 <= 4 && (v4 != 4 || *(u32 *)((*(u8 (*)[148])(whole_frame + 44)) + 8) <= 0) && (u16)*(s32 *)((*(u8 (*)[148])(whole_frame + 44)) + 12) <= 1000) {
                if (GetDiskFreeSpaceA(a1, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 24))) != 0) {
                    return (u32)(*&(*(s32 *)(whole_frame + 8)) * *&(*(s32 *)(whole_frame + 4)) * *&(*(s32 *)(whole_frame + 12))) >> 20;
                }
                goto L15_l;
            }
        } else {
            return 0;
        }
    }
    v2 = LoadLibraryA((u32)g_00a6a3f0);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6a39c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 317);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 150;
    }
    v3 = GetProcAddress(v2, (u32)g_00a6a3dc);
    if (v3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a6a39c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 331);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        FreeLibrary(v2);
        return 150;
    }
    if (((s32 (__stdcall *)(s32, s32, s32, s32))v3)(a1, (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)(*(u8 (*)[8])(whole_frame + 28)), (u32)(*(u8 (*)[8])(whole_frame + 36))) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a6a39c, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 344);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        FreeLibrary(v2);
        return 150;
    }
    if (*(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) != 0) {
        FreeLibrary(v2);
        return 0x1000;
    }
    v1 = *(u32 *)(*(u8 (*)[8])(whole_frame + 16));
    FreeLibrary(v2);
    return v1 >> 20;
L15_l:;
    ;
    return 150;
}
