#include "game.h"
extern "C" u8 g_00adadfc[];
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_lower_clubs()
{
    char unused[256];
    char unused_2[256];
    WcAsiaLeague *stage;
    WcAsiaLeague *wc_asia_league;
    Club *club;
    Club **club_2;
    Club *club_3;
    Nation *nation;
    s32 count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)*(s32 *)g_00adadfc)[BRAZILIAN_NATIONAL_THIRD_DIVISION];
    s32 candidates = allocate(640);
    if (candidates == 0) {
        REPORT_ERROR(bra_nat_first_source, 1082);
        return;
    }
    club_3 = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club_3 = club_3 + 1) {
        if ((s16)count >= 160) {
            break;
        }
        nation = club_3->nation;
        if (nation != 0 && club_3->division == 0 && nation->id == BRAZIL) {
            ((s32 *)candidates)[(s16)count++] = (s32)club_3;
        }
    }
    if ((s16)count < 16) {
        free_memory(candidates);
        return;
    }
    here::fn_004afbd0(candidates, count, 16);
    club_2 = (Club **)candidates;
    for (s32 left = 16; left != 0; left--) {
        (*club_2)->division = &competitions[BRAZILIAN_NATIONAL_THIRD_DIVISION];
        club = *club_2;
        if (club->reserve_division != 0 && club->manager == 0) {
            manager_manager->open_manager_vacancy(club, 0);
        }
        club_2++;
    }
    for (s8 i = -1; i < 7; i++) {
        if (i == -1) {
            stage = wc_asia_league;
        } else {
            stage = (WcAsiaLeague *)((s32 *)wc_asia_league->stages)[i];
        }
        for (s32 j = 0; j < stage->team_count; j++) {
            if (*(s8 *)(stage->get_team_entry(j) + 55) == 3) {
                ((Club *)*(s32 *)stage->get_team_entry(j))->division = 0;
                if (is_in_running_competition((Club *)*(s32 *)stage->get_team_entry(j)) == 0 && is_managed_by_human((Club *)*(s32 *)stage->get_team_entry(j), 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager((Club *)*(s32 *)stage->get_team_entry(j), 1, 7, 0);
                }
                contract_manager_2->review_loan_listings((Club *)*(s32 *)stage->get_team_entry(j), stage->competition);
            }
        }
    }
    free_memory(candidates);
}
