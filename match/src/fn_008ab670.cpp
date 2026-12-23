#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_008ab670(s8, s32, s32);
};

u8 T::fn_008ab670(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1e2b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a3 == 0 || *(s32 *)(self + 3557) != 0) {
            *(s32 *)a2 = 0;
            v3 = *(s32 *)(self + 4);
            if (v3 != 0) {
                v1 = 0;
                while (v1 < 20) {
                    if (a3 != 0) {
                        v2 = v3 + v1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                    } else {
                        v2 = self + v1 * 446 + 0x2735;
                    }
                    v4 = *(s8 *)(v2 + 25);
                    if (v4 == a1) {
                        goto L18_l;
                    }
                    if (v4 == -2 && *(s8 *)(v2 + 26) == a1) {
                        *(s32 *)a2 = 1;
                        return v1;
                    }
                    v1 = v1 + 1;
                }
                return -1;
            }
            return a1;
        }
    }
    v1 = -1;
L18_l:;
    ;
    return v1;
}
