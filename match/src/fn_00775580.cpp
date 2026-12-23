#include "match.h"

struct T {
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
    s8 fn_00775580(s32);
};

s8 T::fn_00775580(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    v4 = *(s32 *)self;
    if (v4 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
    while ((v2 = ((T *)*(s32 *)self)->fn_0068d1b0()) != 0) {
        *(s32 *)(a1 + 10) = *(s32 *)(a1 + 2);
        while ((v3 = ((T *)a1)->fn_0068d1b0()) != 0) {
            if (*(s32 *)v3 == *(s32 *)(v2 + 4)) {
                goto L9_l;
            }
        }
        ((T *)a1)->fn_0068d0d0(v2 + 4, 4);
        v1 = v1 + 1;
    L9_l:;
    }
    return v1;
}
