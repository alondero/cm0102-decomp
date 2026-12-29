#include "game.h"
#pragma optimize("p", on)

u32 Injury::get_match_fitness(Person *player, s32 as_percent)
{
    if (player == 0) {
        return 0;
    }
    if (player->id >= person_count) {
        return as_percent != 0 ? 100 : 0x2710;
    }
    s8 injury_state = get_injury_state(player);
    s32 result = *(s16 *)(player->id * 31 + (s32)this->field_0 + 10) * *(s16 *)(player->id * 31 + (s32)this->field_0 + 8) / 0x2710;
    if (injury_state == 1 && (s16)result >= 0x2328) {
        result = 0x2328;
    } else if ((s16)result <= 100) {
        result = 100;
    }
    if (as_percent != 0) {
        s32 result_2 = (s32)((double)(s16)result * 0.009999999776482582 + 0.5);
        if ((s16)result_2 > 100) {
            return 100;
        }
        return result_2;
    }
    return result;
}
