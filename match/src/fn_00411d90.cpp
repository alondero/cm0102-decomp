#include "game.h"

void AusNsl::award_finalist_prizes()
{
    s32 winner = 0;
    s32 runner_up = 0;
    winner = 0;
    runner_up = 0;
    if (*(s16 *)(*(s32 *)(this->field_c + 4) + 62) > 0) {
        s32 value = *(s32 *)(*(s32 *)(this->field_c + 4) + 167);
        s32 count = *(s16 *)(*(s32 *)(this->field_c + 4) + 62);
        do {
            if (*(s8 *)(value + 5) == 1) {
                winner = *(s32 *)value;
            }
            if (*(s8 *)(value + 5) == 2) {
                runner_up = *(s32 *)value;
            }
            value += 6;
            count--;
        } while (count != 0);
    }
    add_winner_history((s32)this, winner, runner_up, *(s32 *)this->field_b1, 0);
}
