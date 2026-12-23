#include "match.h"

extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
struct T {
    u32 fn_00456890(s32, s32, s32, s32);
    s32 fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
};

u32 T::fn_00456890(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    return ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, a2, 0, a3, a4, a1);
}
