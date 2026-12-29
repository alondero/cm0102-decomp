#include "game.h"

void destroy_kerning_pairs(s32 pairs, u32 value)
{
    if (pairs != 0) {
        check_guarded_memory((Finance *)*(s32 *)pairs, (Club *)*(s32 *)(pairs + 12));
        check_guarded_memory((Finance *)*(s32 *)pairs, (Club *)pairs);
    }
}
