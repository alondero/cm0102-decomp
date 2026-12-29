#include "game.h"

void FinFirst::save_extra_data(char *file)
{
    write_file((s32)this + 238, 4, 4, file);
}
