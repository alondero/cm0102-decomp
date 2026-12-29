#include "game.h"

s8 count_players_with_position(Club *club, s32 position_flags)
{
    Person *person;
    Person **squad;
    s8 result = 0;
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && get_position_flags(person) == position_flags) {
            result++;
        }
        squad++;
    }
    return result;
}
