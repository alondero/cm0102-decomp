#include "game.h"
extern "C" s32 g_00ae23a8;

u32 Friendly::is_friendly_rival_pair(s32 club_a, s32 club_b)
{
    Nation *nations;
    Continent *continent;
    s32 nation_id;
    Nation *nation;
    Nation *nation_2;
    Continent *continent_2;
    s8 unused;
    s8 index;
    s32 entry;
    s32 unused_2;
    s32 value;
    for (index = 0; index < this->field_3506; index++) {
        value = *(s32 *)(this->rival_pairs + index * 8);
        entry = this->rival_pairs + index * 8;
        if (value == club_a && (*(s32 *)(entry + 4) == club_b || value == club_a && *(s32 *)(entry + 4) == -1) || value == -1 && *(s32 *)(entry + 4) == club_b) {
            return 1;
        }
    }
    nation_id = g_009cf224;
    nations = (Nation *)(g_00ae23a8);
    if (club_a == nation_id || club_b == nation_id) {
        if (nation_id != 0) {
            club_a = club_b;
        }
        nation_2 = &nations[club_a];
        continent_2 = nation_2->continent;
        nation = nation_2;
        if (continent_2 != 0 && *(s32 *)continent_2 == g_009cfa18) {
            if (club_a != g_009cf3f4) {
                return 0;
            }
        } else if (club_a != g_009cf3f4 && nation->reputation < nations[nation_id].reputation) {
            goto L27_l;
        }
    }
    continent = nations[club_a].continent;
L27_l:;
    ;
    return 0;
}
