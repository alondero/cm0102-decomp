#include "game.h"

void ItaSerC1b::store_final_positions()
{
    Cup *playoff = (Cup *)*(s32 *)this->stages;
    u8 next_position = 4;
    for (s16 i = 0; i < this->team_count; i++) {
        if (*(s32 *)(*(s32 *)(this->table + i * 59) + 87) == this->competition) {
            *(s32 *)(*(s32 *)(this->table + i * 59) + 91) = this->competition;
            *(s8 *)(*(s32 *)(this->table + i * 59) + 95) = i + 1;
        }
    }
    for (s16 j = 0; j < playoff->team_count; j++) {
        if (*(s8 *)((s32)playoff->entrants + j * 6 + 5) == 1) {
            ((Club *)*(s32 *)((s32)playoff->entrants + j * 6))->last_position = 2;
        } else if (*(s8 *)((s32)playoff->entrants + j * 6 + 5) == 2) {
            ((Club *)*(s32 *)((s32)playoff->entrants + j * 6))->last_position = 3;
        } else {
            ((Club *)*(s32 *)((s32)playoff->entrants + j * 6))->last_position = next_position;
            next_position = (u8)(next_position + 1);
        }
    }
}
