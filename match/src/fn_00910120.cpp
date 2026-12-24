#include "match.h"
#pragma pack(push, 1)
struct E { s32 who; s8 age, flag; };
#pragma pack(pop)

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad443c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00910120();
};

u32 T::fn_00910120()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    v8 = *(s8 *)(((s32)this) + 186);
    if (v8 == 0) {
        *(s16 *)(((s32)this) + 62) = 50;
    } else {
        if (v8 < 3) {
            *(s16 *)(((s32)this) + 62) = 48;
        } else {
            *(s16 *)(((s32)this) + 62) = 46;
        }
    }
    v7 = fn_00944e46(*(s16 *)(((s32)this) + 62) * 6);
    *(s32 *)(((s32)this) + 167) = v7;
    if (*(s32 *)(((s32)this) + 167) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad443c, v7, v7, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 709);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v5 = *(s32 *)(((s32)this) + 182) - 1;
    for (v2 = 0; v2 < *(s16 *)(((s32)this) + 62); v5--, v2++) {
        if (v2 < *(s16 *)(((s32)this) + 62) / 2) {
            (*(E **)(((s32)this) + 167))[v2].age = 1;
        } else {
            (*(E **)(((s32)this) + 167))[v2].age = 2;
        }
        (*(E **)(((s32)this) + 167))[v2].who = (*(s32 **)(((s32)this) + 178))[v5];
        (*(E **)(((s32)this) + 167))[v2].flag = 0;
        (*(s32 **)(((s32)this) + 178))[v5] = 0;
    }
    return 1;
}
