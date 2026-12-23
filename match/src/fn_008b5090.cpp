#include "match.h"

struct T {
    s32 fn_008b5090(s16);
};

s32 T::fn_008b5090(s16 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 147) = 0;
    *(s16 *)(self + 22) = *(s16 *)(self + 22) & 0xdf80 | a1;
    return 1;
}
