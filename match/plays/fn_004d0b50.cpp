#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2d0c;
struct T {
    u32 fn_004d0b50(s32);
    s32 fn_00598370();
    s32 fn_005a0590(s32);
};

u32 T::fn_004d0b50(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = *(s32 *)(*(s32 *)a1 * 79 + g_00ae2d0c);
    if (v2 != -1) {
        v5 = *(s32 *)self;
        v6 = v2 * 80;
        v7 = *(s32 *)g_00ae23b4;
        v4 = v6 + v5 + 4;
        *(s32 *)(v6 + v5) = -1;
        v3 = v7 + *(s32 *)v4 * 581;
        *(s32 *)(*(s32 *)a1 * 79 + g_00ae2d0c) = -1;
        v1 = ((T *)g_00ae2a38)->fn_005a0590(v3);
        if (v1 != 0) {
            return ((T *)v1)->fn_00598370();
        }
        return v1;
    }
    return v2;
}
