#include "match.h"
// number 0x00800000

struct T {
    s64 fn_005b5270(u8);
    s8 fn_007163f0();
};

s8 T::fn_007163f0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s8 *)(self + 39);
    v3 = *(s32 *)(self + 414);
    v1 = v3 + v2 * 0x18e3;
    if ((*(s32 *)(v1 + 0x9766) & 0x1000) != 0) {
        return *(s8 *)(v3 + v2 + 6);
    }
    if ((((T *)(v1 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x800000i64) != 0) {
        return 1;
    }
    return 0;
}
