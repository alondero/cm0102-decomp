#include "game.h"

s32 Scrman::forward_to_network(u32 argument_2)
{
    Scrman *self = this;
    u32 argument = argument_2;
    Tcpip *receiver = (Tcpip *)self->connection;
    return receiver->receive_address_list(argument);
}
