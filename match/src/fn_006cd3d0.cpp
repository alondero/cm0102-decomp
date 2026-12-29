#include "game.h"
struct T {
    s8 attempt_aerial_challenge(s16, s32, s8, u8);  // fn_0070dfd0
};

u8 MatchEng::try_block_in_square(s8 side, s32 square, s32 distance, s16 power, s8 mode, s8 extra_a, s8 extra_b)
{
    MatchPl *player;
    s8 count = 0;
    count = 0;
    for (s32 i = 0; i < *(s8 *)(side + square + 88); i++) {
        player = (MatchPl *)*(s32 *)(square + side * 44 + i * 4);
        if (player->busy_ticks <= 1 && player->position_slot >= 0) {
            if (mode == 2) {
                count++;
            } else {
                s8 outcome = ((T *)player)->attempt_aerial_challenge(power, distance, extra_a, extra_b);
                switch (outcome) {
                default:
                    break;
                case 2:
                    this->field_f5ae = player;
                    return 2;
                case 1:
                    player->field_12++;
                    this->field_f5ae = player;
                    return 1;
                }
            }
        }
    }
    return count;
}
