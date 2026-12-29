#include "game.h"

s32 read_control_value(s32 context, s32 entry_index)
{
    return ((s32 *)*(s32 *)(*(s32 *)(context + 40) + 8))[entry_index];
}
