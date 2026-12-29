#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::assign_promotion_places()
{
    u8 whole_frame[512];
    Competition *competition;
    Competition *competition_2;
    Club **club_slot;
    Club *clubs_2;
    Competition *reserve_division;
    Competition *division;
    s32 competition_obj = *(s32 *)(g_00adadfc + FRENCH_NATIONAL * 4);
    s32 count = 0;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(fra_first_source, 654);
        return;
    }
    clubs_2 = clubs;
    s32 count_2 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && clubs_2->nation != 0) {
                reserve_division = clubs_2->reserve_division;
                if (reserve_division != 0 && *(s32 *)division == A_LOWER_DIVISION && *(s32 *)reserve_division == FRENCH_CFA) {
                    ((s32 *)club_list)[(s16)count++] = (s32)clubs_2;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0(club_list, count, 4);
            s8 slot_count = 6;
            if (this->year != 2001) {
                slot_count = 4;
            }
            s32 places_left = slot_count;
            if (places_left > 0) {
                club_slot = (Club **)club_list;
                do {
                    move_club_to_division(*club_slot, &competitions[FRENCH_NATIONAL], 1);
                    club_slot++;
                    places_left--;
                } while (places_left != 0);
            }
            for (s32 team_index = 0; team_index < *(s16 *)(competition_obj + 62); team_index++) {
                if (*(s8 *)(((WcAsiaLeague *)competition_obj)->get_team_entry(team_index) + 55) == 3) {
                    competition_2 = &competitions[A_LOWER_DIVISION];
                    relegate_club((Club *)*(s32 *)((WcAsiaLeague *)competition_obj)->get_team_entry(team_index), competition_2, 1);
                    competition = &competitions[FRENCH_CFA];
                    *(s32 *)(*(s32 *)((WcAsiaLeague *)competition_obj)->get_team_entry(team_index) + 96) = (s32)competition;
                }
            }
            free_memory(club_list);
            return;
        }
    }
    free_memory(club_list);
}
