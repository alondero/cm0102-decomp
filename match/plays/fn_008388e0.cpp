#include "game.h"
struct T {
    void get_scratch_buffer(s32);  // fn_0055f1c0
};
extern "C" s32 g_00adadfc;
#pragma pack(1)

u32 start_network_game(s32 joining, char *game_name)
{
    struct Frame {
        char out[256];
        u8 unused[256];
    } frame;
    char *message_2;
    char *message;
    Tcpip *connection;
    if (game_name == 0) {
        REPORT_ERROR(setup_source, 0x391a);
    } else {
        if (joining == 0) {
            format_text(text_buffer, g_00a823ec);
        } else {
            format_text(text_buffer, g_00a823d0);
        }
        screens.send_message_packet(text_buffer, 0, 0, -1);
        g_00b77c80 = joining == 0;
        ((T *)&g_00ca72f5)->get_scratch_buffer((s16)(joining == 0 ? 16 : 1));
        connection = network_connection;
        if (connection == 0 || connection->start_list_server(joining, game_name) == 0) {
            if (g_00adadfc != 0) {
                close_all_screens(0);
            }
            if (joining == 0) {
                format_text(title_text, g_00a80288);
                s16 text_colour = dark_red_colour;
                s16 back_colour = light_grey_colour;
                message = format_text(text_buffer, g_00a8238c, game_name);
                open_message_box(title_text, format_text(frame.out, g_009c7c98), message, 0, back_colour, text_colour, 0);
                return -4;
            }
            format_text(title_text, g_00a80288);
            s16 text_colour_2 = dark_red_colour;
            s16 back_colour_2 = light_grey_colour;
            message_2 = format_text(text_buffer, g_00a82348, game_name);
            open_message_box(title_text, format_text(frame.out, g_00a82338), message_2, 0, back_colour_2, text_colour_2, 0);
            return -4;
        }
    }
    return 0;
}
