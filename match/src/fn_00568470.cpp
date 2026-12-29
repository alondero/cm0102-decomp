#include "game.h"

void Display::send_screen_done(NewTransferRuleScreens *network)
{
    char file_type[256];
    char file_name[256];
    char *packet_cursor_2;
    if (this->is_local_only == 0) {
        this->field_12f555 = 1;
        send_reply_byte(network, remote_player, 0);
        return;
    }
    packet_cursor_2 = packet_cursor;
    if (network->send_packet(*(s32 *)&network_packet, packet_cursor_2, remote_player) == 0) {
        split_path(display_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3185);
        format_text(message_title, g_009c3814);
        format_text(message_body, g_009c37b0, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
    return;
}
