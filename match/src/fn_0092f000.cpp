#include "game.h"

s32 WorldCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 238, 5, 32, file) != 32) {
        REPORT_ERROR(world_cup_source, 1342);
        return 0;
    }
    if (read_file((s32)&this->seeding_day, 2, 1, file) != 1) {
        REPORT_ERROR(world_cup_source, 1350);
        return 0;
    }
    if (read_file((s32)&this->seeding_year_offset, 2, 1, file) != 1) {
        REPORT_ERROR(world_cup_source, 1357);
        return 0;
    }
    return 1;
}
