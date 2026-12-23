#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_00a8360c[];
extern "C" u8 g_00a83a10[];
extern "C" u8 g_00a83a54[];
extern "C" u8 g_00a83aac[];
extern "C" u8 g_00a83aec[];
extern "C" u8 g_00a83b34[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_00868020(s32, s32);
};

u8 T::fn_00868020(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    if (a2 < 20) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8360c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2178);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = *(s8 *)(self + 29);
    if (v3 != 0) {
        if (v3 != 1) {
            *(s8 *)(self + 29) = 1;
        }
        fn_0066f4e0(a1, (u32)g_00a83b34, (u32)g_00ad9c64);
        return *(s8 *)(self + 29);
    }
    if (*(s8 *)(self + 28) != 0 && *(s8 *)(self + 31) != 0) {
        if (*(s8 *)(self + 28) == 2) {
            fn_0066f4e0(a1, (u32)g_00a83aec, (u32)g_00ad9c64);
            return 2;
        }
        if (*(s8 *)(self + 31) == 2) {
            fn_0066f4e0(a1, (u32)g_00a83aac, (u32)g_00ad9c64);
            return 2;
        }
        fn_0066f4e0(a1, (u32)g_00a83a54, (u32)g_00ad9c64);
        return 1;
    }
    if (*(s8 *)(self + 28) != 0) {
        fn_0066f4e0(a1, (u32)g_00a83aec, (u32)g_00ad9c64);
        return *(s8 *)(self + 28);
    }
    if (*(s8 *)(self + 31) != 0) {
        fn_0066f4e0(a1, (u32)g_00a83aac, (u32)g_00ad9c64);
        return *(s8 *)(self + 31);
    }
    if (*(s8 *)(self + 32) != 0) {
        fn_0066f4e0(a1, (u32)g_00a83a10, (u32)g_00ad9c64);
        return *(s8 *)(self + 32);
    }
    fn_00944c9f(a1, (u32)g_0098ba0c);
    return 0;
}
