#include "game.h"

void EuroChamp::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 16, file);
    write_file((s32)this + 318, 2, 1, file);
    write_file((s32)this + 320, 2, 1, file);
}
