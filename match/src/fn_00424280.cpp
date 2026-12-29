#include "game.h"

void BelThird::save_extra_data(char *file)
{
    write_file((s32)this + 254, 1, 2, file);
    write_file((s32)this + 256, 1, 2, file);
    write_file((s32)this + 258, 1, 2, file);
    write_file((s32)&this->finalist_a, 4, 4, file);
}
