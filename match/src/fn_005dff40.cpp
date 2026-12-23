#include "match.h"

struct T {
    s32 fn_005dff40();
    s32 fn_00767150(s32, s32);
};

s32 T::fn_005dff40()
{
    s32 self = (s32)this;
    ((T *)*(s32 *)(*(s32 *)(self + 4) + 28))->fn_00767150(*(s32 *)(self + 10), -1);
    return ((T *)*(s32 *)(*(s32 *)(self + 4) + 44))->fn_00767150(*(s32 *)(self + 10), 20);
}
