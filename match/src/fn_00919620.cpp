#include "game.h"

void WcEuropeLeague::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(wc_europe_league_source, 895);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    if (current_stage_2 == this->runners_up_index || current_stage_2 == this->playoff_index) {
        build_playoffs();
    }
}
