#include "match.h"

extern "C" u8 g_009cf2e4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_00579fd0(s32);
};

s32 T::fn_00579fd0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v4 = *(s32 *)(a1 + 8);
    v5 = *(s32 *)g_00ae23b4 + v4;
    v3 = v4 * 580 + v5;
    v2 = v3;
    v6 = *(s32 *)(v3 + 83);
    if (v6 != 0) {
        if (*(s32 *)v6 == *(s32 *)g_009cf2e4) {
            v1 = *(s32 *)v2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
            *(s8 *)v1 += 1;
            return v1;
        }
    }
    return v2;
}
