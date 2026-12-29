#include "game.h"

void SwedenAwards::save_extra_data(char *file)
{
    write_file((s32)this + 238, 4, 12, file);
}
