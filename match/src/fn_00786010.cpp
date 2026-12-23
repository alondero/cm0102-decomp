#include "match.h"

struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00786010(s32);
};

s32 T::fn_00786010(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    v1 = 0;
    *(s32 *)self = *(s32 *)a1;
    *(s8 *)(self + 4) = *(s8 *)(a1 + 4);
    do {
        *(s32 *)(self + v1 * 4 + 5) = *(s32 *)(a1 + v1 * 4 + 5);
        v1 = v1 + 1;
    } while (v1 < 50);
    ((T *)(self + 205))->fn_00417c10((u32)local_8, a1 + 205);
    *(s8 *)(self + 213) = *(s8 *)(a1 + 213);
    *(s32 *)(self + 214) = *(s32 *)(a1 + 214);
    *(s32 *)(self + 218) = *(s32 *)(a1 + 218);
    *(s8 *)(self + 222) = *(s8 *)(a1 + 222);
    return self;
}
