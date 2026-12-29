#include "game.h"

void Fine::halve_club_fine(Club *club)
{
    if (club != 0) {
        *(s8 *)((s32)this->field_8 + club->id) = (s32)((double)*(s8 *)((s32)this->field_8 + club->id) * 0.5);
    }
}
