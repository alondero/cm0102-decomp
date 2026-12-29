#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 UsaMlsAllStars::pick_all_star_venue()
{
    char unused[256];
    char unused_2[256];
    s32 conference;
    this->team_count = 2;
    s32 entrants = allocate(12);
    this->entry_records = entrants;
    if (entrants == 0) {
        REPORT_ERROR(usa_mls_all_stars_source, 198);
        return -1;
    }
    if (this->year % 2 != 0) {
        *(s32 *)entrants = (s32)&clubs[MLS_ALL_STARS_EAST];
        conference = 1043;
        *(s32 *)(this->entry_records + 6) = (s32)&clubs[MLS_ALL_STARS_WEST];
    } else {
        *(s32 *)(entrants + 6) = (s32)&clubs[MLS_ALL_STARS_EAST];
        conference = 1044;
        *(s32 *)this->entry_records = (s32)&clubs[MLS_ALL_STARS_WEST];
    }
    s8 skip_count = random_below(6);
    for (s32 i = 0; i < club_count; i++) {
        if (clubs[i].division != 0 && *(s32 *)clubs[i].division == AMERICAN_MAJOR_LEAGUE && get_conference_code(&clubs[i]) == conference) {
            if (skip_count == 0) {
                *(s32 *)(*(s32 *)this->entry_records + 105) = (s32)clubs[i].stadium;
                *(s8 *)(*(s32 *)this->entry_records + 109) = 0;
                break;
            }
            skip_count--;
        }
    }
    *(s32 *)(*(s32 *)(this->entry_records + 6) + 83) = *(s32 *)g_00ae23a8 + UNITED_STATES * 290;
    *(s32 *)(*(s32 *)this->entry_records + 83) = *(s32 *)(*(s32 *)(this->entry_records + 6) + 83);
    *(s8 *)(this->entry_records + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
