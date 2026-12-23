#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0092b400();
struct T {
    void fn_00684230();
    void fn_00687430(u8, s32, u8, s32);
    u32 fn_00929aa0();
};

u32 T::fn_00929aa0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    *(s16 *)(self + 62) = 4;
    v2 = fn_00944e46(236);
    *(s32 *)(self + 177) = v2;
    if (v2 == 0) {
        fn_00944cff((u32)g_00ad5764, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 544);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    fn_00945333(*(s32 *)(self + 238), *(s32 *)(self + 242), 4, (u32)fn_0092b400);
    v1 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            ((T *)self)->fn_00687430(v1, *(s32 *)(*(s32 *)(self + 238) + v1 * 12), 0, 0);
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(self + 62));
    }
    ((T *)self)->fn_00684230();
    return 1;
}
