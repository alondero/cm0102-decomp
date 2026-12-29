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
    if (at(m, FRENCH_FIRST_DIVISION)) {
        if (o->club == 0) return candidate;
        if (o->club->id != FRENCH_FIRST_DIVISION && o->club->id != FRENCH_SECOND_DIVISION) return candidate;
    } else if (at(m, FRENCH_SECOND_DIVISION)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[FRENCH_NATIONAL].reputation) return candidate;
    } else if (at(m, FRENCH_NATIONAL)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[FRENCH_CFA].reputation) return candidate;
    }
    return 0;
}
