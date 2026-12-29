#include "game.h"

s32 EngCcCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->field_b2, 1, 1, file) != 1) {
        REPORT_ERROR(eng_cc_cup_source, 740);
        return 0;
    }
    return 1;
}
