#include "game.h"

s32 WcSouthAmericanLeague::load_competition_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_south_american_league_source, 767);
        return 0;
    }
    return 1;
}
