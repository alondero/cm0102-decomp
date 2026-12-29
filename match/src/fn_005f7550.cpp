#include "game.h"

s32 HolPrm::load_extra_data(char *file)
{
    read_file((s32)this + 238, 1, 1, file);
    read_file((s32)this + 239, 1, 1, file);
    read_file((s32)this + 240, 1, 1, file);
    read_file((s32)this + 241, 1, 1, file);
    return 1;
}
