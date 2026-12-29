#include "game.h"

s16 check_saved_game_file(char *path)
{
    char unused[256];
    char unused_2[256];
    if (path == 0) {
        REPORT_ERROR(setup_source, 0x3a1b);
        return 2;
    }
    return get_zip_version(path) != 22 ? 2 : 1;
}
