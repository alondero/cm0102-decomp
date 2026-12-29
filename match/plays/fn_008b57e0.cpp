#include "game.h"

s16 check_schedule_file(char *path)
{
    char out_header[108];
    return read_schedule_header(path, (u32)out_header) != 0 ? 1 : 2;
}
