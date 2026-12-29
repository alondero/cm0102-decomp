#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::get_assignment(s32 out_club, s32 out_nation, s32 out_region, s32 out_competition, s32 out_youth, s32 out_opposition)
{
    u8 whole_frame[512];
    if (this->search_type == 4) {
        s32 scout_id = this->scout_index;
        if (scout_id > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_id * 110), this->field_174, this->field_178, this->field_17c, (CompStats *)((s32)this + 388)) != 0 && *(s32 *)g_00ae23bc + this->scout_index * 110 != 0) {
            s32 club_index = this->club_index;
            if (club_index <= -1 && this->nation_index <= -1 && this->region <= -1 && this->competition_index <= -1 && this->youth_search == 0 && this->opposition_club == 0) {
                return 0;
            }
            *(s32 *)out_club = club_index;
            *(s32 *)out_nation = this->nation_index;
            *(s8 *)out_region = this->region;
            *(s32 *)out_competition = this->competition_index;
            *(s32 *)out_youth = this->youth_search;
            *(s32 *)out_opposition = (s32)this->opposition_club;
            return 1;
        }
    }
    REPORT_ERROR(player_search_source, 616);
    return 0;
}
