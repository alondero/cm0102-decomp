#include "match.h"

struct T {
    s8 fn_006c4130(s32);
    s8 fn_00714d30();
};

s8 T::fn_006c4130(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(a1 + 259);
    if (a1 == *(s32 *)(self + 0xf582)) {
        return 0;
    }
    if (((T *)a1)->fn_00714d30() == 1) {
        return *(s8 *)(self + 0x8eb0) - v1;
    }
    return v1 - *(s8 *)(self + 0x8eaf);
}
