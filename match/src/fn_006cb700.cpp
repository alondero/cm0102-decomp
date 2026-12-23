#include "match.h"

struct T {
    u8 fn_006cb700(s8, s8, s8);
};

u8 T::fn_006cb700(s8 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v1 = 0;
    v3 = self + a2 * 0x22d8 + 0x4796;
    for (v2 = 0; v2 < 20; v2++, v3 += 446) {
        if (*(s8 *)(v3 + 25) >= 0 && (a3 == 0 || v3 != *(s32 *)(self + 0xf582))) {
            if (a2 == 1 && *(s8 *)(v3 + 259) < a1 || a2 == 0 && *(s8 *)(v3 + 259) > a1) v1++;
        }
    }
    return v1;
}
