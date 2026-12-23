#include "match.h"

struct T {
    void fn_0084ccc0(s8, s32);
};

void T::fn_0084ccc0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s32 *)(self + 40) != 0 && a1 >= 0 && a1 < 10 && a2 >= 0 && a2 <= 100) {
        v1 = *(s32 *)(self + a1 * 4);
        if (v1 != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)v1 + 60))(v1, a2 * 100 - 0x2710);
        }
    }
}
