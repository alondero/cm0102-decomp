#include "match.h"

struct T {
    T *fn_00549ef0(s16, u16);
};

T *T::fn_00549ef0(s16 a1, u16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    *(s16 *)self = a1;
    *(s16 *)(self + 2) = a2;
    *(s32 *)(self + 4) = a2 % 2 != 1 && a2 % 4 == 0 && (a2 % 100 != 0 || a2 % 400 == 0);
    return this;
}
