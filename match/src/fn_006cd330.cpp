#include "game.h"
struct T {
    s8 attempt_first_touch_action(s16, s8, s32, s8);  // fn_006f5c30
};

u8 MatchEng::try_interception_in_square(s8 side, s32 square, s32 distance, s16 power, s8 difficulty, s8 extra, s8 mode)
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
                if (((T *)player)->attempt_first_touch_action(power, difficulty, distance, extra) != 0) {
                    this->field_1a6 = 0;
                    this->field_1a5 = 0;
                    return 1;
                }
            }
        }
    }
    return count;
}
