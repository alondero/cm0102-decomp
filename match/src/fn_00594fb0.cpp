#include "game.h"

s32 FinFirst::load_extra_data(char *file)
{
    read_file((s32)this + 238, 4, 4, file);
    return 1;
}
