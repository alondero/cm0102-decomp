#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b3460(s8, s32);
};

u32 T::fn_005b3460(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 635);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)a2 = 0; v1 = 0;
        while (v1 < 11) {
            if (v1 != a1 && *(s16 *)(self + v1 * 2 + 301) == *(s16 *)(self + a1 * 2 + 301)) {
                if (*(s8 *)(v1 + self + 323) < *(s8 *)(a1 + self + 323)) {
                    *(s32 *)a2 = 1;
                    return 1;
                }
                goto L10_l;
            }
            v1 = v1 + 1;
        }
        return 1;
    }
L10_l:;
    ;
    return 0;
}
