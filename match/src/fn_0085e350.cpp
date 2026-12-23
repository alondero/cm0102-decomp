#include "match.h"


s32 fn_0085e350(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v1 = *(s32 *)(a1 + 12);
    if (v1 != 0) {
        v2 = *(s32 *)(a2 + 12);
        if (v2 != 0) {
            return *(s32 *)(v2 + 60) - *(s32 *)(v1 + 60);
        }
    }
    return 0;
}
