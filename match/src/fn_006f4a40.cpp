#include "match.h"

struct T {
    u8 fn_006f4a40();
};

u8 T::fn_006f4a40()
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 39) != 0) {
        return *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
    }
    return *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
}
