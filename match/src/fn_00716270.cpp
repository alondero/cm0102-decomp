#include "match.h"

struct T {
    s64 fn_005b5270(u8);
    s16 fn_006c38c0(s32);
    u8 fn_00716270();
};

u8 T::fn_00716270()
{
    s32 self = (s32)this;
    s32 v1;
    if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x20000) != 0) {
        return 1;
    }
    v1 = *(s32 *)(self + 414);
    if ((v1 == 0 || ((T *)v1)->fn_006c38c0(self) != 1) && (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x40000000) != 0) {
        return 2;
    }
    return 0;
}
