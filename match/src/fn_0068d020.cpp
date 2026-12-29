#include "game.h"

LinkedList *LinkedList::init_list()
{
    u32 self = (u32)this;
    *(u32 *)(self + 2u) = 0;
    *(u32 *)(self + 6u) = 0;
    *(u32 *)(self + 10u) = 0;
    *(u16 *)self = 0;
    return (LinkedList *)self;
}
