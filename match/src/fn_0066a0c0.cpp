#include "match.h"

extern "C" u8 g_00b63d38[];
extern "C" u8 g_00b63d5c[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0066a100();

s32 fn_0066a0c0(s32 a1)
{
    s8 v1;
    s32 v2;
    v1 = 0;
    v2 = (u32)g_00b63d38;
    do {
        *(s8 *)v2 = v1;
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v1 < 35);
    *(s32 *)g_00b63d5c = a1;
    fn_00945333((u32)g_00b63d38, 35, 1, (u32)fn_0066a100);
    return (u32)g_00b63d38;
}
