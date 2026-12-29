#include "game.h"

void init_packet_buffer_a()
{
    ((NewTransferRuleScreens *)&network_packet)->allocate_network_buffer(0xc350);
    at_exit((u32)destroy_packet_buffer_a);
}
