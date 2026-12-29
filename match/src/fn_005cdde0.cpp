#include "game.h"
inline s16 clampv(s16 v) { if (v < 1) return 1; if (v > 0x2710) return 0x2710; return v; }

void ManagerManager::adjust_club_rating(Club *club, s16 delta)
{
    if (club != 0) {
        *(s16 *)(club->id * 73 + (s32)this->club_records + 6) += delta;
        s32 slot = club->id * 73 + (s32)this->club_records + 6;
        s16 rating = *(s16 *)slot; *(s16 *)slot = rating < 1 ? 1 : rating > 0x2710 ? 0x2710 : rating;
    }
}
