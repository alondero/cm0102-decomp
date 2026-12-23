#include "match.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_0086fc20(s32);
};

s32 T::fn_0086fc20(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 8) + *(s32 *)a1 * 210;
    memset((s32 *)v1, 0, 210);
    *(s32 *)(v1 + 134) = -1;
    *(s32 *)(v1 + 194) = -1;
    *(s32 *)(v1 + 198) = -1;
    *(s32 *)(v1 + 74) = -1;
    *(s32 *)(v1 + 94) = -1;
    *(s32 *)(v1 + 114) = -1;
    return -1;
}
