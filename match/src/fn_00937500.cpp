#include "match.h"


s32 fn_00937500(s32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(a1 + 40);
    v1 = *(s32 *)a1;
    *(s32 *)a1 = a2;
    v4 = *(s32 *)(v5 + 140);
    if (a2 < a3) {
        do {
            v3 = *(u8 *)a2;
            *(s32 *)(a1 + 4) = v3;
            v2 = *(s32 *)(v4 + v3 * 4);
            *(s32 *)a1 = a2 + 1;
            ((void (*)(s32))v2)(a1);
            a2 = *(s32 *)a1;
        } while (a2 < a3);
    }
    *(s32 *)a1 = v1;
    return a2;
}
