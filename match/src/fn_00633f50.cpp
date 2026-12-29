#include "game.h"

void IntertotoCup::save_extra_data(char *file)
{
    write_file((s32)this + 178, 4, 1, file);
}
