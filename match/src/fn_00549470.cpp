#include "game.h"
extern "C" u8 g_00b63d28[];

u8 has_fit_goalkeeper(Club *club)
{
    Person *person;
    Person **squad;
    Player *player;
    if (club != 0) {
        s32 count = 0;
        squad = club->squad;
        while (count < 50) {
            person = *squad;
            if (person != 0) {
                player = person->player;
                if (player != 0 && player->goalkeeper == 20 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2 && *(s32 *)person < person_count) {
                    return 1;
                }
            }
            count++;
            squad++;
        }
    }
    return 0;
}
