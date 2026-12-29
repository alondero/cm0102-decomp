#include "game.h"

u8 Game::get_byte_3e()
{
    u8 *self = (u8 *)this;
    return self[0x3e];
}
