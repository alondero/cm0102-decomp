#include "game.h"
namespace here {
    void fn_004bfa30(s32, s16, s16, s8, s32, s32);
}

s32 compare_match_dates(s32 first, s32 second)
{
    s16 first_year = *(s16 *)(first + 14);
    s16 second_year = *(s16 *)(second + 14);
    if (first_year > second_year) {
        return 1;
    }
    if (first_year < second_year) {
        return -1;
    }
    s16 first_day = *(s16 *)(first + 12);
    s16 second_day = *(s16 *)(second + 12);
    if (first_day > second_day) {
        return 1;
    }
    if (first_day < second_day) {
        return -1;
    }
    s32 reputation_gap = competitions[*(s32 *)(second + 8)].reputation - competitions[*(s32 *)(first + 8)].reputation;
    if (reputation_gap == 0) {
        here::fn_004bfa30(0, *(s16 *)(first + 16), *(s16 *)(first + 18), 1, (u32)text_buffer, 1000);
        here::fn_004bfa30(0, *(s16 *)(second + 16), *(s16 *)(second + 18), 1, (u32)g_00de234c, 1000);
        s32 name_order = strcmp(text_buffer, g_00de234c);
        return name_order;
    }
    return reputation_gap;
}
