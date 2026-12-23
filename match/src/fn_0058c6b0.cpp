#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c7474[];
extern "C" u8 g_009cf790[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7a8[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_009cf8a0[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0058c6b0();
    s32 fn_0058ccb0(s32, s32, s32);
    s8 fn_005fa730(s32, s16, s32, s32, s32);
};

u32 T::fn_0058c6b0()
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    *(s32 *)(self + 242) = 8;
    v3 = fn_00944e46(32);
    *(s32 *)(self + 238) = v3;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c7474, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 863);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (((T *)*(s32 *)g_00b5e134)->fn_005fa730(*(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 64), (u32)&local_208, (u32)&local_204, 1) == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c7474, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 870);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *&local_208 = fn_0090cfc0(*(s32 *)g_00ae2350);
    }
    *(s32 *)*(s32 *)(self + 238) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&local_208 * 290);
    *(s32 *)(*(s32 *)(self + 238) + 4) = fn_004afd80(*(s32 *)(self + 4), 0);
    if (*(s32 *)(*(s32 *)(self + 238) + 4) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009c7474, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 881);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v2 = fn_0090cfc0(*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)g_00ae23b4 + v2 * 581;
    }
    if (*(s32 *)*(s32 *)(self + 238) == *(s32 *)(*(s32 *)(self + 238) + 4)) {
        *(s32 *)(*(s32 *)(self + 238) + 4) = fn_004afd80(*(s32 *)(self + 4), 1);
        if (*(s32 *)(*(s32 *)(self + 238) + 4) == 0) {
            {
                u8 file_name_4[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009c7474, 0, 0, (s32)file_name_4, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 892);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = fn_0090cfc0(*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
            *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)g_00ae23b4 + v1 * 581;
        }
    }
    *(s32 *)(*(s32 *)(self + 238) + 8) = ((T *)self)->fn_0058ccb0(*(s32 *)g_009cf7a4, *(s32 *)(self + 238), 2);
    *(s32 *)(*(s32 *)(self + 238) + 12) = ((T *)self)->fn_0058ccb0(-1, *(s32 *)(self + 238), 3);
    *(s32 *)(*(s32 *)(self + 238) + 16) = ((T *)self)->fn_0058ccb0(*(s32 *)g_009cf7a8, *(s32 *)(self + 238), 4);
    *(s32 *)(*(s32 *)(self + 238) + 20) = ((T *)self)->fn_0058ccb0(*(s32 *)g_009cf7ac, *(s32 *)(self + 238), 5);
    *(s32 *)(*(s32 *)(self + 238) + 24) = ((T *)self)->fn_0058ccb0(*(s32 *)g_009cf8a0, *(s32 *)(self + 238), 6);
    *(s32 *)(*(s32 *)(self + 238) + 28) = ((T *)self)->fn_0058ccb0(*(s32 *)g_009cf790, *(s32 *)(self + 238), 7);
    return 1;
}
