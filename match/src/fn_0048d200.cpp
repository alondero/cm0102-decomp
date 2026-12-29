#include "game.h"

u32 Comp::get_stage(s32 index)
{
    if (index >= -1 && index <= this->last_stage_index) {
        return index == -1 ? (s32)this : ((s32 *)this->stages)[index];
    }
    REPORT_ERROR(comp_source, 878);
    return 0;
}
