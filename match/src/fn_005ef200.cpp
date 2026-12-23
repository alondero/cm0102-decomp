#include "match.h"

struct T {
    void fn_00417c10(s32, s32);
    u32 fn_005ef200(s32);
};

u32 T::fn_005ef200(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    for (v3 = 0; v3 < 50; v3++) ((s8 *)self)[v3] = ((s8 *)a1)[v3];
    for (v1 = 0; v1 < 50u; v1++) ((s8 *)self)[v1 + 50] = ((s8 *)a1)[v1 + 50];
    *(s32 *)(self + 100) = *(s32 *)(a1 + 100);
    *(s32 *)(self + 104) = *(s32 *)(a1 + 104);
    *(s32 *)(self + 108) = *(s32 *)(a1 + 108);
    ((T *)(self + 112))->fn_00417c10((u32)local_8, a1 + 112);
    return self;
}
