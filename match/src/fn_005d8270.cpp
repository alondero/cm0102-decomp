#include "game.h"

s32 GameConfig::set_region_index(s8 index)
{
    char unused[256];
    char unused_2[256];
    if (index < 0 || index >= 26) {
        REPORT_ERROR(game_config_source, 659);
        return 0;
    }
    this->region_index = index;
    return 1;
}
