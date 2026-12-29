#include "game.h"
extern "C" u8 g_00b63d28[];

u8 has_enough_midfielders(Club *club)
{
    Person *person;
    Person **squad;
    Player *player;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 145) {
            min_ability = 145;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0) {
            player = person->player;
            if (player != 0 && (player->attacking_midfielder == 20 || player->defensive_midfielder == 20 || player->midfielder == 20) && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2 && *(s32 *)person < person_count && person->player->current_ability > min_ability) {
                count++;
            }
        }
        squad++;
    }
    s8 result = count > 2;
    return result;
}
