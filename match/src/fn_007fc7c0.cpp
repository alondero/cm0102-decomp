#include "game.h"

s32 Scrman::forward_to_network(u32 argument_2)
{
    u32 self = (u32)this;
    u32 argument = argument_2;
    u32 receiver = *(u32 *)(self + 0x3840u);
    return ((Tcpip *)receiver)->receive_address_list(argument);
}
