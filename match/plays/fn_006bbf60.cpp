#include "game.h"

s8 MatchEng::assign_formation_markers()
{
    s8 i;
    Formation *formation;
    s8 *position_slot;
    s8 team = 0;
    formation = (Formation *)((s32)this + 0x91e2);
    position_slot = (s8 *)((s32)this + 0x47af);
    do {
        for (i = 0; i < 20; i++) {
            s8 value = *position_slot;
            if (value >= 0 && (s8)(formation->get_man_status(value) & 16) != 0 && (s8)(formation->get_man_status(*position_slot) & 4) != 0) {
                s8 marker = find_direct_opponent(team, i);
                formation->set_slot_person(*position_slot, *(s32 *)((s32)this + marker * 446 + (team == 0) * 0x22d8 + 0x47ff));
            }
            position_slot += 446;
        }
        team++;
        formation = (Formation *)((s32)formation + 0x18e3);
    } while (team < 2);
    return i;
}
