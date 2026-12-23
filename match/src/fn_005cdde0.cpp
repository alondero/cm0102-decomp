#include "match.h"

inline s16 clampv(s16 v) { if (v < 1) return 1; if (v > 0x2710) return 0x2710; return v; }
struct T {
    void fn_005cdde0(s32, s16);
};

void T::fn_005cdde0(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    if (a1 != 0) {
        *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) += a2;
        v2 = *(s32 *)a1 * 73 + *(s32 *)self + 6;
        v1 = *(s16 *)v2; *(s16 *)v2 = v1 < 1 ? 1 : v1 > 0x2710 ? 0x2710 : v1;
    }
}
