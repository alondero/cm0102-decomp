#include "game.h"

MatchPl *MatchMan::find_squad_player(Person *person)
{
    MatchPl *player;
    player = this->field_23;
    s8 i = 0;
    while (1) {
        if (player->person != person) {
            i++;
            player = (MatchPl *)&player->field_1ae[4];
            if (i >= 20) {
                break;
            }
        } else {
            return player;
        }
    }
    return 0;
}
