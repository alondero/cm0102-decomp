#include "match.h"

void fn_005b2040(s32, s32, s32);
struct T {
    void fn_005d8b50(s32);
};

void T::fn_005d8b50(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 535) = a1;
    fn_005b2040(a1, self + 539, 256);
}
