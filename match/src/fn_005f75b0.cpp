#include "game.h"

void HolPrm::save_extra_data(char *file)
{
    write_file((s32)this + 238, 1, 1, file);
    write_file((s32)this + 239, 1, 1, file);
    write_file((s32)this + 240, 1, 1, file);
    write_file((s32)this + 241, 1, 1, file);
}
