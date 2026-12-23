#include "match.h"

struct T {
    s32 fn_006c38f0(s32);
    s32 fn_00717450();
};

s32 T::fn_00717450()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 414);
    if (v1 != 0) {
        return ((T *)v1)->fn_006c38f0(self);
    }
    return 0;
}
