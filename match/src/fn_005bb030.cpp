#include "game.h"
#pragma pack(push, 1)
struct OwnClub { s32 id; u8 p[101]; s16 rep; };
struct Man { u8 p[87]; OwnClub *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m->club && m->club->id == id; }

s32 FraFirst::choose_winner(s32 person, s32 candidate)
{
    Man *m = (Man *)person;
    Man *o = (Man *)candidate;
    if (at(m, g_009cf5cc)) {
        if (o->club == 0) return candidate;
        if (o->club->id != g_009cf5cc && o->club->id != g_009cf5d0) return candidate;
    } else if (at(m, g_009cf5d0)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[g_009cf5d4].reputation) return candidate;
    } else if (at(m, g_009cf5d4)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[g_009cf5d8].reputation) return candidate;
    }
    return 0;
}
