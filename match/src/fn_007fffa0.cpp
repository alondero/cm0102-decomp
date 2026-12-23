#include "match.h"

struct T {
    s16 fn_007fffa0(s32);
};

s16 T::fn_007fffa0(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    if (a1 != 0) {
        v1 = 0;
        do {
            v3 = 0;
            v2 = *(s16 *)(self + v1 * 2 + 0x380a);
            if (v2 > 0) {
                do {
                    if (a1 == *(s32 *)(v3 * 48 + v1 * 768 + self + 2006)) {
                        return v1;
                    }
                    v3 = v3 + 1;
                } while (v3 < v2);
            }
            v1 = v1 + 1;
        } while (v1 < 16);
    }
    return -1;
}
