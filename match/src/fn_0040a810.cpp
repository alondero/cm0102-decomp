#include "game.h"
extern "C" u8 g_00de1f54[];

void ArgentinaRules::count_club_transfer(s32 transfer)
{
    Club *club;
    club = &clubs[*(s32 *)(transfer + 8)];
    if (club->nation == this->field_a) {
        *(s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) += 1;
    }
}
