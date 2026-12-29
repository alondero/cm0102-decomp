#include "game.h"

s32 SwedenAwards::load_extra_data(char *file)
{
    read_file((s32)this + 238, 4, 12, file);
    return 1;
}
