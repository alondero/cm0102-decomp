#include "game.h"

u8 MatchPl::is_ball_in_opponent_half()
{
    u32 self = (u32)this;
    MatchEng *object;
    MatchEng *object_2;
    if (*(u8 *)(self + 0x27) == 1) {
        object = (MatchEng *)*(u32 *)(self + 0x19e);
        s8 value = object->ball_row;
        return value >= 6;
    } else {
        object_2 = (MatchEng *)*(u32 *)(self + 0x19e);
        s8 ball_row = object_2->ball_row;
        return ball_row < 6;
    }
}
