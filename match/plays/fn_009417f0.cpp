#include "match.h"


u32 fn_009417f0(s32 a1)
{
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    v1 = 0;
    v2 = 0;
    v6 = *(s32 *)a1;
    do {
        v5 = *(s32 *)(a1 + 4);
        v3 = v2 + 7;
        v4 = *(s8 *)(v6 + v5);
        *(s32 *)(a1 + 4) = v5 + 1;
        v1 = v1 | (u8)(v4 & 127) << v2;
        v2 = v3;
    } while ((s8)(v4 & 128) != 0);
    return v1;
}
