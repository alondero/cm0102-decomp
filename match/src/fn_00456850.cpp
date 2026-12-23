#include "match.h"

extern "C" u8 g_00ae31aa[];
struct T {
    s32 fn_00456850(s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);
};

s32 T::fn_00456850(s32 a1)
{
    s32 self = (s32)this;
    return ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, a1);
}
