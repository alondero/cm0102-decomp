#include "match.h"

void fn_0093b0a0(s32, s32, s16, s16);
void fn_0093b280();

#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)
void fn_0093b2d0(s32 a1)
{
    Rect58 *r = (Rect58 *)(*(s32 *)(a1 + 40) + 88);
    fn_0093b0a0(a1, (u32)fn_0093b280, (s16)(r->x + 32), r->y);
}
