#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4520[];
extern "C" u8 g_00de4420[];
extern "C" s32 g_00de4408;
extern "C" s32 g_00de4624;
extern "C" s32 fn_0094c0fe(s32, u32, void *, s32, void *, s32, s32, s32);

extern "C" u32 fn_0094e1fc(u32 c)
{
    u8 v[2];
    u8 r[4];
    if (c > 0xff) {
        v[1] = (u8)c;
        v[0] = (u8)(c >> 8);
        if ((g_00de4520[(u8)(c >> 8) + 1] & 4) && fn_0094c0fe(g_00de4624, 256, v, 2, r, 2, g_00de4408, 1)) {
            return (r[0] << 8) + r[1];
        }
    } else if ((g_00de4520[c + 1] & 16) == 16) {
        return g_00de4420[c];
    }
    return c;
}
