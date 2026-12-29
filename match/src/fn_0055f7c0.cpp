#include "game.h"

void Display::reset_screen(s32 destroy_items)
{
    s32 self = (s32)this;
    char file_type[256];
    char file_name[256];
    char *text;
    s32 value = *(s32 *)(self + 0x12f555);
    *(s16 *)(self + 0x12f4ff) = -1;
    *(s8 *)(self + 0x12f4fe) = 0;
    if (value == 0 && destroy_items != 0) {
        s16 index = 0;
        if (*(s16 *)(self + 0x12e99e) > 0) {
            do {
                ((Area *)(index * 3057 + self + 4))->free_saved_images();
                index++;
            } while (index < *(s16 *)(self + 0x12e99e));
        }
        s16 widget_index = 0;
        if (*(s16 *)(self + 0x12e9a0) > 0) {
            do {
                ((Display *)(self + widget_index * 396 + 0xba95e))->release_images();
                widget_index++;
            } while (widget_index < *(s16 *)(self + 0x12e9a0));
        }
    }
    u32 value_2 = g_00ae2910;
    packet_cursor = 0;
    g_00ae290c = 0;
    if (value_2 < 1) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 133);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)&outgoing_packet_buffer = 2;
        g_00ae290c++;
    }
    text = (char *)*(s32 *)(self + 0x12f521);
    *(s32 *)self = 0;
    *(s16 *)(self + 0x12f4f6) = 0;
    *(s16 *)(self + 0x12f4f8) = 0;
    *(s16 *)(self + 0x12e9a0) = 0;
    *(s16 *)(self + 0x12e99e) = 0;
    *(s16 *)(self + 0x12f52d) = -1;
    *(s16 *)(self + 0x12f52f) = -1;
    *(s16 *)(self + 0x12f531) = -1;
    *(s32 *)(self + 0x12f545) = 0;
    *(s32 *)(self + 0x12f509) = 0;
    *(s32 *)(self + 0x12f50d) = 0;
    *(s32 *)(self + 0x12f511) = 0;
    *(s32 *)(self + 0x12f515) = 0;
    *(s32 *)(self + 0x12f519) = 0;
    *(s32 *)(self + 0x12f51d) = 0;
    *(s32 *)(self + 0x12f549) = 0;
    *(s32 *)(self + 0x12f54d) = 0;
    *(s16 *)(self + 0x12f533) = -1;
    *(s32 *)(self + 0x12f551) = 0;
    *(s32 *)(self + 0x12f555) = 0;
    *(s32 *)(self + 0x12f4fa) = 0;
    if (text != 0) {
        free_image(text);
        *(s32 *)(self + 0x12f521) = 0;
    }
    *(s32 *)(self + 0x12f545) = 0;
}
