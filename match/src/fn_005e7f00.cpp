#include "match.h"


#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
u32 fn_005e7f00(s32 left, s32 top, s32 right, s32 bottom, s32 other_left, s32 other_top, s32 other_right, s32 other_bottom)
{
    s32 w = MIN(right, other_right) - MAX(left, other_left);
    s32 h = MIN(bottom, other_bottom) - MAX(top, other_top);
    return MAX(w, 0) * MAX(h, 0);
}
