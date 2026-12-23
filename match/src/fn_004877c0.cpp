#include "match.h"

struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 fn_004877c0(s32 a1, s32 a2)
{
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    if (((T *)a1)->fn_00456770(*(s32 *)a2, *(s32 *)(a2 + 4)) != 0) {
        return -1;
    }
    return ((T *)a1)->fn_00456740(*(s32 *)a2, *(s32 *)(a2 + 4)) != 0;
}
