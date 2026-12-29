#include "game.h"

void destroy_packet_buffer_b()
{
    ((NewTransferRuleScreens *)&outgoing_packet_buffer)->free_network_buffer();
}
