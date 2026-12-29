#include "game.h"

s32 GameConfig::set_days_setting(s16 days)
{
    char unused[256];
    char unused_2[256];
    if (days < 7 || days > 365) {
        REPORT_ERROR(game_config_source, 725);
        return 0;
    }
    this->days_setting = days;
    return 1;
}
