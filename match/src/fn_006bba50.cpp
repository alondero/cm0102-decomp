#include "game.h"

u8 MatchEng::get_foul_beneficiary()
{
    u32 self = (u32)this;
    MatchPl *object;
    if (*(u8 *)(self + 0x475au) != 0) {
        object = (MatchPl *)*(u32 *)(self + 0x4761u);
        if (object == 0) {
            return 0xffu;
        }
        return *(u8 *)&object->team_side == 0;
    }
    return 0xffu;
}
