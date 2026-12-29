#include "game.h"

Person *GerCup::get_font_charset()
{
    u32 self = (u32)this;
    return (Person *)*(u32 *)(self + 0x217u);
}
