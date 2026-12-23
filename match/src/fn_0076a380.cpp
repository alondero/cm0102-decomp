#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00767d60(s32);
    void fn_0076a380(s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32); };

void T::fn_0076a380(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    *&local_204 = *(s32 *)(self + 10) != 0;
    v2 = 0;
    if (*(s16 *)(self + 8) > 0) {
        do {
            ((V4_0 *)*(s32 *)(*(s32 *)(self + 4) + v2 * 4))->call(a1);
            v2 = v2 + 1;
        } while (v2 < *(s16 *)(self + 8));
    }
    if (fn_00932e10((u32)&local_204, 4, 1, a1) != 1) {
        fn_00944cff((u32)g_00a5b26c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2091);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v1 = *(s32 *)(self + 10);
    if (v1 != 0) {
        ((T *)v1)->fn_00767d60(a1);
    }
}
