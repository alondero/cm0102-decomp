#include "game.h"

void BraNatThird::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->field_30;
    if (current >= this->field_2c - 1) {
        REPORT_ERROR(bra_nat_third_source, 695);
        return;
    }
    s32 next_stage = current + 1;
    this->field_30 = next_stage;
    switch (next_stage) {
    case 10:
        start_final();
        return;
    case 8:
        start_quarter_groups();
        return;
    case 7:
        start_round_of_sixteen();
        break;
    }
}
