#include "game.h"

void BraChampCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 value = this->field_30;
    if (value >= this->field_2c - 1) {
        REPORT_ERROR(bra_champ_cup_source, 537);
        return;
    }
    switch (++this->field_30) {
    case 0:
        create_group_stages();
        break;
    case 2:
        create_knockout_stage();
        return;
    }
}
