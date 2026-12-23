#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_005cc5f0();
struct T {
    void fn_005ca3e0();
};

void T::fn_005ca3e0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    *(s32 *)(self + 0x34fe) = 0;
    v3 = fn_00944e46(*(s32 *)g_00ae2350 * 4);
    *(s32 *)(self + 0x34fa) = v3;
    if (v3 == 0) {
        fn_00944cff((u32)g_009cd0a0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x15af);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v2 = *(s32 *)g_00ae23a8;
    v1 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        do {
            if (*(s32 *)(v2 + 113) != 0) {
                *(s32 *)(*(s32 *)(self + 0x34fa) + *(s32 *)(self + 0x34fe) * 4) = v2;
                *(s32 *)(self + 0x34fe) += 1;
            }
            v1 = v1 + 1;
            v2 = v2 + 290;
        } while (v1 < *(s32 *)g_00ae2350);
    }
    fn_00945333(*(s32 *)(self + 0x34fa), *(s32 *)(self + 0x34fe), 4, (u32)fn_005cc5f0);
}
