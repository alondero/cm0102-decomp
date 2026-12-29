#include "game.h"

u32 MatchPl::release_ball()
{
    u32 self = (u32)this;
    MatchEng *object;
    object = (MatchEng *)*(u32 *)(self + 0x19e);
    object->field_4786 = 0;
    object = (MatchEng *)*(u32 *)(self + 0x19e);
    *(u8 *)&object->restart_team = 0xff;
    object = (MatchEng *)*(u32 *)(self + 0x19e);
    object->ball_carrier = 0;
    object = (MatchEng *)*(u32 *)(self + 0x19e);
    *(u8 *)&object->field_1a7 = 0;
    *(u16 *)(self + 0x29) = 0;
    *(u16 *)(self + 0x19c) = 0;
    return 0;
}
