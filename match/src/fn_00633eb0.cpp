#include "game.h"

s32 IntertotoCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 178, 4, 1, file) != 1) {
        REPORT_ERROR(intertoto_cup_source, 725);
        return 0;
    }
    return 1;
}
