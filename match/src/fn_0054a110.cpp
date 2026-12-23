#include "match.h"

struct T {
    s32 fn_0054a110();
};

s32 T::fn_0054a110()
{
    s32 self = (s32)this;
    *(s16 *)self = 40;
    *(s16 *)(self + 2) = 1972;
    *(s32 *)(self + 4) = 1;
    return self;
}
