#include "match.h"

struct T {
    s16 fn_00717400();
};

s16 T::fn_00717400()
{
    s32 self = (s32)this;
    return *(s16 *)(self + 444);
}
