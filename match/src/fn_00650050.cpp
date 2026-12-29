#include "game.h"

void ItaSerC1b::store_final_positions()
{
    s32 playoff = *(s32 *)this->stages;
    u8 next_position = 4;
    for (s16 i = 0; i < this->team_count; i++) {
        if (*(s32 *)(*(s32 *)(this->table + i * 59) + 87) == this->competition) {
            *(s32 *)(*(s32 *)(this->table + i * 59) + 91) = this->competition;
            *(s8 *)(*(s32 *)(this->table + i * 59) + 95) = i + 1;
        }
    }
    for (s16 j = 0; j < *(s16 *)(playoff + 62); j++) {
        if (*(s8 *)(*(s32 *)(playoff + 167) + j * 6 + 5) == 1) {
            *(s8 *)(*(s32 *)(*(s32 *)(playoff + 167) + j * 6) + 95) = 2;
        } else if (*(s8 *)(*(s32 *)(playoff + 167) + j * 6 + 5) == 2) {
            *(s8 *)(*(s32 *)(*(s32 *)(playoff + 167) + j * 6) + 95) = 3;
        } else {
            *(s8 *)(*(s32 *)(*(s32 *)(playoff + 167) + j * 6) + 95) = next_position;
            next_position = (u8)(next_position + 1);
        }
    }
}
