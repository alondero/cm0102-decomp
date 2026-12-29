#include "game.h"

u32 NationalTeams::activate_next_competition(Nation *nation)
{
    *(s32 *)(this->nation_records + nation->id * 110 + 4) = -1;
    s32 nation_id = nation->id;
    s32 next_competition = ((s32 *)this->nation_competitions)[nation_id];
    if (next_competition != -1) {
        *(s32 *)(this->nation_records + nation_id * 110 + 4) = next_competition;
        ((s32 *)this->nation_competitions)[nation->id] = -1;
        nation_id = (s32)manager_manager;
        if (nation_id != 0) {
            nation_id = manager_manager->reset_club_board_state(get_national_team(nation), 1);
        }
    }
    return nation_id;
}
