#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad56f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00684230();
    void fn_00687430(u8, s32, u8, s32);
    u32 fn_00926700();
};

u32 T::fn_00926700()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    *(s16 *)(self + 62) = 3;
    v3 = fn_00944e46(177);
    *(s32 *)(self + 177) = v3;
    if (v3 == 0) {
        fn_00944cff((u32)g_00ad56f4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 386);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v2 = v1 * 24;
            ((T *)self)->fn_00687430(v1, *(s32 *)(*(s32 *)(self + 238) + v2), 0, 0);
            v1 = v1 + 1;
            *(s32 *)(*(s32 *)(self + 238) + v2) = 0;
        } while (v1 < *(s16 *)(self + 62));
    }
    ((T *)self)->fn_00684230();
    return 1;
}
