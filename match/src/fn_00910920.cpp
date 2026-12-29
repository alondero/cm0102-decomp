#include "game.h"

void WcAfricanCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->stage_count - 1) {
        REPORT_ERROR(wc_african_cup_source, 1047);
        return;
    }
    s32 new_stage = stage + 1;
    this->current_stage = new_stage;
    if (new_stage == 0) {
        create_qualifying_groups();
        return;
    }
    if (new_stage == 6 && this->format == 2 || new_stage == 4 && this->format == 3) {
        create_african_finals();
    }
}
