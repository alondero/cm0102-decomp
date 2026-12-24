#include "match.h"


s8 fn_00939d50(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v3 = *(s32 *)a1;
    v6 = *(u8 *)v3 - 1;
    v2 = v3 + 1;
    v1 = *(s32 *)(a1 + 32);
    *(s32 *)a1 = v2;
    if (v6 >= 0) {
        v5 = v6 + 1;
        do {
            *(s32 *)v1 = *(u8 *)v2++;
            v4 = v1 + 4;
            v1 = v4;
            v5 = v5 - 1;
        } while (v5 != 0);
        *(s32 *)a1 = v2;
        *(s32 *)(a1 + 32) = v4;
        return a1;
    }
    *(s32 *)a1 = v2;
    *(s32 *)(a1 + 32) = v1;
    return a1;
}
