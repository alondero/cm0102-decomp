#include "game.h"

void League2::store_final_positions()
{
    for (s16 i = 0; i < this->team_count; i++) {
        if (*(s32 *)(*(s32 *)(this->table + i * 59) + 87) == this->competition) {
            *(s32 *)(*(s32 *)(this->table + i * 59) + 91) = this->competition;
            *(s8 *)(*(s32 *)(this->table + i * 59) + 95) = i + 1;
        }
    }
}
