#include "match.h"

extern "C" u8 g_00ae2364[];
inline s32 tmax(s32 a, s32 b) { return a > b ? a : b; }
struct T {
    s8 fn_0062ece0(s32);
};

s8 T::fn_0062ece0(s32 a1)
{
    if (a1 != 0 && *(s32 *)a1 < *(s32 *)g_00ae2364 && *(s32 *)(a1 + 97) != 0 && *(s8 *)(*(s32 *)((s32)this) + *(s32 *)a1 * 31 + 18) > -1) {
        return *(s8 *)(*(s32 *)((s32)this) + *(s32 *)a1 * 31 + 19) > 1 ? *(s8 *)(*(s32 *)((s32)this) + *(s32 *)a1 * 31 + 19) : 1;
    }
    return 0;
}
