#include "game.h"

s32 BelSuper::load_extra_data(char *file)
{
    read_file((s32)this + 246, 1, 1, file);
    read_file((s32)this + 247, 1, 1, file);
    read_file((s32)this + 248, 1, 1, file);
    read_file((s32)this + 238, 4, 2, file);
    return 1;
}
