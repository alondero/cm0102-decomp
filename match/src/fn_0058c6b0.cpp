#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 League::select_entrants()
{
    s32 result;
    s32 value;
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->entrant_count = (char *)8;
    allocate_2 = (char *)allocate(32);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fifa_confed_source, 863);
        return 0;
    }
    if (host_countries->get_host_nations(*(s32 *)this->competition, this->year, (u32)&result, (u32)&value, 1) == 0) {
        REPORT_ERROR(fifa_confed_source, 870);
        result = random_below(nation_count);
    }
    *(s32 *)this->entry_list = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + result * 290));
    *(s32 *)(this->entry_list + 4) = (s32)get_latest_placed_club(this->competition, 0);
    if (*(s32 *)(this->entry_list + 4) == 0) {
        REPORT_ERROR(fifa_confed_source, 881);
        s32 result_2 = random_below(club_count - nation_count * 2);
        *(s32 *)(this->entry_list + 4) = (s32)&clubs[result_2];
    }
    if (*(s32 *)this->entry_list == *(s32 *)(this->entry_list + 4)) {
        *(s32 *)(this->entry_list + 4) = (s32)get_latest_placed_club(this->competition, 1);
        if (*(s32 *)(this->entry_list + 4) == 0) {
            REPORT_ERROR(fifa_confed_source, 892);
            s32 result_3 = random_below(club_count - nation_count * 2);
            *(s32 *)(this->entry_list + 4) = (s32)&clubs[result_3];
        }
    }
    *(s32 *)(this->entry_list + 8) = (s32)pick_entrant_nation(EUROPEAN_FOOTBALL_CHAMPIONSHIP, this->entry_list, 2);
    *(s32 *)(this->entry_list + 12) = (s32)pick_entrant_nation(-1, this->entry_list, 3);
    *(s32 *)(this->entry_list + 16) = (s32)pick_entrant_nation(COPA_AMERICA, this->entry_list, 4);
    *(s32 *)(this->entry_list + 20) = (s32)pick_entrant_nation(AFRICAN_CUP_OF_NATIONS, this->entry_list, 5);
    *(s32 *)(this->entry_list + 24) = (s32)pick_entrant_nation(OCEANIA_NATIONS_CUP, this->entry_list, 6);
    *(s32 *)(this->entry_list + 28) = (s32)pick_entrant_nation(ASIAN_CUP, this->entry_list, 7);
    return 1;
}
