#include "match.h"

struct T {
    void fn_007ffd80(s32, s32, s16);
};

void T::fn_007ffd80(s32 a1, s32 a2, s16 a3)
{
    s32 self = (s32)this;
    *(s16 *)a2 = *(s16 *)(self + a3 * 2 + 0x380a);
    for (s16 i = 0; i < *(s16 *)a2; i++) {
        *(s32 *)(a1 + i * 4) = *(s32 *)(i * 48 + a3 * 768 + self + 2006);
    }
}
