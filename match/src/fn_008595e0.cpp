#include "match.h"

extern "C" u8 g_009cf684[];
extern "C" u8 g_00ae2c74[];
struct T {
    s32 fn_005c6710(s32);
    s8 fn_008595e0(s32, s32);
    s8 fn_008e8a60(s32, s32);
};

s8 T::fn_008595e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(a2 + 20);
    if (v1 != 0 && *(s32 *)v1 != *(s32 *)g_009cf684 && ((T *)*(s32 *)g_00ae2c74)->fn_005c6710(v1) == 0) {
        return ((T *)self)->fn_008e8a60(a1, a2);
    }
    return 0;
}
