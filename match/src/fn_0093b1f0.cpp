#include "game.h"
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_middle(s32 context)
{
    Rect58 *r = (Rect58 *)(*(s32 *)(context + 40) + 88);
    apply_delta_exceptions(context, *(s32 *)(context + 66), (s16)(r->x + 16), r->y);
}
