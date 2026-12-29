#include "game.h"

MatchPl *MatchEng::find_marker_of_player(MatchPl *object)
{
    MatchEng *self = this;
    u8 *entry;
    u32 group = object->get_team_index() == 0;
    entry = (u8 *)((u32)self + group * 8920u + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPl *)entry)->get_marking_target() == object) {
            return (MatchPl *)entry;
        }
    }
    return 0;
}
