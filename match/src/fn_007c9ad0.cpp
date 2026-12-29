#include "game.h"

void League::advance_stage_pol_first()
{
    char unused[256];
    char unused_2[256];
    Club *next_stage;
    Club *stage;
    stage = this->current_stage;
    if ((s32)stage >= (s32)(this->stage - 1)) {
        REPORT_ERROR(pol_first_source, 591);
        return;
    }
    next_stage = (Club *)((s32)stage + 1);
    this->current_stage = next_stage;
    switch ((s32)next_stage) {
    case 1:
        create_second_stage();
        break;
    }
}
