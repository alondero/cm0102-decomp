#include "game.h"

void init_packet_buffer_b()
{
    ((NewTransferRuleScreens *)&outgoing_packet_buffer)->allocate_network_buffer(3072);
    at_exit((u32)destroy_packet_buffer_b);
}
