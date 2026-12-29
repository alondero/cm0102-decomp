#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_regional_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    Competition *competition;
    Club **club;
    Club *club_2;
    Competition *division;
    s32 index = 0;
    s32 regional_league = *(s32 *)(g_00adadfc + GERMAN_SECOND_DIVISION * 4);
    s32 candidate_count = 0;
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ger_first_source, 852);
        return;
    }
    club_2 = clubs;
    if (club_count > 0) {
        do {
            division = club_2->division;
            if (division != 0 && club_2->nation != 0 && *(s32 *)division == GERMAN_REGIONAL && (get_linked_club(club_2, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                ((s32 *)candidates)[(s16)candidate_count++] = (s32)club_2;
            }
            index++;
            club_2++;
        } while (index < club_count);
        if ((s16)candidate_count != 0) {
            here::fn_004afbd0(candidates, candidate_count, 4);
            club = (Club **)candidates;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*club, &competitions[GERMAN_SECOND_DIVISION], 1);
                club++;
            }
            for (s32 i = 0; i < *(s16 *)(regional_league + 62); i++) {
                if (*(s8 *)(((WcAsiaLeague *)regional_league)->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[GERMAN_REGIONAL];
                    relegate_club((Club *)*(s32 *)((WcAsiaLeague *)regional_league)->get_team_entry(i), competition, 1);
                }
            }
            free_memory(candidates);
            return;
        }
    }
    free_memory(candidates);
}
