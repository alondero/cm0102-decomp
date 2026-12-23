#include "match.h"

struct T {
    s16 fn_006c38c0(s32);
    s16 fn_006c38f0(s32);
    s8 fn_00717c70();
};

s8 T::fn_00717c70()
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v4 = *(s32 *)(self + 414);
    if (v4 != 0) {
        v3 = ((T *)v4)->fn_006c38c0(self);
    } else {
        v3 = 0;
    }
    if ((s16)(v3 & 2176) != 0) {
        v2 = *(s32 *)(self + 414);
        if (v2 != 0) {
            v1 = ((T *)v2)->fn_006c38f0(self);
        } else {
            v1 = 0;
        }
        if ((s16)(v1 & 2176) != 0) {
            return 1;
        }
    }
    return 0;
}
