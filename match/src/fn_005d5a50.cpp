#include "game.h"

u32 Game::get_dword_45()
{
    u8 *self = (u8 *)this;
    return *(u32 *)(self + 69);
}
