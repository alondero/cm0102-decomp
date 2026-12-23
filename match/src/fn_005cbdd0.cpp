#include "match.h"

struct T {
    s32 fn_0054a130(s16, s8, s32, s16);
    s32 fn_005cbdd0(s32);
};

s32 T::fn_005cbdd0(s32 a1)
{
    s32 self = (s32)this;
    return ((T *)(self + 3))->fn_0054a130(*(s8 *)(self + 1), *(s8 *)(self + 2), a1, *(s8 *)self);
}
