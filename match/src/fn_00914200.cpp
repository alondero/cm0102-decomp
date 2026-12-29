#include "game.h"

s32 WcAsiaLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_asia_league_source, 1606);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_asia_league_source, 1614);
        return 0;
    }
    if (this->entrant_count != 0) {
        memory = (char *)allocate(this->entrant_count * 4);
        this->entrants = memory;
        if (memory == 0) {
            REPORT_ERROR(wc_asia_league_source, 1625);
            return 0;
        }
        s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
        if (read_count != this->entrant_count) {
            REPORT_ERROR(wc_asia_league_source, 1633);
            return 0;
        }
        s32 i = 0;
        if (this->entrant_count > 0) {
            do {
                if (((s32 *)this->entrants)[i] != -1) {
                    ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
                } else {
                    ((s32 *)this->entrants)[i] = 0;
                }
                i++;
            } while (i < this->entrant_count);
        }
    }
    return 1;
}
