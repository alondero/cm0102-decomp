#include "game.h"
#pragma pack(push, 1)
struct OwnClub { s32 id; };
struct Man { u8 p[93]; OwnClub *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m && m->club && m->club->id == id; }

s8 FixMan::fixture_slot_kind(s32 club, s16 weekday_2)
{
    Man *m = (Man *)club;
    if (m) {
        if (at(m, g_009cf338)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, g_009cf2dc)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, g_009cf244)) { if (weekday_2 == 6) return 1; return 2; }
        if (at(m, g_009cf300)) { if (weekday_2 == 6) return 1; return 2; }
    }
    if (weekday_2 != 6 && weekday_2 != 5) {
        return 2;
    }
    return 1;
}
