#include "match.h"

struct T {
    double fn_007bd960();
};

double T::fn_007bd960()
{
    s32 self = (s32)this;
    s8 v1;
    s16 v2;
    s8 v3;
    s32 v4;
    v3 = *(s8 *)(self + 416);
    v1 = *(s8 *)(self + 417);
    v2 = 0;
    for (s8 i = 0; i < v1; i++) { v2 = v2 + *(u8 *)(v3 * 41 + self + 27); v3 = v3 + 1; if (v3 == 10) v3 = 0; }
    if (v1 != 0) return (float)v2 / (double)v1; return 0.0;
}
