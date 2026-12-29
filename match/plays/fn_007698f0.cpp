#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)

void NationAwards::award_league_team(s32 competition_id, Club *team_award)
{
    struct Frame {
        s32 value;
        u8 unused[524];
    } frame;
    s32 entries;
    float required_share;
    s32 i;
    s32 games;
    s32 entry;
    Person *person;
    float match_count;
    s16 matches;
    League *competition;
    s8 formation;
    s32 comp;
    Competition *division;
    char *competitions_2;
    competition = (League *)*(s32 *)(g_00adadfc + competition_id * 4);
    required_share = 0.6600000262260437;
    if (competition == 0 || competition->stage_type == 1) {
        REPORT_ERROR(nation_awards_source, 1624);
    } else {
        matches = competition->matches_per_team;
        if (matches == -1) {
            matches = (competition->team_count - 1) * competition->times_played;
        }
        entries = competition->stats->get_sorted_player_records(17, (u32)&frame.value, -1, -1);
        if (frame.value != 0) {
            competitions_2 = (char *)(g_00adadfc);
            formation = 3;
            formation = 3;
            if (competitions_2 != 0) {
                division = (Competition *)*(s32 *)&team_award->name[5];
                if (division != 0) {
                    comp = ((s32 *)competitions_2)[*(s32 *)division];
                    if (comp != 0) {
                        formation = *(s8 *)(comp + 73);
                    }
                }
            }
            *(s8 *)((s32)team_award + 595) = formation;
            ((TeamAward *)team_award)->clear_entries();
            match_count = (double)matches;
            do {
                entry = entries;
                for (i = 0; i < frame.value; i = i + 1, entry = entry + 45) {
                    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(entry + 13 - 9) * 110);
                    games = *(u8 *)(entry + 13 - 1);
                    if (games - *(u8 *)(entry + 13) > (s16)(s32)((double)match_count * required_share)) {
                        if (((TeamAward *)team_award)->add_team_award_player(person, person->club, (double)*(s16 *)(entry + 13 + 13) / (double)games, 0) != 0) {
                            goto L17_l;
                        }
                    }
                }
                required_share -= 0.1;
            } while (required_share > 0.0);
        L17_l:;
            ;
            free_memory(entries);
            ((TeamAward *)team_award)->set_award_period(game_year);
            ((TeamAward *)team_award)->give_team_award();
            return;
        }
    }
}
