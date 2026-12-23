#include "match.h"

struct T {
    u32 fn_0081b800();
};

u32 T::fn_0081b800()
{
    s32 self = (s32)this;
    *(s8 *)(self + 8) = -1;
    *(s8 *)(self + 9) = -1;
    *(s32 *)(self + 4) = 4;
    *(s32 *)self = 129;
    *(s32 *)(self + 10) = 0;
    *(s16 *)(self + 14) = 1;
    *(s8 *)(self + 16) = 1;
    return self;
}
