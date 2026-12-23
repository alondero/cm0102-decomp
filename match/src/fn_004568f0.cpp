#include "match.h"

struct T {
    s32 fn_004568f0();
};

s32 T::fn_004568f0()
{
    s32 self = (s32)this;
    *(s16 *)self = -1;
    *(s16 *)(self + 2) = 0;
    return self;
}
