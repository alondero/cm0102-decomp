#include "game.h"

void Display::reset_screen(s32 destroy_items)
{
    Display *self = this;
    char file_type[256];
    char file_name[256];
    char *text;
    s32 value = self->field_12f555;
    self->hotkey_result = -1;
    self->hotkey = 0;
    if (value == 0 && destroy_items != 0) {
        s16 index = 0;
        if (self->area_count > 0) {
            do {
                ((Area *)(index * 3057 + (s32)self + 4))->free_saved_images();
                index++;
            } while (index < self->area_count);
        }
        s16 widget_index = 0;
        if (self->widget_count > 0) {
            do {
                ((Display *)((s32)self + widget_index * 396 + 0xba95e))->release_images();
                widget_index++;
            } while (widget_index < self->widget_count);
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
    text = self->drag_background;
    self->field_0 = 0;
    self->area_order_count = 0;
    self->widget_order_count = 0;
    self->widget_count = 0;
    self->area_count = 0;
    self->field_12f52d = -1;
    self->field_12f52f = -1;
    self->field_12f531 = -1;
    self->is_drawn = 0;
    self->field_12f509 = 0;
    self->field_12f50d = 0;
    self->field_12f511 = 0;
    self->field_12f515 = 0;
    self->field_12f519 = 0;
    self->field_12f51d = 0;
    self->field_12f549 = 0;
    self->field_12f54d = 0;
    self->field_12f533 = -1;
    self->field_12f551 = 0;
    self->field_12f555 = 0;
    self->field_12f4fa = 0;
    if (text != 0) {
        free_image(text);
        self->drag_background = 0;
    }
    self->is_drawn = 0;
}
