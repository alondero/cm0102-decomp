#include "match.h"

extern "C" u8 g_00b5deb8[];
extern "C" u8 g_00b5debc[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_005f1100();

s32 fn_005f10c0(s32 a1)
{
    s8 v1;
    s32 v2;
    v1 = 0;
    v2 = (u32)g_00b5debc;
    do {
        *(s8 *)v2 = v1;
        v1 = v1 + 1;
        v2 = v2 + 1;
    } while (v1 < 28);
    *(s32 *)g_00b5deb8 = a1;
    fn_00945333((u32)g_00b5debc, 28, 1, (u32)fn_005f1100);
    return (u32)g_00b5debc;
}
