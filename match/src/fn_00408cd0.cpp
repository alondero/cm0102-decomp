#include "game.h"
extern "C" u8 g_00adadfc[];

s32 League::award_placing_news(Club *club, s32 round, s32 stage, s32 prize, s32 match, s32 extra)
{
    char *entry;
    char *entry_second;
    char *entry_first;
    char *entry_main;
    if ((s8)stage < 3) {
        award_club_outcome_2(club, round, stage, prize, 0, 0);
        return 0;
    }
    if ((s8)stage == 3) {
        if ((s8)round == 1) {
            s16 team_count = 0;
            if (team_count < this->team_count) {
                while (1) {
                    if (*(s32 *)(team_count * 59 + (s32)this->table_entries) == (s32)club) {
                    *(s8 *)((s32)this->table_entries + team_count * 59 + 55) = 0;
                    break;
                }
                    team_count++;
                    if (team_count >= this->team_count) break;
                }
            }
            staff_records->record_promotion(club, this->competition, 50);
            return -1;
        }
        if ((s8)round == 2) {
            staff_records->record_individual_award(club, this->competition, 1115, 130, 40);
        }
        return -1;
    }
    if ((s8)stage != 4 && (s8)stage != 5) {
        return 0;
    }
    entry_main = ((League *)((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION])->find_table_row(club, 0);
    entry_first = ((League *)*(s32 *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION] + 12))->find_table_row(club, 0);
    entry_second = ((League *)*(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[ARGENTINE_PREMIER_DIVISION] + 12) + 4))->find_table_row(club, 0);
    if (entry_main != 0 && entry_first != 0 && entry_second != 0) {
        if ((s8)round == 2) {
            entry_main[55] = 3;
            entry_first[55] = 3;
            entry_second[55] = 3;
            staff_records->record_relegation(club, club->division);
            return ARGENTINE_PREMIER_DIVISION;
        }
        entry_main[55] = -2;
        entry_first[55] = -2;
        entry_second[55] = -2;
        return ARGENTINE_PREMIER_DIVISION;
    }
    entry = find_table_row(club, 0);
    if (entry != 0) {
        if ((s8)round == 2) {
            entry[55] = -2;
            return ARGENTINE_SECOND_DIVISION;
        }
        entry[55] = 0;
        staff_records->record_promotion(club, this->competition, 40);
    }
    return ARGENTINE_SECOND_DIVISION;
}
