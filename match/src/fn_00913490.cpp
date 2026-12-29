#include "game.h"

void WcAsiaLeague::advance_stage_2()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->current_stage;
    if (current >= this->stage_count - 1) {
        REPORT_ERROR(wc_asia_league_source, 1137);
        return;
    }
    s32 next_stage = current + 1;
    this->current_stage = next_stage;
    switch (next_stage) {
    case 12:
        build_playoff();
        return;
    case 11:
        build_third_round();
        return;
    case 9:
        build_second_round();
        break;
    }
}
