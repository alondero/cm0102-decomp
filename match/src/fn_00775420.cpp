#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(22, V58_0, s16, (s32, s32));

void NationalTeams::clear_human_competitions(Competition *competition)
{
    s32 values[2];
    ManagerManager *transfers;
    Club *team;
    Nation *nation;
    s32 team_total = ((V58_0 *)((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition])->call((u32)values, 0);
    s32 i = 0;
    values[1] = team_total;
    if (team_total > 0) {
        do {
            team = (Club *)((s32 *)values[0])[i];
            nation = team->nation;
            if (is_human_club(team) != 0) {
                *(s32 *)(this->nation_records + *(s32 *)nation * 110 + 4) = -1;
                transfers = manager_manager;
                if (transfers != 0) {
                    transfers->judge_competition_finish(competition, team);
                }
            }
            i++;
        } while (i < values[1]);
    }
    s32 list_memory = values[0];
    if (list_memory != 0) {
        free_memory(list_memory);
    }
}
