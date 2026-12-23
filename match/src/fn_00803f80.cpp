#include "match.h"

extern "C" u8 g_00aebdec[];
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s32, s32);
    void fn_00803f80(s32, u32);
};

void T::fn_00803f80(s32 a1, u32 a2)
{
    s32 self = (s32)this;
    ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f990(1, 100, 80, 790, 125, 0, 0, 2, 0, 0, 12, 6, *(s16 *)g_00aebdec, a1, 0, 0, 0, -1);
}
