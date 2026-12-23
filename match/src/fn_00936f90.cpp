#include "match.h"
struct Ring { u8 p[0x1c]; s32 mask; u8 q[6]; s16 lo, base; };


s32 fn_00936f90(s32 a1, s32 a2, s32 a3)
{
    Ring *r = (Ring *)(*(s32 *)(a1 + 40) + 0x58);
    s32 v1 = r->lo;
    s32 v2;
    if (a2 >= 0) {
        v2 = (r->base + a2 + a3 - v1 & r->mask) + v1;
    } else {
        v2 = -(r->base + a3 - v1 - a2 & r->mask) - v1;
    }
    if ((v2 ^ a2) < 0) {
        if (a2 != 0) {
            if (a2 <= 0) {
                v1 = -v1;
            }
            return v1;
        }
    }
    return v2;
}
