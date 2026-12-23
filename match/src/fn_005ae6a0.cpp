#include "match.h"

extern "C" u8 g_00ae2a58[];
struct T {
    s32 fn_005abf10(s16, s16, s32, s8);
    s32 fn_005ae6a0(s32, s32, s8);
};

s32 T::fn_005ae6a0(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s16 early_1;
    early_1 = *(s16 *)a1;
    return ((T *)*(s32 *)g_00ae2a58)->fn_005abf10(*(s16 *)(a1 + 2), early_1, a2, a3);
}
