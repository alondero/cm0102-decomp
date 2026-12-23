#include "match.h"

struct T {
    s8 fn_0066a430(s32);
};

s8 T::fn_0066a430(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    if (*(s32 *)(self + 10) != 0) {
        v2 = *(s8 *)(a1 + 56) > *(s8 *)self;
        return v2;
    }
    v1 = *(s8 *)(a1 + 4) > *(s8 *)self;
    return v1;
}
