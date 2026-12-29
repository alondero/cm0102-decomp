#include "game.h"
SLOT(21, V54_0, s32, (s32, s32, s32));

u32 Comp::forward_to_match_stage(s32 match, s32 first, s32 second)
{
    Comp *self = this;
    s8 stage_index = *(s8 *)(match + 66);
    if (stage_index == -1) {
        return ((V54_0 *)self)->call(match, first, second);
    }
    self = (Comp *)((s32 *)self->stages)[stage_index];
    return ((V54_0 *)self)->call(match, first, second);
}
