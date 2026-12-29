#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::covers_nation(Nation *nation)
{
    Club *club;
    Person *scout;
    Nation *club_nation;
    s32 scout_index = this->scout_index;
    if (scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index * 110), this->field_174, this->field_178, this->field_17c, (CompStats *)((s32)this + 388)) != 0) {
        scout = (Person *)(*(s32 *)g_00ae23bc + this->scout_index * 110);
    } else {
        scout = 0;
    }
    if (this->search_type == 4 && scout != 0 && nation != 0) {
        club = scout->club;
        if (club != 0) {
            s32 out_youth = (s32)&this->youth_search;
            s32 out_region = (s32)&this->region;
            s32 out_nation = (s32)&this->nation_index;
            s32 out_club = (s32)&this->club_index;
            if (get_assignment(out_club, out_nation, out_region, (s32)&this->competition_index, out_youth, (s32)&this->opposition_club) != 0) {
                s32 value = *(s32 *)out_club;
                if (value > -1 && clubs[value].nation == nation) {
                    return 1;
                }
                s32 value_2 = *(s32 *)out_nation;
                if (value_2 > -1 && *(s32 *)nation == value_2) {
                    return 1;
                }
                s8 actual_region = *(s8 *)out_region;
                if (actual_region > -1 && nation->actual_region == actual_region) {
                    return 1;
                }
                if (*(s32 *)out_youth != 0 && nation->actual_region == actual_region) {
                    return 1;
                }
            } else {
                club_nation = club->nation;
                if (club_nation->group_membership == 2 && nation->group_membership == 2) {
                    return 1;
                }
                if (club_nation->actual_region == nation->actual_region) {
                    return 1;
                }
                if (is_foreign_player(scout, nation, 1) == 0) {
                    return 1;
                }
                if (((ScoutManager *)*(s32 *)&scout_manager)->can_club_afford_scouting(nation, club) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
