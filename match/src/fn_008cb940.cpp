#include "match.h"

struct T {
    void fn_00417c10(s32, s32);
    u32 fn_008cb940(s32);
};

u32 T::fn_008cb940(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    *(s32 *)self = *(s32 *)a1;
    *(s32 *)(self + 4) = *(s32 *)(a1 + 4);
    *(s32 *)(self + 8) = *(s32 *)(a1 + 8);
    *(s32 *)(self + 12) = *(s32 *)(a1 + 12);
    *(s32 *)(self + 16) = *(s32 *)(a1 + 16);
    *(s32 *)(self + 20) = *(s32 *)(a1 + 20);
    *(s32 *)(self + 24) = *(s32 *)(a1 + 24);
    *(s8 *)(self + 28) = *(s8 *)(a1 + 28);
    ((T *)(self + 29))->fn_00417c10((u32)local_8, a1 + 29);
    return self;
}
