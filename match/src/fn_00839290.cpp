#include "game.h"

s16 check_quick_start_file(char *path)
{
    char unused[256];
    char unused_2[256];
    if (path == 0) {
        REPORT_ERROR(setup_source, 0x3a6d);
        return 2;
    }
    if (get_zip_version(path) == 23 && is_saved_game_version_valid(path) != 0) {
        return 1;
    }
    return 2;
}
