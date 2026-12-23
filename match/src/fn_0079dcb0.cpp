#include "match.h"

struct T {
    void fn_00767150(s32, s32);
    void fn_0079dcb0();
};

void T::fn_0079dcb0()
{
    s32 self = (s32)this;
    ((T *)*(s32 *)(*(s32 *)(self + 4) + 20))->fn_00767150(*(s32 *)(self + 10), -1);
}
