#include "game.h"

u8 Game::get_byte_3d()
{
    void *self = (void *)this;
    return *((u8 *)self + 0x3d);
}
