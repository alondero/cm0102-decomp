#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7e5c[];
extern "C" u8 g_00ae1000[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_004c5850();
    s32 fn_004c6890(s32);
};

u32 T::fn_004c5850()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    v3 = 0;
    *(s32 *)(self + 242) = 20;
    v5 = fn_00944e46(80);
    *(s32 *)(self + 238) = v5;
    if (v5 == 0) {
        fn_00944cff((u32)g_009a7e5c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 710);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v2 = *(s32 *)g_00ae23b4;
    v1 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        do {
            if (((T *)*(s32 *)g_00ae1000)->fn_004c6890(v2) != 0) {
                v4 = v3 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v3 * 4) = v2;
                v3 = v4;
            }
            v1 = v1 + 1;
            v2 = v2 + 581;
        } while (v1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    fn_004afb40(*(s32 *)(self + 238), *(s16 *)(self + 242));
    return 1;
}
