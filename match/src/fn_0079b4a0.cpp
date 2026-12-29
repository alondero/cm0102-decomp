#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_harshest_first(s32 first, s32 second)
{
    s8 first_harshness = *(s8 *)(first + 14);
    s8 second_harshness = *(s8 *)(second + 14);
    if (first_harshness == second_harshness) {
        { R *x = (R *)(s32)officials + *(s32 *)first; R *y = (R *)(s32)officials + *(s32 *)second; return compare_text_folded((char *)(x->name), (char *)(y->name), 1, 0); }
    }
    return first_harshness - second_harshness;
}
