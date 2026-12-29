#include "game.h"

void UsaMls::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(usa_mls_source, 1371);
        return;
    }
    if (stage == 1) {
        this->current_stage = 2;
    } else {
        if (stage == 2) {
            this->current_stage = 3;
        }
    }
    s32 new_stage = this->current_stage;
    switch (new_stage) {
    case 3:
        create_mls_final();
        return;
    case 2:
        create_playoff_round();
        break;
    }
}
