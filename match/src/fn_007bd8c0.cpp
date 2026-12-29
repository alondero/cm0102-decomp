#include "game.h"

s16 PlayerSearch2::sum_form_goals_player_search()
{
    s8 n = this->form_count;
    s8 idx = this->form_index;
    s16 sum = 0;
    for (s8 i = 0; i < n; i++) {
        sum += *(s8 *)((u8 *)this + idx * 41 + 23);
        if (++idx == 10) {
            idx = 0;
        }
    }
    return sum;
}
