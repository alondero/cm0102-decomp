#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_worst_rating(s32 first, s32 second)
{
    if (*(float *)(first + 4) == *(float *)(second + 4)) {
        { R *x = (R *)(s32)officials + *(s32 *)first; R *y = (R *)(s32)officials + *(s32 *)second; return compare_text_folded((char *)(x->name), (char *)(y->name), 1, 0); }
    }
    if (*(float *)(first + 4) < *(float *)(second + 4)) {
        return -1;
    }
    if (*(float *)(first + 4) > *(float *)(second + 4)) {
        return 1;
    }
    return 0;
}
