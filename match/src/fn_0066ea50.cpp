#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eb2dc[];
extern "C" u8 g_009ed828[];
extern "C" u8 g_009ed840[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b64764[];
extern "C" u8 g_00b65004[];
extern "C" u8 g_00b66170[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_0066ea50(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (*(s32 *)g_009eb2dc == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ed840, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 422);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            v2 = strlen((s8 *)g_009ed828);
            *(s32 *)g_00b67a34 = 0;
        }
        strcpy((s8 *)g_00b65004, (s8 *)g_009ed828);
    } else {
        for (v1 = 0; v1 < *(s32 *)g_00b66170; v1 = v1 + 1) {
            if (*(s32 *)((u32)g_00b64764 + v1 * 4) == a1) {
                return 1;
            }
        }
    }
    return 0;
}
