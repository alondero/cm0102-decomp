#include "game.h"
extern "C" s32 g_00adadfc;

void League::swap_promoted_clubs(s32 upper, League *lower, s32 release_players, s32 pair_swaps, s8 expected_down, s8 expected_up)
{
    u8 whole_frame[512];
    char *table_entries;
    Club *club;
    Competition *competition;
    char *text;
    Competition *division;
    char *text_2;
    char *table_entries_2;
    Club *club_2;
    Competition *competition_2;
    char *text_3;
    Competition *division_2;
    s8 *pointer;
    char *table_entries_3;
    s8 count = 0;
    s8 count_2 = 0;
    if (release_players != 0) {
        for (s32 i = 0; i < lower->team_count; i++) {
            table_entries_3 = lower->table_entries;
            s32 value = (s32)table_entries_3 + i * 59;
            s8 value_2 = *(s8 *)((s32)table_entries_3 + i * 59 + 55);
            if (value_2 != 5 && value_2 != 0) {
                contract_manager_2->review_squad_listing_requests((Club *)*(s32 *)value, lower->competition);
            }
        }
    }
    if (pair_swaps != 0) {
        for (s32 j = 0; j < ((League *)upper)->team_count; j++) {
            text_2 = ((League *)upper)->table_entries;
            s32 value_3 = j * 59 + (s32)text_2;
            if (*(s8 *)(j * 59 + (s32)text_2 + 55) == 3) {
                s32 team_count = lower->team_count;
                s32 count_3 = 0;
                if (team_count > 0) {
                    table_entries_2 = lower->table_entries;
                    pointer = (s8 *)(table_entries_2 + 55);
                    do {
                        s8 value_4 = *pointer;
                        if (value_4 == 0 || value_4 == 5) {
                            s32 value_5 = (s32)table_entries_2 + count_3 * 59;
                            move_club_to_division((Club *)*(s32 *)value_5, ((League *)upper)->competition, 0);
                            club_2 = (Club *)*(s32 *)value_3;
                            division_2 = club_2->division;
                            competition_2 = lower->competition;
                            club_2->last_division = division_2;
                            club_2->division = competition_2;
                            contract_manager_2->review_loan_listings(club_2, division_2);
                            text_3 = (char *)g_00adadfc;
                            if ((text_3 == 0 || competition_2 == 0 || ((s32 *)text_3)[competition_2->id] == 0) && is_managed_by_human(club_2, 1, 1, 0, 0) != 0) {
                                manager_manager->remove_manager(club_2, 1, 7, 0);
                            }
                            count++;
                            count_2++;
                            *(s8 *)(value_5 + 55) = -1;
                            *(s8 *)(value_3 + 55) = -1;
                            break;
                        }
                        count_3++;
                        pointer += 59;
                    } while (count_3 < team_count);
                }
            }
        }
    } else {
        for (s32 k = 0; k < ((League *)upper)->team_count; k++) {
            s32 value_6 = k * 59 + (s32)((League *)upper)->table_entries;
            if (*(s8 *)(value_6 + 55) == 3) {
                club = (Club *)*(s32 *)value_6;
                competition = lower->competition;
                division = club->division;
                club->division = competition;
                club->last_division = division;
                contract_manager_2->review_loan_listings(club, division);
                text = (char *)g_00adadfc;
                if ((text == 0 || competition == 0 || ((s32 *)text)[competition->id] == 0) && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager(club, 1, 7, 0);
                }
                count++;
                *(s8 *)(value_6 + 55) = -1;
            }
        }
        for (s32 m = 0; m < lower->team_count; m++) {
            table_entries = lower->table_entries;
            s32 value_7 = m * 59 + (s32)table_entries;
            s8 value_8 = *(s8 *)(m * 59 + (s32)table_entries + 55);
            if (value_8 == 0 || value_8 == 5) {
                move_club_to_division((Club *)*(s32 *)value_7, ((League *)upper)->competition, 0);
                count_2++;
                *(s8 *)(value_7 + 55) = -1;
            }
        }
    }
    if (expected_down != -1 && count_2 != expected_down) {
        REPORT_ERROR(league_source, 0x15dc);
    }
    if (expected_up != -1 && count != expected_up) REPORT_ERROR(league_source, 0x15e2);
}
