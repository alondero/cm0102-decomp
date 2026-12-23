#include "match.h"


s32 fn_005442f0(s32 a1, s8 a2)
{
    float v1;
    float v2;
    v2 = ((float)*(s16 *)(a1 + 5) * 0.1 + ((float)a2 + (double)a2)) * 0.05 + 10.0;
    v1 = (v2 * v2 * 0.1 + v2) / 3.0 + 0.5;
    v1 = 20.0 > (v1 <= 1.0 ? 1.0 : v1) ? v1 <= 1.0 ? 1.0 : v1 : 20.0;
    return (s32)v1;
}
