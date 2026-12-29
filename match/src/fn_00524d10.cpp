#include "game.h"

void load_database_flagged(char *path, s32 mode)
{
    load_database(path, mode, 1);
}
