#include "match.h"


s32 fn_00936e80(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    if (a2 >= 0) {
        v1 = a2 + a3 + 16 & 0xffffffe0u;
    } else {
        v1 = -(a3 - a2 + 16 & 0xffffffe0u);
    }
    if ((v1 ^ a2) < 0) {
        if (a2 != 0) {
            return 0;
        }
    }
    return v1;
}
