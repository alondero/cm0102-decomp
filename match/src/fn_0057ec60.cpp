#include "game.h"

void EuroChampQual::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(euro_champ_qual_source, 907);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    if (current_stage_2 == this->runners_up_stage || current_stage_2 == this->playoff_round) {
        finish_group_stage();
    }
}
