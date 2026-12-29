#include "game.h"

void AsiaCupWinner::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 value = this->field_30;
    if (value >= this->field_2c - 1) {
        REPORT_ERROR(asia_cup_winner_source, 808);
        return;
    }
    s32 value_2 = value + 1;
    this->field_30 = value_2;
    switch (value_2) {
    case 1:
        create_knockout_stage();
        break;
    }
}
