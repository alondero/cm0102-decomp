#include "game.h"

void destroy_packet_buffer_a()
{
    ((NewTransferRuleScreens *)&network_packet)->free_network_buffer();
}
