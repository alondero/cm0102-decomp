#include "match.h"

struct T {
    void fn_00767150(s32, s32);
    void fn_00906f60();
};

void T::fn_00906f60()
{
    s32 self = (s32)this;
    ((T *)*(s32 *)*(s32 *)(self + 4))->fn_00767150(*(s32 *)(self + 10), -1);
}
