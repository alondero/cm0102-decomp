#include "match.h"

struct T {
    s16 fn_00450a80();
};

s16 T::fn_00450a80()
{
    s32 self = (s32)this;
    return *(s16 *)(self + 2);
}
