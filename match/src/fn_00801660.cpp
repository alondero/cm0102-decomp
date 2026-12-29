#include "game.h"

void Scrman::send_control_byte(s16 control, s8 value)
{
    char *early_1;
    char unused[256];
    char unused_2[256];
    Display *packet;
    NewTransferRuleScreens *connection;
    NewTransferRuleScreens *connection_2;
    packet = (Display *)&this->packet_buffer;
    this->field_3802 = 0;
    s32 buffer_position = packet->buffer_position;
    if ((u32)(buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->field_0 + buffer_position) = 8;
        packet->buffer_position++;
    }
    s32 buffer_position_2 = packet->buffer_position;
    if ((u32)(buffer_position_2 + 2) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 134);
    } else {
        *(s16 *)(buffer_position_2 + this->packet_buffer) = control;
        packet->buffer_position += 2;
    }
    s32 buffer_position_3 = packet->buffer_position;
    if ((u32)(buffer_position_3 + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->field_0 + buffer_position_3) = 6;
        packet->buffer_position++;
    }
    if ((u32)(packet->buffer_position + 1) > packet->buffer_size) {
        REPORT_ERROR(scrman_source, 133);
    } else {
        *(s8 *)(packet->field_0 + packet->buffer_position) = value;
        packet->buffer_position++;
    }
    s16 sender = *(s16 *)(this->current_seat * 768 + (s32)this + 2004);
    if (sender == 0) {
        connection_2 = this->connection;
        ((Display *)((s32)this + 0x3844))->receive_screen_message(connection_2, 0, packet);
        return;
    }
    if (*(s32 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2044) + 0x12f53d) != 0) {
        connection = this->connection;
        ((Display *)((s32)this + 0x132ea5))->receive_screen_message(connection, 0, packet);
        return;
    }
    s32 value_2 = packet->field_0;
    early_1 = this->field_3802;
    if (this->connection->send_packet(value_2, early_1, sender) == 0) REPORT_ERROR(scrman_source_2, 2817);
}
