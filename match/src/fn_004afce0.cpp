#include "game.h"

void add_winner_history(s32 competition, s32 winner, s32 runner_up, s32 third, Club *host)
{
    s32 value;
    s32 count;
    s32 unused;
    s32 competition_history_count_2;
    char *competition_history_2;
    s32 value_2;
    s32 value_3;
    competition_history_count_2 = competition_history_count;
    value_3 = 0;
    competition_history_2 = competition_history;
    if (competition_history_count_2 > 0) {
        value_3 = (s32)competition_history_2 + competition_history_count_2 * 26 - 26;
    }
    count = competition_history_count_2 - 1;
    if (count >= 0) {
        value_2 = value_3 + 4;
        while (1) {
            if (*(s32 *)value_2 == 0) {
                count--;
                value_2 -= 26;
                if (count < 0) {
                    break;
                }
            } else {
                if (count < competition_history_count_2 - 1) {
                    value = (s32)competition_history_2 + count * 26 + 26;
                    if (value == 0) {
                        break;
                    }
                    goto L11_l;
                }
                break;
            }
        }
    }
    if (grow_record_table(20) != 0) {
        value = (s32)competition_history + competition_history_count * 26 - 520;
    } else {
        return;
    }
L11_l:;
    ;
    *(s32 *)(value + 4) = *(s32 *)(competition + 4);
    *(s16 *)(value + 8) = game_year;
    *(s32 *)(value + 10) = winner;
    *(s32 *)(value + 14) = runner_up;
    *(s32 *)(value + 18) = third;
    *(s32 *)(value + 22) = (s32)host;
}
