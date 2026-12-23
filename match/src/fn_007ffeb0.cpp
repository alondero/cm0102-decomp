#include "match.h"

struct T {
    void fn_007ffeb0(s32, s32);
};

void T::fn_007ffeb0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    v2 = 0;
    while (v2 < 16) {
        v1 = 0;
        v3 = *(s16 *)(self + v2 * 2 + 0x380a);
        if (v3 > 0) {
            do {
                if (*(s32 *)(v1 * 48 + v2 * 768 + self + 2006) == a1) {
                    *(s32 *)(v2 * 768 + v1 * 48 + self + 2034) = a2;
                    return;
                }
                v1 = v1 + 1;
            } while (v1 < v3);
        }
        v2 = v2 + 1;
    }
}
