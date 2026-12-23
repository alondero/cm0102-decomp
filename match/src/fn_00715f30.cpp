#include "match.h"

struct T {
    s8 fn_006c4130(s32);
    u8 fn_00715f30();
};

u8 T::fn_00715f30()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 414);
    if (v1 != 0) {
        return ((T *)v1)->fn_006c4130(self);
    }
    return -1;
}
