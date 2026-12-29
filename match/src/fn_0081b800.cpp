#include "game.h"

Setup *Setup::construct_setup()
{
    s32 self = (s32)this;
    *(s8 *)(self + 8) = -1;
    *(s8 *)(self + 9) = -1;
    *(s32 *)(self + 4) = 4;
    *(s32 *)self = 129;
    *(s32 *)(self + 10) = 0;
    *(s16 *)(self + 14) = 1;
    *(s8 *)(self + 16) = 1;
    return (Setup *)self;
}
