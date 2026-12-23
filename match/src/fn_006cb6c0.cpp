#include "match.h"

extern "C" u8 g_00b67c30[];
struct T {
    s16 fn_006cb6c0(s8, s8, s8, s8);
};

s16 T::fn_006cb6c0(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    v1 = a3 - a1;
    v2 = a4 - a2;
    if (v1 == 0 && v2 == 0) {
        return *(s16 *)(self + 0x8ed8);
    }
    return *(s16 *)((u32)g_00b67c30 + (v2 * 2 + v1 * 48));
}
