#include "match.h"

struct T {
    s32 fn_0066f4c0();
};

s32 T::fn_0066f4c0()
{
    s32 self = (s32)this;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    return self;
}
