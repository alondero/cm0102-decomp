#include "game.h"

void TurSecondB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(tur_second_b_source, 613);
        return;
    }
    s32 next = stage + 1;
    this->current_stage = next;
    if (next != 4) {
        if (next == 10) {
            create_playoff_cup();
            return;
        }
    } else {
        create_promotion_league();
        create_relegation_leagues();
    }
}
