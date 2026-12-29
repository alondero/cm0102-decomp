#include "game.h"

void PlayerRegen::remove_pooled_player(s32 player_index)
{
    s32 *pointer;
    char *player_pool;
    s32 *pointer_2;
    s32 *entry;
    s32 count = this->player_pool_count;
    entry = (s32 *)this->player_pool;
    for (s32 i = 0; i < count; i = i + 1, entry = entry + 4) {
        if (*entry == player_index) {
            if (i < count - 1) {
                s32 value = i * 16;
                do {
                    player_pool = this->player_pool;
                    pointer = (s32 *)(value + (s32)player_pool + 16);
                    pointer_2 = (s32 *)((s32)player_pool + value);
                    i++;
                    value += 16;
                    *pointer_2 = *pointer;
                    pointer_2[1] = pointer[1];
                    pointer_2[2] = pointer[2];
                    pointer_2[3] = pointer[3];
                } while (i < this->player_pool_count - 1);
            }
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 16) = -1;
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 12) = -1;
            *(s32 *)(this->player_pool_count * 16 + (s32)this->player_pool - 8) = -1;
            this->player_pool_count--;
            return;
        }
    }
}
