#include "game.h"

NationAwards *NationAwards::init_nation_awards()
{
    u32 self = (u32)this;
    *(u32 *)self = (u32)g_0096da10;
    *(u32 *)(self + 4u) = 0;
    *(u16 *)(self + 8u) = 0;
    *(u32 *)(self + 10u) = 0;
    return (NationAwards *)self;
}
