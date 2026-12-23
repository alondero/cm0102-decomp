#include "match.h"


#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
u32 fn_005e7f00(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    s32 w = MIN(a3, a7) - MAX(a1, a5);
    s32 h = MIN(a4, a8) - MAX(a2, a6);
    return MAX(w, 0) * MAX(h, 0);
}
