#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00987000[];
extern "C" u8 g_0098709c[];
extern "C" u8 g_009870a0[];
extern "C" u8 g_009870b8[];
extern "C" u8 g_00ad6c14[];
extern "C" void fn_009459ef(s32, s32);

extern "C" void fn_00945907()
{
    s32 v1;
    v1 = *(s32 *)g_00ad6c14;
    if (v1 != 0) {
        ((void (*)())v1)();
    }
    fn_009459ef((u32)g_009870a0, (u32)g_009870b8);
    fn_009459ef((u32)g_00987000, (u32)g_0098709c);
}
