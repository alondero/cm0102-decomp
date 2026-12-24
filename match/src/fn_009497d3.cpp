#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_0096710c[];
extern "C" u8 g_0096715c[];
extern "C" u8 g_00ad6d58[];
extern "C" u8 g_00ad6d68[];
extern "C" u8 g_00ad8d78[];
extern "C" u8 g_00de4400[];

extern "C" u32 fn_009497d3(s32 a1)
{
    s32 v1;
    v1 = (*(s32 (__stdcall **)(s32, s32, s32))g_0096710c)(*(s32 *)(a1 + 16), 0, 0x8000);
    if (*(s32 *)g_00ad8d78 == a1) {
        v1 = *(s32 *)(a1 + 4);
        *(s32 *)g_00ad8d78 = v1;
    }
    if (a1 != (u32)g_00ad6d58) {
        *(s32 *)*(s32 *)(a1 + 4) = *(s32 *)a1;
        *(s32 *)(*(s32 *)a1 + 4) = *(s32 *)(a1 + 4);
        return (*(s32 (__stdcall **)(s32, s32, s32))g_0096715c)(*(s32 *)g_00de4400, 0, a1);
    }
    *(s32 *)g_00ad6d68 = -1;
    return v1;
}
