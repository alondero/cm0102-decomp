#include "game.h"

u8 MatchEng::is_friendly_match()
{
    u32 self = (u32)this;
    Preferences *pointer;
    pointer = (Preferences *)*(u32 *)(self + 0x4792);
    u32 value = *(u32 *)pointer;
    return value == 0xfffffffeu;
}
