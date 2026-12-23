#include "match.h"

struct T {
    u32 fn_006bba10();
};

u32 T::fn_006bba10()
{
    s32 self = (s32)this;
    *(s16 *)(self + 0x475f) = -1;
    *(s32 *)(self + 0x4761) = 0;
    *(s32 *)(self + 0x4765) = 0;
    *(s8 *)(self + 0x4769) = 0;
    *(s8 *)(self + 0x475a) = 0;
    *(s8 *)(self + 0x475b) = -1;
    *(s8 *)(self + 0x475c) = -1;
    *(s8 *)(self + 0x475d) = -1;
    *(s8 *)(self + 0x475e) = -1;
    return -1;
}
