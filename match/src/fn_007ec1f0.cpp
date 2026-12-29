#include "game.h"

void RussiaAwards::save_russia_awards(char *file)
{
    write_file((s32)this + 238, 1, 1, file);
}
