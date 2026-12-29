#include "game.h"

s32 CupStage::has_entrant(s32 club)
{
    for (s16 index = 0; index < this->team_count; index++) {
        if (*(s32 *)((s32)this->entrant_records + index * 6) == club) {
            return 1;
        }
    }
    return 0;
}
