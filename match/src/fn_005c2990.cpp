#include "game.h"

u32 Friendly::is_friendly_competition(Competition *arg)
{
    u32 self = (u32)this;
    Competition *value;
    value = (Competition *)*(u32 *)(self + 4u);
    return arg == value;
}
