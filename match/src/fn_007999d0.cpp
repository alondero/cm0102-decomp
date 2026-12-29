#include "game.h"

void WcAsiaLeague::advance_stage_oceania_nations()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(oceania_nations_source, 783);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_second_knockout();
        break;
    }
}
