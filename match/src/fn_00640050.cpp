#include "game.h"

s32 ItaCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(ita_cup_source, 971);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_cup_source, 979);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(ita_cup_source, 987);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_clubs)[i] != -1) {
            ((s32 *)this->entrant_clubs)[i] = (s32)&clubs[((s32 *)this->entrant_clubs)[i]];
        } else {
            ((s32 *)this->entrant_clubs)[i] = 0;
        }
    }
    return 1;
}
