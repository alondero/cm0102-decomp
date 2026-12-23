#include "match.h"

struct T {
    void fn_00403320(s32);
    void fn_0046ad90(s16, s32);
};

void T::fn_0046ad90(s16 a1, s32 a2)
{
    s32 self = (s32)this;
    if (a1 != -1) {
        ((T *)(a1 * 3057 + self + 4))->fn_00403320(a2);
    }
}
