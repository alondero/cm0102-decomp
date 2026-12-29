#include "game.h"
extern "C" u8 g_00b63d28[];

u8 has_hard_working_squad(Club *club)
{
    Player *player;
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 140) {
            min_ability = 140;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2 && *(s32 *)person < person_count) {
            player = person->player;
            if (player->current_ability > min_ability && player->work_rate > 14) {
                count++;
            }
        }
        squad++;
    }
    s8 result = count > 4;
    return result;
}
