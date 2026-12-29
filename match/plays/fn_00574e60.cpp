#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_one_conference_club()
{
    u8 whole_frame[512];
    Club **candidates;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    s32 conference = *(s32 *)(g_00adadfc + ENGLISH_THIRD_DIVISION * 4);
    s32 count = 0;
    candidates = (Club **)allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(eng_prm_source, 681);
        return;
    }
    clubs_2 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == ENGLISH_CONFERENCE) {
                candidates[(s16)count++] = clubs_2;
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0((s32)candidates, count, 1);
            s16 capacity_wanted = *(s16 *)(conference + 226);
            s16 seats_wanted = *(s16 *)(conference + 228);
            s32 date = *(s32 *)*(s32 *)(conference + 4);
            if (((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(*candidates))->expand_stadium(seats_wanted, capacity_wanted, date, 1) == 0) {
                *(s8 *)(((WcAsiaLeague *)conference)->get_team_entry(*(s16 *)(conference + 62) - 1) + 55) = -2;
                ((Comp *)conference)->send_promotion_news(&competitions[ENGLISH_CONFERENCE], *candidates, 0, 2);
                free_memory((s32)candidates);
                return;
            }
            move_club_to_division(*candidates, &competitions[ENGLISH_THIRD_DIVISION], 1);
            for (s32 i = 0; i < *(s16 *)(conference + 62); i++) {
                if (*(s8 *)(((WcAsiaLeague *)conference)->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[ENGLISH_CONFERENCE];
                    relegate_club((Club *)*(s32 *)((WcAsiaLeague *)conference)->get_team_entry(i), competition, 1);
                }
            }
            free_memory((s32)candidates);
            return;
        }
    }
    free_memory((s32)candidates);
    REPORT_ERROR(eng_prm_source, 702);
}
