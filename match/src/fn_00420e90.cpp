#include "game.h"

void BelSuper::save_extra_data(char *file)
{
    write_file((s32)this + 246, 1, 1, file);
    write_file((s32)this + 247, 1, 1, file);
    write_file((s32)this + 248, 1, 1, file);
    write_file((s32)this + 238, 4, 2, file);
}
