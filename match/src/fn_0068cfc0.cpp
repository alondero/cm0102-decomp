#include "match.h"

extern "C" s32 fn_00944cf1(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_0068cfc0(s32, s16);
};

u32 T::fn_0068cfc0(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    *(s32 *)(self + 10) = 0;
    *(s32 *)(self + 6) = 0;
    v1 = fn_00944cf1(a2);
    *(s16 *)(self + 4) = a2;
    *(s32 *)self = v1;
    memcpy((s32 *)v1, (s32 *)a1, a2);
    return self;
}
