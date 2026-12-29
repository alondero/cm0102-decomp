#include "game.h"

s16 get_player_position_mask(Player *player)
{
    char unused[256];
    char unused_2[256];
    s16 mask = 0;
    s32 side_found = 0;
    if (player == 0) {
        REPORT_ERROR(formation_source, 3764);
        return 0;
    }
    s8 rating_threshold = 15;
    do {
        if (player->goalkeeper >= rating_threshold) {
            mask = mask | 1;
        }
        if (player->defender >= rating_threshold) {
            mask = mask | 4;
        }
        if (player->sweeper >= rating_threshold) {
            mask = mask | 2;
        }
        if (player->defensive_midfielder >= rating_threshold) {
            mask = mask | 8;
        } else {
            if (player->attacking_midfielder >= rating_threshold) {
                mask = mask | 32;
            } else {
                if (player->midfielder >= rating_threshold) {
                    mask = mask | 16;
                }
            }
        }
        if (player->attacker >= rating_threshold) {
            mask = mask | 64;
        }
        rating_threshold--;
    } while (rating_threshold >= 10 && mask == 0);
    s8 side_threshold = 15;
    do {
        if (player->right_side >= 15) {
            mask = mask | 2048;
            side_found = 1;
        }
        if (player->left_side >= 15) {
            mask = mask | 128;
            side_found = 1;
        }
        if (player->central >= 15) {
            mask = mask | 512;
            side_found = 1;
        }
        side_threshold--;
    } while (side_threshold >= 10 && side_found == 0);
    return mask;
}
