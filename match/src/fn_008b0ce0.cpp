#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void TrainingEditSession::set_coach_assignments(s32 assignments)
{
    memcpy((s32 *)((s32)this + 1955), (s32 *)assignments, 54);
    this->field_802 = 1;
}
