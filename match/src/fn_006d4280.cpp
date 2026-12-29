#include "game.h"

u8 MatchEng::is_friendly_match()
{
    MatchEng *self = this;
    Preferences *pointer;
    pointer = self->fixture;
    u32 value = pointer->id;
    return value == 0xfffffffeu;
}
