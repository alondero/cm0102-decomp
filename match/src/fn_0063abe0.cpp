#include "game.h"

void IreSuperCup::set_club_qualify_code(s32 club_ref, s8 code)
{
    League *league;
    char *entry_list;
    Club *clubs_2;
    entry_list = (char *)*(s32 *)club_ref;
    s8 index = 0;
    while (index < 10) {
        if (*(s32 *)(index * 5 + (s32)this + 238) == (s32)entry_list) {
            *(s8 *)(index * 5 + (s32)this + 242) = code;
            return;
        }
        index++;
    }
    clubs_2 = clubs;
    s8 slot = 0;
    while (slot < 10) {
        s32 value = *(s32 *)(slot * 5 + (s32)this + 238);
        if (value == -1 || clubs_2[value].division != this->competition) {
            league = (League *)(slot * 5 + (s32)this);
            league->entry_list = entry_list;
            *(s8 *)&league->entrant_count = code;
            return;
        }
        slot++;
    }
}
