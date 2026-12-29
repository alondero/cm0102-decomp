#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)

s16 NationAwards::award_competition_team(u32 competition_id, Club *award)
{
    s32 entry_count;
    s32 index;
    TeamAward *chosen_award;
    s32 entries;
    float required_share;
    s32 i;
    s32 games;
    s32 entry;
    s32 team;
    Person *person;
    s32 is_international;
    TeamAward *team_award;
    s8 formation;
    s32 comp;
    s32 division;
    char *competitions_2;
    s32 *competition;
    s8 competition_type;
    index = *(s32 *)&competition_id;
    competition = (s32 *)*(s32 *)(g_00adadfc + index * 4);
    required_share = 0.6600000262260437;
    is_international = 0;
    if (competition != 0) {
        competition_type = get_competition_nation_slot((Competition *)competition[1]);
        if (competition_type == 1 || competition_type == 0) {
            is_international = 1;
        }
        entries = ((CompStats *)competition[2])->get_sorted_player_records(17, (u32)&competition_id, -1, -1);
        entry_count = *(s32 *)&competition_id;
        if (entry_count != 0) {
            competitions_2 = (char *)(g_00adadfc);
            formation = 3;
            formation = 3;
            if (competitions_2 != 0) {
                division = *(s32 *)(*(s32 *)(&competition_id + 1) + 9);
                if (division != 0) {
                    comp = ((s32 *)competitions_2)[*(s32 *)division];
                    if (comp != 0) {
                        formation = *(s8 *)(comp + 73);
                    }
                }
            }
            team_award = (TeamAward *)*(s32 *)(&competition_id + 1);
            team_award->substitute_count = formation;
            team_award->clear_entries();
            do {
                entry = entries;
                for (i = 0; i < *(s32 *)&competition_id; i = i + 1, entry = entry + 45) {
                    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(entry + 13 - 9) * 110);
                    games = *(u8 *)(entry + 13 - 1);
                    if (games - *(u8 *)(entry + 13) > (s16)(s32)(required_share * 3.0)) {
                        if (is_international != 0) {
                            team = (s32)person->national_job_nation;
                        } else {
                            team = (s32)person->club;
                        }
                        if (((TeamAward *)*(s32 *)(&competition_id + 1))->add_team_award_player(person, (Club *)team, (double)*(s16 *)(entry + 13 + 13) / (double)games, 0) != 0) {
                            goto L20_l;
                        }
                    }
                }
                required_share -= 0.1;
            } while (required_share > 0.0);
        L20_l:;
            ;
            free_memory(entries);
            chosen_award = (TeamAward *)*(s32 *)(&competition_id + 1);
            chosen_award->set_award_period(game_year);
            return chosen_award->give_team_award();
        }
        return entry_count;
    }
    return index;
}
