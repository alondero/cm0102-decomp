#include "game.h"

s32 load_database_unflagged(char *path, s32 mode)
{
    return load_database(path, mode, 0);
}
