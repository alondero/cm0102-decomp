#include "match.h"

struct T {
    u8 fn_006d5930();
};

u8 T::fn_006d5930()
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    v2 = *(s8 *)(self + 0xf638);
    if (v2 == -1) {
        return 0;
    }
    v1 = (s16)(v2 * 11) < *(s16 *)(self + 0x8ed0);
    return v1;
}
