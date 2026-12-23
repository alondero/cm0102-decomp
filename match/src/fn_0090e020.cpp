#include "match.h"

struct T {
    s8 fn_0090e020(s32);
};

s8 T::fn_0090e020(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(a1 + 97);
    if (v1 == 0) {
        return -1;
    }
    if (*(s8 *)(v1 + 15) >= 15) {
        return 0;
    }
    if (*(s8 *)(v1 + 17) < 15 && *(s8 *)(v1 + 16) < 15) {
        if (*(s8 *)(v1 + 18) < 15 && *(s8 *)(v1 + 19) < 15 && *(s8 *)(v1 + 20) < 15) {
            if (*(s8 *)(v1 + 21) >= 15) {
                return 7;
            }
            return -1;
        }
        if (*(s8 *)(v1 + 24) >= 15) {
            return 4;
        }
        if (*(s8 *)(v1 + 23) < 15) {
            return 5;
        }
        return 6;
    }
    if (*(s8 *)(v1 + 24) >= 15) {
        return 1;
    }
    if (*(s8 *)(v1 + 23) >= 15) {
        return 2;
    }
    return 3;
}
