#include "match.h"

struct T {
    s8 fn_005b57c0(s8);
    s8 fn_006f4600();
};

s8 T::fn_006f4600()
{
    s32 self = (s32)this;
    if ((s8)(((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b57c0(*(s8 *)(self + 25)) & 2) == 0) {
        return *(s8 *)(self + 264);
    }
    return *(s8 *)(self + 266);
}
