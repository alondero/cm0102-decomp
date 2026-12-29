#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23a8[];
SLOT(34, V88_0, s32, ());

void Cup::finish_season_league()
{
    s32 first_out[2];
    Club *region;
    Nation *nation;
    Nation *nation_2;
    Club *club;
    Club *clubs_2;
    Club *third = 0;
    s32 table_entries = this->table_entries;
    region = 0;
    Club *runner_up = (Club *)*(s32 *)(table_entries + 59);
    Club *winner = (Club *)*(s32 *)table_entries;
    if (this->team_count > 2) {
        third = (Club *)*(s32 *)(table_entries + 118);
    }
    if (winner->division == this->competition) {
        clubs_2 = clubs;
        club = clubs_2;
        for (s32 i = 0; i < club_count - nation_count; i = i + 1, club = club + 1) {
            if (club->last_division == this->competition) {
                club->last_division = 0;
            }
        }
    }
    if (((V88_0 *)((s32 *)*(s32 *)g_00adadfc)[this->competition->id])->call() != 0) {
        s8 host_nations = host_countries->get_host_nations(this->competition->id, this->season_year, (u32)first_out, (u32)&first_out[1], 0);
        if (host_nations == 2) {
            nation = (Nation *)(*(s32 *)g_00ae23a8 + first_out[1] * 290);
            nation_2 = (Nation *)(*(s32 *)g_00ae23a8 + *first_out * 145 * 2);
            if (*(s16 *)(*(s32 *)g_00ae23a8 + *first_out * 145 * 2 + 142) >= nation->reputation) {
                region = get_national_team(nation_2);
            } else {
                region = get_national_team(nation);
            }
        } else if (host_nations != 0) {
            region = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + *first_out * 290));
        } else {
            region = 0;
        }
    }
    add_winner_history((s32)this, (s32)winner, (s32)runner_up, (s32)third, region);
}
