#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5ab00[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
#pragma pack(push, 1)
struct R6 { s32 id; s8 a, b; };
#pragma pack(pop)
struct T {
    u32 fn_00766290(s32);
};

u32 T::fn_00766290(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)(((s32)this) + 62) = 4;
    v4 = fn_00944e46(24);
    *(s32 *)(((s32)this) + 167) = v4;
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5ab00, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 261);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    for (v1 = 0; v1 < *(s16 *)(((s32)this) + 62); v1++) {
        (*(R6 **)(((s32)this) + 167))[v1].id = ((s32 *)a1)[v1];
        (*(R6 **)(((s32)this) + 167))[v1].b = 0;
        (*(R6 **)(((s32)this) + 167))[v1].a = 0;
    }
    return 1;
}
