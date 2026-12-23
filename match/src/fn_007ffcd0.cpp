#include "match.h"

void fn_0090ba90(s32, s32, s32);
struct T {
    void fn_007ffcd0(s32);
};

void T::fn_007ffcd0(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    v1 = 0;
    v1 = 0;
    while (v1 < *(s16 *)(self + *(s16 *)(self + 0x382a) * 2 + 0x380a)) {
        if (*(s32 *)(v1 * 48 + *(s16 *)(self + 0x382a) * 768 + self + 2006) == a1) {
            break;
        }
        v1 = v1 + 1;
    }
    if (v1 < *(s16 *)(self + *(s16 *)(self + 0x382a) * 2 + 0x380a) && *(s32 *)(*(s16 *)(self + 0x382a) * 768 + v1 * 48 + self + 2030) == 0 && *(s32 *)(*(s16 *)(self + 0x382a) * 768 + v1 * 48 + self + 2034) == 0) {
        if (v1 != 0) {
            fn_0090ba90(*(s16 *)(self + 0x382a) * 768 + v1 * 48 + self + 2004, *(s16 *)(self + 0x382a) * 768 + self + 2004, 48);
        }
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2026) = 1;
    }
}
