#include "game.h"

s32 IreSuperCup::load_extra_data(char *file)
{
    return read_file((s32)this + 238, 5, 10, file) == 10;
}
