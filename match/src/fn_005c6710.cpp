#include "game.h"

u32 Friendly::is_friendly_club_valid(s32 competition)
{
    if (competition == (s32)this->competition) {
        return 1;
    }
    return *(s32 *)competition >= competition_count_2 - 127;
}
