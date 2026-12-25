#include "match.h"

extern "C" u8 g_00987da0[];
extern "C" u8 g_009898f4[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_009b8df0[];
extern "C" u8 g_009c3718[];
extern "C" u8 g_009c3824[];
extern "C" u8 g_009c382c[];
extern "C" u8 g_009c3838[];
extern "C" u8 g_009c3840[];
extern "C" u8 g_009ccae4[];
extern "C" u8 g_009cd36c[];
extern "C" u8 g_009cedb8[];
extern "C" u8 g_00a80204[];
extern "C" u8 g_00ad415c[];
extern "C" u8 g_00ad4164[];
extern "C" u8 g_00ad416c[];
extern "C" u8 g_00ad4178[];
extern "C" u8 g_00ad4180[];
extern "C" u8 g_00ad4190[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2c98[];
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00947480(s32);
extern "C" s32 fn_00951c50(s32, s32);

u32 fn_0090bc50(s32 a1)
{
    s32 v1;
    v1 = 0;
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00ad4190) == 0) {
        v1 = fn_00947480(a1);
        if (v1 != 0) {
            goto L26_l;
        }
    }
    if (fn_00951c50(a1, (u32)g_009c3718) == 0) {
        return (u32)g_009c3824;
    }
    if (fn_00951c50(a1, (u32)g_009b5348) == 0) {
        return (u32)g_009c3824;
    }
    if (fn_00951c50(a1, (u32)g_00987da0) == 0) {
        return (u32)g_00ad9c64;
    }
    if (fn_00951c50(a1, (u32)g_009b8df0) == 0) {
        return (u32)g_00ad9c64;
    }
    if (fn_00951c50(a1, (u32)g_009cd36c) == 0) {
        return (u32)g_00ad9c64;
    }
    if (fn_00951c50(a1, (u32)g_009ccae4) == 0) {
        return (u32)g_009c3824;
    }
    if (fn_00951c50(a1, (u32)g_00ad4180) == 0) {
        return (u32)g_009898f4;
    }
    if (fn_00951c50(a1, (u32)g_009cedb8) == 0) {
        return (u32)g_00ad4178;
    }
    if (fn_00951c50(a1, (u32)g_009899e0) == 0) {
        return (u32)g_009c3840;
    }
    if (fn_00951c50(a1, (u32)g_009c382c) == 0) {
        return (u32)g_009c3838;
    }
    if (fn_00951c50(a1, (u32)g_00ad416c) == 0) {
        return (u32)g_00ad4164;
    }
    if (fn_00951c50(a1, (u32)g_00a80204) == 0) {
        v1 = (u32)g_00ad415c;
    }
L26_l:;
    ;
    return v1;
}
