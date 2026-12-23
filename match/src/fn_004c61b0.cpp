#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ed8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
s32 __stdcall fn_004c6280(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004c61b0(s32);
    void fn_004c6430(s32, s32);
};

void T::fn_004c61b0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    if (a1 == 0) {
        v2 = *(s16 *)g_00ae2c92;
        if (v2 != *(s16 *)(self + 111)) {
            *(s16 *)(self + 111) = v2;
            v1 = fn_004c6280((u32)&local_204);
            if ((s16)v1 == 0) {
                fn_00944cff((u32)g_009a7ed8, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 155);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
                return;
            }
            ((T *)self)->fn_004c6430(*&local_204, v1);
            fn_009452ca(*&local_204);
        }
    }
}
