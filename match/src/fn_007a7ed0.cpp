#include "match.h"

struct T {
    u32 fn_007a7ed0(s32, s32);
};

u32 T::fn_007a7ed0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = *(s32 *)(self + 4);
    v2 = 0;
    if (*(s32 *)(self + 8) > 0) {
        while (v2 < *(s32 *)(self + 8)) {
            if (*(s32 *)a1 == *(s32 *)v1) {
                if (a2 != 0) {
                    if (*(s8 *)(v1 + 24) == 8) {
                        return v1;
                    }
                    goto L9_l;
                }
                if (*(s8 *)(v1 + 25) == 0) {
                    goto L9_l;
                }
                return v1;
            }
            v2 = v2 + 1;
            v1 = v1 + 26;
        }
        return 0;
    }
L9_l:;
    ;
    return 0;
}
