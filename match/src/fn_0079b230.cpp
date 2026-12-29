#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_fewest_reds_officials_manager(s32 first, s32 second)
{
    if (((u8 *)first)[15] == ((u8 *)second)[15]) {
        { R *x = (R *)(s32)officials + *(s32 *)first; R *y = (R *)(s32)officials + *(s32 *)second; return compare_text_folded((char *)(x->name), (char *)(y->name), 1, 0); }
    }
    return ((u8 *)second)[15] - ((u8 *)first)[15];
}
