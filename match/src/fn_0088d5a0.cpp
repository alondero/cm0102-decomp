#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b4a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)
struct T {
    u32 fn_0088d5a0();
};

u32 T::fn_0088d5a0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    *(s16 *)(self + 62) = 30;
    v2 = fn_00944e46(180);
    *(s32 *)(self + 167) = v2;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 420);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    for (v1 = 0; v1 < *(s16 *)(self + 62); v1++) {
        ((E6 *)*(s32 *)(self + 167))[v1].a = (*(s32 **)(self + 178))[v1];
        ((E6 *)*(s32 *)(self + 167))[v1].b = 0;
        ((E6 *)*(s32 *)(self + 167))[v1].c = 0;
        (*(s32 **)(self + 178))[v1] = 0;
    }
    return 1;
}
