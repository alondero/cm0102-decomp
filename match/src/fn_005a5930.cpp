#include "game.h"

void Fine::halve_club_fine(Club *club)
{
    if (club != 0) {
        *(s8 *)((s32)this->field_8 + *(s32 *)club) = (s32)((double)*(s8 *)((s32)this->field_8 + *(s32 *)club) * 0.5);
    }
}
