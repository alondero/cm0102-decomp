#include "match.h"

struct T {
    void fn_00403320(s32);
    void fn_004567a0(s16, s32);
};

void T::fn_004567a0(s16 a1, s32 a2)
{
    s32 self = (s32)this;
    if (a1 != -1) {
        ((T *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + a1 * 3057 + 4))->fn_00403320(a2);
    }
}
