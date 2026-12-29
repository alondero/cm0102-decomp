#include "game.h"

void ItaSerA::advance_stage()
{
    char unused[256];
    char unused_2[256];
    Cup *current_stage = (Cup *)this->current_stage;
    if ((s32)current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ita_ser_a_source, 808);
        return;
    }
    Cup *next_stage = (Cup *)((s32)current_stage + 1);
    this->current_stage = (s32)next_stage;
    if (next_stage == 0) {
        start_tiebreak_playoffs();
    }
}
