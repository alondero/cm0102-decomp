#include "match.h"


u32 fn_00934220(u32 a1, s32 a2, s16 a3, s16 a4, s16 a5)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a3 != 0) {
        v2 = *(s32 *)(a2 + 24);
    } else {
        v2 = *(s32 *)(a2 + 28);
    }
    v1 = v2 + a5 * 4;
    v3 = *(s32 *)(v2 + a4 * 4);
    if (*(s32 *)v1 > v3) {
        *(s32 *)v1 = v3;
    }
    return v1;
}
