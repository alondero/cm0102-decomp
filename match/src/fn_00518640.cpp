#include "game.h"

Comp *Comp::construct_cup()
{
    u32 self = (u32)this;
    ((Comp *)(void *)self)->init_competition();
    *(u32 *)self = (u32)g_009693c8;
    *(u8 *)(self + 0xabu) = 0;
    *(u8 *)(self + 0xacu) = 0;
    *(u8 *)(self + 0x43u) = 1;
    return (Comp *)self;
}
