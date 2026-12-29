#include "game.h"

u32 list_players_by_value(Club *first, LinkedList *second, u32 third)
{
    return build_player_list(first, 0, 0x80000, 4, 0xffffffffu, 0xffffffffu, 0xffffffffu, 0x164c21, second, 0, 0, third, 0, 0);
}
