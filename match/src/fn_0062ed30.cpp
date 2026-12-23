#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s8 fn_0062ed30(s32);
};

s8 T::fn_0062ed30(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 != 0) {
        v1 = *(s32 *)a1;
        if (v1 < *(s32 *)g_00ae2364 && *(s32 *)(a1 + 97) != 0) {
            return *(s8 *)(v1 * 31 + *(s32 *)self + 18);
        }
    }
    return -1;
}
