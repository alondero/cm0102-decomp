#include "game.h"
extern "C" u8 g_00b63d28[];

u8 lacks_fast_defenders(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_pace = club->reputation / 500 + 5;
    if (min_pace > 10) {
        min_pace = 10;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->defender == 20 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2 && *(s32 *)person < person_count && person->player->current_ability > min_ability && person->player->pace > min_pace) {
            count++;
        }
        squad++;
    }
    s8 result = count <= 1;
    return result;
}
