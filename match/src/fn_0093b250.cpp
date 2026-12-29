#include "game.h"
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_low(s32 context)
{
    Rect58 *r = (Rect58 *)(*(s32 *)(context + 40) + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, r->x, r->y);
}
