#include "match.h"


u32 fn_00939de0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    v2 = *(s32 *)a1;
    v3 = *(s32 *)(a1 + 32);
    v1 = v2 + 1;
    v8 = *(u8 *)v2 - 1;
    *(s32 *)a1 = v1;
    if (v8 >= 0) {
        v7 = v8 + 1;
        do {
            v5 = v1 + 1;
            v6 = v3 + 4;
            v4 = v5 + 1;
            *(s32 *)v3 = (s16)(*(u8 *)v1 * 256 + *(u8 *)(v1 + 1));
            v7 = v7 - 1;
            v3 = v6;
            v1 = v4;
        } while (v7 != 0);
        *(s32 *)(a1 + 32) = v6;
        *(s32 *)a1 = v4;
        return v4;
    }
    *(s32 *)(a1 + 32) = v3;
    *(s32 *)a1 = v1;
    return v1;
}
