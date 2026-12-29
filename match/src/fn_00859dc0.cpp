#include "game.h"
extern "C" u8 g_00adadfc[];

u32 SquadManager::number_all_league_squads()
{
    s32 self = (s32)this;
    s32 competition_count_3;
    League *league;
    *(s16 *)self = 0;
    s32 i = 0;
    s32 competition_count_4 = competition_count;
    if (competition_count_4 > 0) {
        do {
            league = (League *)((s32 *)*(s32 *)g_00adadfc)[i];
            if (league != 0 && has_club_league_table(*(s32 *)league->competition) != 0 && (s8)(league->field_52 & 2) != 0) {
                ((SquadManager *)self)->number_league_squads(league, 1, 0);
            }
            competition_count_3 = competition_count;
            i++;
        } while (i < competition_count_3);
        return competition_count_3;
    }
    return competition_count_4;
}
