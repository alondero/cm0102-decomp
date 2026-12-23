#include "match.h"

struct T {
    s8 fn_007a6e20();
};

s8 T::fn_007a6e20()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s32 *)(self + 32) != 0;
    return v1;
}
