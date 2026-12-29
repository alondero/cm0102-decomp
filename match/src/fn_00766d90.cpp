#include "game.h"

void MiniLeague::save_extra_data_2(char *file)
{
    write_file((s32)&this->start_date, 8, 1, file);
}
