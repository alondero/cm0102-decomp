#include "game.h"

u8 __stdcall fn_007762f0(s32 nation, s8 squad_type, s32 person)
{
    Club *team;
    if (squad_type != 0 && squad_type != 1) {
        team = get_national_team_database((Nation *)nation);
    } else {
        team = get_national_team((Nation *)nation);
    }
    tactics_manager->remove_player_from_tactics(team, (Person *)person, 1, 1);
    tactics_manager->remove_player_from_tactics(team, (Person *)person, 0, 1);
    s8 i = 0;
    while (1) {
        if (person != (s32)team->squad[i]) {
            i++;
            if (i >= 50) {
                break;
            }
        } else {
            team->squad[i] = 0;
            s8 squad_flags = ((Person *)person)->playing_squad & 3;
            ((Person *)person)->national_job_nation = 0;
            ((Person *)person)->national_job = 0;
            ((Person *)person)->playing_squad = squad_flags;
            return squad_flags;
        }
    }
    return i;
}
