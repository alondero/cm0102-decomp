#include "match.h"

struct T {
    void fn_0068d0d0(s32, s16);
    void fn_007779b0(s32, s32);
};

void T::fn_007779b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    if (a1 != 0 && a2 != 0) {
        *(s32 *)(local_8 + 4) = a2;
        *(s32 *)local_8 = a1;
        ((T *)(self + 40))->fn_0068d0d0((u32)local_8, 8);
    }
}
