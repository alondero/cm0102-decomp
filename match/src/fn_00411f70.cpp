#include "game.h"

void AusNsl::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 value = this->field_30;
    if (value >= this->field_2c - 1) {
        REPORT_ERROR(aus_nsl_source, 752);
        return;
    }
    switch (++this->field_30) {
    case 0:
        create_finals_group();
        break;
    case 1:
        create_grand_final();
        return;
    }
}
