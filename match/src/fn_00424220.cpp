#include "game.h"

s32 BelThird::load_extra_data(char *file)
{
    read_file((s32)this + 254, 1, 2, file);
    read_file((s32)this + 256, 1, 2, file);
    read_file((s32)this + 258, 1, 2, file);
    read_file((s32)&this->finalist_a, 4, 4, file);
    return 1;
}
