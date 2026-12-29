#include "game.h"

u32 StaffContracts2::set_release_clause(s8 clause)
{
    if (clause == 1) {
        this->field_1c = 0;
        this->field_20 = 0;
        *(s8 *)(clause + (s32)this + 28) = 1;
        return clause;
    }
    *(s8 *)((s32)this + 29) = 0;
    *(s8 *)(clause + (s32)this + 28) = 1;
    return clause;
}
