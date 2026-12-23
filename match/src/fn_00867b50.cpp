#include "match.h"

struct T {
    u32 fn_00867b50();
};

u32 T::fn_00867b50()
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 28) != 2) {
        if (*(s8 *)(self + 29) != 1) {
            if (*(s8 *)(self + 31) != 2) {
                return 0;
            }
        }
    }
    return 1;
}
