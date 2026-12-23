#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 fn_009466d0(s32, s32, s32);
struct T {
    u32 fn_00795a10(s32, s32);
};

u32 T::fn_00795a10(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v2 >= 0) {
        if (v2 < 16) {
            v1 = fn_009466d0(v2 * 255 + self + 128, a2, 255);
            *(s8 *)(v2 * 255 + self + 382) = 0;
            return v1;
        }
    }
    return v2;
}
