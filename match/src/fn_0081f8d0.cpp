#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    void draw_title_bar(u16, u16, s32);  // fn_00803f30
    void draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void draw_network_game_list()
{
    s32 local_count;
    s16 game_count;
    Tcpip *network_connection_2;
    char *game_name;
    Tcpip *network_connection_3;
    Tcpip *connection;
    connection = network_connection;
    *(s8 *)&local_count = 1;
    *(s8 *)((u8 *)&local_count + 1) = 3;
    if (connection == 0) {
        screens.connect_network((char *)(u32)return_to_manager_screen, (char *)(u32)end_manager_turn);
        network_connection_3 = network_connection;
        if (network_connection_3 != 0) {
            network_connection_3->server_count = 0;
            network_connection_3->send_datagram(discovery_message, strlen(discovery_message) + 1, 0x1a0b, 0, 0, 0);
        }
    }
    show_random_background();
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a80544);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_00a8053c);
    ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 21, 0);
    s16 top_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(190, 195, 700, 231, 2, (char *)&local_count, 1, 0, 2, 0, -1);
    format_text(text_buffer, g_00a80534);
    ((T *)&screens)->add_label(top_box, 0, 0, 1, 0, 12, 3, light_grey_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(24, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 3, pale_cyan_colour, (u32)g_00dd70dc, 50, 22, 0, top_box);
    s16 list_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(190, 234, 700, 510, 1, 0, 6, 0, 1, 0, -1);
    network_connection_2 = network_connection;
    s32 row = 0;
    if (network_connection_2 != 0) {
        if ((u32)g_00dd6cd0 != 0) {
            game_count = network_connection_2->server_count;
            memcpy((s32 *)g_00dd6cd0, (s32 *)((s32)network_connection_2 + 0xc3a6c), 500);
        } else {
            game_count = 0;
        }
    } else {
        game_count = local_count;
    }
    for (; row < game_count; row++) {
        game_name = (char *)((u32)g_00dd6cd0 + row * 50);
        ((T *)&screens)->add_button(list_box, 0, row, 34, navy_colour, 12, 4, light_grey_colour, (s32)game_name, 23, (s32)game_name);
    }
    screens.set_page_value(0, game_count, 0);
    if (row < 6) {
        do {
            ((T *)&screens)->add_label(list_box, 0, row, 34, navy_colour, 12, 4, light_grey_colour, 0);
            row++;
        } while (row < 6);
    }
    add_back_next_buttons(screens.is_first_page(0) == 0, (s32)strlen(g_00dd70dc) != 0);
}
