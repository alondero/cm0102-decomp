#include "game.h"

s16 get_position_group_mask(Player *player, u32 value, u32 value_2, u32 value_3)
{
    s8 central;
    s8 midfielder;
    if (player->goalkeeper == 20) {
        return 1;
    }
    if (player->sweeper == 20 || player->defender == 20 || player->wing_back == 20) {
        midfielder = player->midfielder;
        if (midfielder != 20 && player->defensive_midfielder != 20 && player->attacking_midfielder != 20 || (double)player->defender * 1.5 > (double)(player->attacking_midfielder + player->defensive_midfielder + midfielder)) {
            return 4;
        }
    }
    if (player->midfielder == 20 || player->defensive_midfielder == 20 || player->attacking_midfielder == 20) {
        if (player->attacker >= 20) {
            central = player->central;
            if (central >= player->left_side && central >= player->right_side) {
                goto L16_l;
            }
        }
        return 16;
    }
L16_l:;
    ;
    return 64;
}
