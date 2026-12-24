#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae237c[];
extern "C" u8 g_00ae23d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540780(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);

s32 fn_004afd80(s32 a1, s8 a2)
{
    u8 local_21c[28];
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    s32 v2;
    s32 v3;
    fn_00945333(*(s32 *)g_00ae23d4, *(s32 *)g_00ae237c, 26, (u32)fn_00540780);
    *(s32 *)(local_21c + 4) = a1;
    *(s16 *)(local_21c + 8) = -1;
    v1 = fn_00946464((u32)local_21c, *(s32 *)g_00ae23d4, *(s32 *)g_00ae237c, 26, (u32)fn_00540780);
    if (v1 != 0) {
        while (v1 > *(u32 *)g_00ae23d4) {
            v1 = v1 - 26;
            if (fn_00540780((u32)local_21c, v1) != 0) {
                v1 = v1 + 26;
                break;
            }
        }
        if (a2 == 0) {
            return *(s32 *)(v1 + 10);
        }
        if (a2 == 1) {
            return *(s32 *)(v1 + 14);
        }
        if (a2 == 2) {
            return *(s32 *)(v1 + 18);
        }
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 406);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    return 0;
}
