#include "game.h"

void add_to_control_value(s32 context, s32 zone, s32 entry_index, s32 delta)
{
    ((s32 *)*(s32 *)(*(s32 *)(context + 40) + 8))[entry_index] += delta;
}
