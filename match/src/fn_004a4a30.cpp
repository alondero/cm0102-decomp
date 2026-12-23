#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00adae10[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_004ad250();
struct T {
    u32 fn_004a4a30(s32);
};

u32 T::fn_004a4a30(s32 a1)
{
    s32 self = (s32)this;
    u8 local_230[48];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3342);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    if (*(s32 *)(self + 25) == 0) {
        return 0;
    }
    if (*(s8 *)(self + 37) != -1) {
        *(s8 *)(self + 37) = -1;
        *(s32 *)g_00adae10 = self;
        fn_00945333(*(s32 *)(self + 25), *(s32 *)(self + 33), 45, (u32)fn_004ad250);
    }
    *(s32 *)local_230 = *(s32 *)a1;
    *(s32 *)g_00adae10 = self;
    return fn_00946464((u32)local_230, *(s32 *)(self + 25), *(s32 *)(self + 33), 45, (u32)fn_004ad250);
}
