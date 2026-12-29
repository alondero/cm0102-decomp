#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_swedish_regional_clubs()
{
    u8 whole_frame[512];
    Club **winner;
    Club *club;
    Competition *division;
    s32 other_league = *(s32 *)(g_00adadfc + SWEDISH_FIRST_DIVISION * 4);
    s32 count = 0;
    s32 candidates = allocate(288);
    if (candidates == 0) {
        REPORT_ERROR(swe_prm_source, 548);
        return;
    }
    club = clubs;
    s32 i = 0;
    if (club_count > 0) {
        do {
            if ((s16)count >= 72) {
                break;
            }
            division = club->division;
            if (division != 0 && club->nation != 0) {
                s32 division_id = *(s32 *)division;
                if (division_id == SWEDISH_SECOND_DIVISION_NORTH || division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND || division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND || division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND || division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND || division_id == SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    ((s32 *)candidates)[(s16)count++] = (s32)club;
                }
            }
            i++;
            club++;
        } while (i < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0(candidates, count, 3);
            winner = (Club **)candidates;
            for (s32 left = 3; left != 0; left--) {
                move_club_to_division(*winner, &competitions[SWEDISH_FIRST_DIVISION], 1);
                winner++;
            }
            for (s32 j = 0; j < *(s16 *)(other_league + 62); j++) {
                s32 entries = *(s32 *)(other_league + 177);
                s32 entry = j * 59 + entries;
                if (*(s8 *)(j * 59 + entries + 55) == 3) {
                    relegate_club((Club *)*(s32 *)entry, &competitions[SWEDISH_SECOND_DIVISION_NORTH], 1);
                }
            }
        }
    }
    free_memory(candidates);
}
