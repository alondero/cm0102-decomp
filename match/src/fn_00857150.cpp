#include "game.h"

void SpaSecondB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(spa_second_b_source, 621);
        return;
    }
    s32 next = stage + 1;
    this->current_stage = next;
    if (next != 3) {
        if (next == 8) {
            create_second_final_cup();
            return;
        }
    } else {
        build_playoff_groups();
        create_first_final_cup();
    }
}
