#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void TrainingEditSession::set_current_schedule(Club *schedule)
{
    memcpy((s32 *)(this->current_schedule * 155 + (s32)this + 250), (s32 *)schedule, 155);
    this->field_7da[this->current_schedule] = 1;
    this->field_802 = 1;
}
