#include "game.h"

s16 League::get_group_size(s8 group)
{
    char unused[256];
    char unused_2[256];
    s32 host_count = this->host_count;
    switch (host_count) {
    default:
        REPORT_ERROR(euro_champ_qual_source, 581);
        return 5;
    case 2:
        if (group == 0 || group == 2 || group == 5 || group == 7) return 6;
        return 5;
    case 1:
        if (group == 0 || group == 2 || group == 5) return 6;
        return 5;
    }
}
