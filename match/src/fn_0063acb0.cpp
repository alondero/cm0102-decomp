#include "game.h"

void IreSuperCup::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 10, file);
}
