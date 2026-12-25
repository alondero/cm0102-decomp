#include "match.h"

extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00947b09(s32);
extern "C" s32 fn_00952f5b(s32);

extern "C" u32 fn_00951bdd(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v4 = 0;
    if (a1 == 0) {
        return 0;
    }
    v5 = a1 + 4;
    if (*(s32 *)a1 != 0) {
        while (1) {
            v4 = v4 + 1;
            v6 = v5 + 4;
            if (*(s32 *)v5 == 0) {
                break;
            }
            v5 = v6;
        }
    }
    v1 = fn_00944e46(v4 * 4 + 4);
    if (v1 == 0) {
        fn_00947b09(9);
    }
    v3 = *(s32 *)a1;
    v2 = v1;
    while (1) {
        if (v3 != 0) {
            a1 = a1 + 4;
            *(s32 *)v2 = fn_00952f5b(v3);
            v3 = *(s32 *)a1;
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    *(s32 *)v2 = 0;
    return v1;
}
