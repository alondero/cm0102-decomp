#include "game.h"

void WorldCup::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 32, file);
    write_file((s32)&this->seeding_day, 2, 1, file);
    write_file((s32)&this->seeding_year_offset, 2, 1, file);
}
