#include "game.h"

s32 WcOceaniaLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    if (read_file((s32)this + 238, 1, 1, file) != 1) {
        REPORT_ERROR(wc_oceania_league_source, 1208);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_oceania_league_source, 1216);
        return 0;
    }
    memory = (char *)allocate(this->entrant_count * 4);
    this->entrants = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1224);
        return 0;
    }
    s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
    if (read_count != this->entrant_count) {
        REPORT_ERROR(wc_oceania_league_source, 1232);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != -1) {
            ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
        } else {
            ((s32 *)this->entrants)[i] = 0;
        }
    }
    return 1;
}
