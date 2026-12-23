#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d64[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u8 fn_00669360(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    if (fn_0053b900(a1) == 0) {
        v4 = *(s32 *)(a1 + 83);
        if (v4 != 0 && *(s8 *)(v4 + 284) != 0) {
            v2 = 0;
            while (v2 < 35) {
                if (*(s32 *)((u32)g_00b63d60 + v2 * 72) == v4) {
                    return v2;
                }
                v2 = v2 + 1;
            }
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009eaff4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 621);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
    if (fn_0053b900(a1) == 0) {
        v3 = *(s32 *)(a1 + 83);
        v1 = 0;
        while (v1 < 35) {
            if (v3 != 0 && *(s32 *)((u32)g_00b63d64 + v1 * 72) == *(s32 *)(v3 + 113)) {
                return v1;
            }
            v1 = v1 + 1;
        }
        return 3;
    }
    return 1;
}
