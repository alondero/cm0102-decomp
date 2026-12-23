#include "match.h"

struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 fn_007da130(s32 a1, s32 a2)
{
    s32 v1;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v1 = a1 + 29;
    if (((T *)v1)->fn_00456770(*(s32 *)(a2 + 29), *(s32 *)(a2 + 33)) != 0) {
        return -1;
    }
    return ((T *)v1)->fn_00456740(*(s32 *)(a2 + 29), *(s32 *)(a2 + 33)) != 0;
}
