#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cf0d8[];
extern "C" u8 g_009cf10c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_005fb320();
};

void T::fn_005fb320()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009cf10c), (u32)g_009a7f28);
    if (v1 == 0) {
        fn_00944cff((u32)g_009cf0d8, v1, v1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1141);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
        *(s32 *)g_00b67a34 = v1;
        return;
    }
    v2 = self + 4;
    fn_00945ce6(v2, 2, 1, v1);
    fn_00945ce6(*(s32 *)self, 34, *(s16 *)v2, v1);
    fn_00945a09(v1);
}
