#include "game.h"

s16 Display::poll_input()
{
    char file_type[256];
    char file_name[256];
    s16 result_c;
    pending_cursor_kind = 0;
    if (this->hotkey_result != -1) {
        s8 hotkey = this->hotkey;
        if (hotkey != 0 && g_00b67a24 == hotkey) {
            set_cursor_kind(0);
            g_00b67a24 = 0;
            return this->hotkey_result;
        }
    }
    if (g_00b67a0c != 0) {
        if (this->field_12f501 != -1) {
            set_cursor_kind(0);
            g_00b67a0c = 0;
            s16 result = this->field_12f501;
            this->field_12f501 = -1;
            return result;
        }
        g_00b67a0c = 0;
    }
    if (g_00b67a1c != 0) {
        if (this->field_12f503 != -1) {
            set_cursor_kind(0);
            g_00b67a1c = 0;
            s16 result_b = this->field_12f503;
            this->field_12f503 = -1;
            return result_b;
        }
        g_00b67a1c = 0;
    }
    animate_widgets();
    u32 state = this->field_0;
    switch ((s32)state) {
    case 0:
        result_c = poll_mouse_over_items();
        break;
    case 1:
        result_c = poll_popup_items();
        break;
    case 2:
        result_c = drag_scrollbar();
        break;
    case 3:
        result_c = drag_widget();
        break;
    default:
        split_path(display_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 513);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    set_cursor_kind(pending_cursor_kind);
    return result_c;
}
