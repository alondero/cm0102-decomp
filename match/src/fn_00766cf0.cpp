#include "game.h"

s32 MiniLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->start_date, 8, 1, file) != 1) {
        REPORT_ERROR(mini_league_source, 278);
        return 0;
    }
    return 1;
}
