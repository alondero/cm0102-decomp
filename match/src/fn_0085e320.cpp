#include "match.h"


s32 fn_0085e320(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = *(s32 *)(a1 + 4) - *(s32 *)(a2 + 4);
    if (v1 == 0) {
        v2 = *(s32 *)(a1 + 12);
        if (v2 != 0) {
            v3 = *(s32 *)(a2 + 12);
            if (v3 != 0) {
                return *(s32 *)(v3 + 60) - *(s32 *)(v2 + 60);
            }
        }
        return 0;
    }
    return v1;
}
