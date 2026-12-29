#include "game.h"

void list_squad_players(Club *club, LinkedList *player_list)
{
    build_player_list(club, 0, 4, 3, -1, -1, -1, 0x164c21, player_list, 0, 0, 0, 0, 0);
}
