#include "game.h"

u32 write_database(char *path, u32 extra_a, u32 size)
{
    return save_database(path, 1, extra_a, size);
}
