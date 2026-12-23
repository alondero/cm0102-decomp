#include "match.h"

struct T {
    u8 fn_0066a350();
};

u8 T::fn_0066a350()
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 9) <= 16) {
        return 1;
    }
    return 2;
}
