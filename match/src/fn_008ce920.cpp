#include "match.h"

struct F8 { s16 f : 1; s16 rest : 7; };
struct T {
    void fn_008ce920(s32, s16);
};

void T::fn_008ce920(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    v2 = a2 - *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 5);
    if (v2 > 0) {
        v1 = v2;
        do {
            *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) <<= 1;
            ((F8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3))->f = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    ((F8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3))->f = 1;
    *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 5) = a2;
}
