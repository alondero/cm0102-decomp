#include "game.h"

void MiniLeague::save_extra_data(char *file)
{
    write_file((s32)this + 178, 8, 1, file);
    write_file((s32)&this->fixture_data, 2, 1, file);
}
