#include "game.h"

void SweSecond::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(swe_second_source, 574);
        return;
    }
    s32 next_stage = stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 5) {
        build_second_winner_playoff();
        build_second_promotion_playoff();
    }
}
