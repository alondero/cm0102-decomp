#include "match.h"

extern "C" u8 g_00ae2104[];
extern "C" u8 g_00ae232b[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00545e00();

s32 fn_00545dc0(s8 a1)
{
    s8 v1;
    s32 v2;
    v1 = 1;
    v2 = (u32)g_00ae2104;
    do {
        *(s8 *)v2 = v1;
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v1 <= 14);
    *(s8 *)g_00ae232b = a1;
    fn_00945333((u32)g_00ae2104, 14, 1, (u32)fn_00545e00);
    return (u32)g_00ae2104;
}
