#include "match.h"

extern "C" u8 g_009cf218[];

s8 fn_005487b0(s32 a1)
{
    s8 v1;
    s32 v2;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 83);
        if (v2 != 0) {
            v1 = *(s32 *)v2 != *(s32 *)g_009cf218;
            return v1;
        }
    }
    return 0;
}
