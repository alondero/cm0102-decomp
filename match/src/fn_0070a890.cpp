#include "game.h"

void MatchPl::set_player_confidence(s16 value)
{
    u32 self = (u32)this;
    *(s16 *)(self + 0x19cu) = value;
    if (value > 200) {
        *(s16 *)(self + 0x19cu) = 200;
    } else {
        if (value < -200) {
            *(s16 *)(self + 0x19cu) = -200;
        }
    }
}
