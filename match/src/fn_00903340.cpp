#include "game.h"

void UefaCup::save_extra_data(char *file)
{
    write_file((s32)&this->late_entrant_count, 1, 1, file);
}
