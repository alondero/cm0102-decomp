#include "game.h"

void AusNsl::award_finalist_prizes()
{
    Club *winner = 0;
    Club *runner_up = 0;
    winner = 0;
    runner_up = 0;
    if (((Cup *)*(s32 *)(this->field_c + 4))->team_count > 0) {
        s32 value = (s32)((Cup *)*(s32 *)(this->field_c + 4))->entrants;
        s32 count = ((Cup *)*(s32 *)(this->field_c + 4))->team_count;
        do {
            if (*(s8 *)(value + 5) == 1) {
                winner = (Club *)*(s32 *)value;
            }
            if (*(s8 *)(value + 5) == 2) {
                runner_up = (Club *)*(s32 *)value;
            }
            value += 6;
            count--;
        } while (count != 0);
    }
    add_winner_history((s32)this, (s32)winner, (s32)runner_up, *(s32 *)this->field_b1, 0);
}
