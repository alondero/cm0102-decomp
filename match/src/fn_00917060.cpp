#include "game.h"

void WcConcacafCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->current_stage;
    if (current >= this->field_2c - 1) {
        REPORT_ERROR(wc_concacaf_cup_source, 1495);
        return;
    }
    s32 next_stage = current + 1;
    this->current_stage = next_stage;
    switch (next_stage) {
    case 6:
        build_semi_group();
        return;
    case 3:
        build_central_groups();
        return;
    case 2:
        build_playoff();
        break;
    }
}
