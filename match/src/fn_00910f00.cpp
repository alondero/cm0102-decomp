#include "game.h"

s32 WcAfricanCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->format, 1, 1, file) != 1) {
        REPORT_ERROR(wc_african_cup_source, 1251);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_african_cup_source, 1259);
        return 0;
    }
    allocate_2 = (char *)allocate(208);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wc_african_cup_source, 1267);
        return 0;
    }
    s32 items_read = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (items_read != this->entrant_count) {
        REPORT_ERROR(wc_african_cup_source, 1275);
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
