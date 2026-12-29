#include "game.h"

s8 VirtualStaff::get_position_group(Person *person)
{
    Player *player;
    player = person->player;
    if (player == 0) {
        return -1;
    }
    if (player->goalkeeper >= 15) {
        return 0;
    }
    if (player->defender < 15 && player->sweeper < 15) {
        if (player->defensive_midfielder < 15 && player->midfielder < 15 && player->attacking_midfielder < 15) {
            if (player->attacker >= 15) {
                return 7;
            }
            return -1;
        }
        if (player->left_side >= 15) {
            return 4;
        }
        if (player->right_side < 15) {
            return 5;
        }
        return 6;
    }
    if (player->left_side >= 15) {
        return 1;
    }
    if (player->right_side >= 15) {
        return 2;
    }
    return 3;
}
