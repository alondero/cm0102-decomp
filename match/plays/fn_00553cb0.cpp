#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::move_den_promoted_clubs()
{
    u8 whole_frame[512];
    Competition *competition;
    Club **club;
    Club *club_2;
    Competition *division;
    Nation *nation;
    s32 count = 0;
    s32 league = *(s32 *)(g_00adadfc + DANISH_SECOND_DIVISION * 4);
    s32 human_free_total = 0;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(den_prm_source, 598);
        return;
    }
    club_2 = clubs;
    if (club_count > 0) {
        do {
            if (is_human_club(club_2) != 0) {
                break;
            }
            division = club_2->division;
            if (division != 0) {
                nation = club_2->nation;
                if (nation != 0 && *(s32 *)nation == DENMARK && *(s32 *)division == A_LOWER_DIVISION) {
                    ((s32 *)club_list)[(s16)human_free_total++] = (s32)club_2;
                }
            }
            count++;
            club_2++;
        } while (count < club_count);
        if ((s16)human_free_total != 0) {
            here::fn_004afbd0(club_list, human_free_total, 4);
            club = (Club **)club_list;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*club, &competitions[DANISH_SECOND_DIVISION], 1);
                club++;
            }
            for (s32 i = 0; i < *(s16 *)(league + 62); i++) {
                if (*(s8 *)(((WcAsiaLeague *)league)->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[A_LOWER_DIVISION];
                    relegate_club((Club *)*(s32 *)((WcAsiaLeague *)league)->get_team_entry(i), competition, 1);
                }
            }
            free_memory(club_list);
            return;
        }
    }
    free_memory(club_list);
}
