#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967154[];
extern "C" u8 g_00ad8d7c[];
extern "C" u8 g_00de43fc[];
extern "C" u8 g_00de4400[];
extern "C" u8 g_00de4404[];
extern "C" s32 fn_00948ee4(s32);
extern "C" s32 fn_00949987(s32);

extern "C" u32 fn_00944e84(u32 a1)
{
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    v3 = *(s32 *)g_00de4404;
    if (v3 == 3) {
        if (a1 <= *(u32 *)g_00de43fc) {
            v4 = fn_00948ee4(a1);
            if (v4 != 0) {
                return v4;
            }
        }
    } else if (v3 == 2) {
        if (a1 != 0) {
            v2 = a1 + 15 & 0xfffffff0u;
        } else {
            v2 = 16;
        }
        if (v2 <= *(u32 *)g_00ad8d7c) {
            v1 = fn_00949987(v2 >> 4);
            if (v1 != 0) {
                return v1;
            }
            return (*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, v2);
        }
        return (*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, v2);
    }
    if (a1 == 0) {
        a1 = 1;
    }
    v2 = a1 + 15 & 0xfffffff0u;
    ;
    return (*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, v2);
}
