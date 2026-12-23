#include "match.h"

struct T {
    s64 fn_005b5270(u8);
    s16 fn_006c38c0(s32);
    s8 fn_00716310();
};

s8 T::fn_00716310()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 414);
    if ((v2 == 0 || ((T *)v2)->fn_006c38c0(self) != 1) && (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x80000000i64) != 0) {
        return 3;
    }
    v1 = *(s32 *)(self + 414);
    if ((v1 == 0 || ((T *)v1)->fn_006c38c0(self) != 1) && (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x80000) != 0) {
        return 4;
    }
    return 0;
}
