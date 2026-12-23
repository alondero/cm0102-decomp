#include "match.h"

extern "C" u8 g_009c3730[];
extern "C" u8 g_00de279c[];
s32 fn_0090bc50(s32);
void fn_0090cf20(s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_0090bde0(s32 a1, s32 a2)
{
    u8 local_100[256];
    s32 v1;
    *(s8 *)g_00de279c = 0;
    v1 = fn_0090bc50(a1);
    fn_0090cf20(a2, (u32)local_100);
    if (v1 != 0 && *(s8 *)v1 != 0) {
        strcpy((s8 *)g_00de279c, (s8 *)v1);
        strcat((s8 *)g_00de279c, (s8 *)g_009c3730);
    }
    strcat((s8 *)g_00de279c, (s8 *)(u32)local_100);
    return (u32)g_00de279c;
}
