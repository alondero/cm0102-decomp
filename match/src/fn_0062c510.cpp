#include "game.h"

u16 Injury::get_condition(Person *player, s32 as_percent)
{
    if (player == 0) {
        return 0;
    }
    if (player->id >= person_count) {
        return as_percent != 0 ? 100 : 0x2710;
    }
    update_player_fitness(player);
    if (as_percent != 0) {
        return (s32)((float)*(s16 *)(player->id * 31 + (s32)this->field_0 + 10) * 0.01f);
    }
    return *(s16 *)(player->id * 31 + (s32)this->field_0 + 10);
}
