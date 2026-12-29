#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_by_name_reversed(s32 first, s32 second)
{
    { R *x = (R *)(s32)officials + *(s32 *)first; R *y = (R *)(s32)officials + *(s32 *)second; return compare_text_folded((char *)(y->name), (char *)(x->name), 1, 0); }
}
