#include "game.h"

void BraNatFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->field_30;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_nat_first_source, 612);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->field_30 = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}
