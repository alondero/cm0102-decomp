#include "match.h"

struct D8 { s32 a, b; };
struct T {
    s32 fn_00456740(D8);
    s32 fn_00456770(D8);
};

u32 fn_008e5540(s32 a1, s32 a2)
{
    if (((T *)(*(s32 *)a1 + 29))->fn_00456770(*(D8 *)(*(s32 *)a2 + 29)) != 0) {
        return -1;
    }
    return ((T *)(*(s32 *)a1 + 29))->fn_00456740(*(D8 *)(*(s32 *)a2 + 29)) != 0;
}
