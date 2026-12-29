#include "game.h"

void Scrman::send_signal_packet_2()
{
    Display *packet = (Display *)&this->packet_buffer;
    this->field_3802 = 0;
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->field_0 + packet->buffer_position) = 24;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        ((Display *)((s32)this + 0x3844))->receive_screen_message(this->connection, 0, packet);
        return;
    }
    char *n = this->field_3802;
    s32 text = packet->field_0;
    s32 sent = this->connection->send_packet(text, n, sender);
    if (sent == 0) REPORT_ERROR(scrman_source_2, 3303);
}
