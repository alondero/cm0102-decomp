#include "game.h"

void NationalTeams::set_nation_competition(Nation *nation, Competition *competition)
{
    u8 whole_frame[512];
    Competition *current;
    if (nation == 0 || competition == 0) {
        REPORT_ERROR(national_teams_source, 0x1bb2);
    } else {
        s32 nation_id = *(s32 *)nation;
        s32 current_slot = this->nation_records + nation_id * 110 + 4;
        s32 current_id = *(s32 *)current_slot;
        if (current_id == -1) {
            *(s32 *)current_slot = *(s32 *)competition;
        } else {
            s32 first_special = FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;
            current = &competitions[current_id];
            s32 second_special = FIFA_WORLD_CUP;
            if (current != 0) {
                s32 current_type = *(s32 *)current;
                if (current_type == second_special || current_type == first_special || current_type == EUROPEAN_FOOTBALL_CHAMPIONSHIP || current_type == COPA_AMERICA || current_type == AFRICAN_CUP_OF_NATIONS || current_type == ASIAN_CUP || current_type == OCEANIA_NATIONS_CUP || current_type == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || current_type == CONFEDERATIONS_CUP) {
                    ((s32 *)this->nation_competitions)[nation_id] = *(s32 *)competition;
                    return;
                }
            }
            s32 competition_id = *(s32 *)competition;
            if (competition_id != second_special && competition_id != first_special && competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && competition_id != COPA_AMERICA && competition_id != AFRICAN_CUP_OF_NATIONS && competition_id != ASIAN_CUP && competition_id != OCEANIA_NATIONS_CUP && competition_id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES && competition_id != CONFEDERATIONS_CUP) {
                *(s32 *)current_slot = competition_id;
                if (manager_manager != 0) {
                    manager_manager->reset_club_board_state(get_national_team(nation), 1);
                }
                return;
            }
            ((s32 *)this->nation_competitions)[nation_id] = current_id;
            *(s32 *)(this->nation_records + *(s32 *)nation * 110 + 4) = *(s32 *)competition;
        }
        if (manager_manager != 0) {
            manager_manager->reset_club_board_state(get_national_team(nation), 1);
            return;
        }
    }
}
