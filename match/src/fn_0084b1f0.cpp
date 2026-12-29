#include "game.h"
namespace here {
    s32 fn_005b7d20(s32);
}

s32 ShortlistManager::get_position_club_value(Club *club, Person *person, s8 kind)
{
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            s32 positions = here::fn_005b7d20((s32)player);
            return reputation_times_job_factor(club, positions, kind);
        }
    }
    return -1;
}
