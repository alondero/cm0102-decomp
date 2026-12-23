#include "match.h"

extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_007feeb0(s32);
};

void T::fn_007feeb0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
    if (v1 != 0) {
        if (a1 != 0) {
            strcpy((s8 *)(v1 + 508), (s8 *)a1);
            return;
        }
        *(s8 *)(v1 + 508) = 0;
    }
}
