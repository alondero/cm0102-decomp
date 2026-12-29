#include "game.h"

s32 EuroChamp::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 238, 5, 16, file) != 16) {
        REPORT_ERROR(euro_champ_source, 1028);
        return 0;
    }
    if (read_file((s32)this + 318, 2, 1, file) != 1) {
        REPORT_ERROR(euro_champ_source, 1036);
        return 0;
    }
    if (read_file((s32)this + 320, 2, 1, file) != 1) {
        REPORT_ERROR(euro_champ_source, 1043);
        return 0;
    }
    return 1;
}
