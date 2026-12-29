#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void IrelandRules::clear_window_limits(u32 value, s32 limits)
{
    memset((s32 *)limits, -1, 42);
}
