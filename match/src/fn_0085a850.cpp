#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a82b88[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    void fn_0085a850(s32, s32, s8);
};

void T::fn_0085a850(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 != 0 && a2 != 0) {
        if (a3 >= -50 && a3 <= 50) {
            v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            if (v2 != 0 && (*(s32 *)(v2 + 4) == *(s32 *)a2 || *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581 == fn_00540a50(a2, 0, 1))) {
                *(s8 *)(v2 + 58) = a3;
                return;
            }
            v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1);
            if (v1 != 0 && (*(s32 *)(v1 + 4) == *(s32 *)a2 || *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581 == fn_00540a50(a2, 0, 1))) {
                *(s8 *)(v1 + 58) = a3;
                return;
            }
        } else {
            fn_00944cff((u32)g_00a82b88, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 818);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
