#include "game.h"

u8 __stdcall fn_004cc2d0(u32 arg)
{
    Player *inner;
    inner = (Player *)*(u32 *)(arg + 0x61u);
    return *(u8 *)&inner->morale;
}
