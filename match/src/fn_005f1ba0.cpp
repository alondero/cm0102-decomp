#include "game.h"
struct T {
    void send_control_text(u16, s32);  // fn_00801c70
};

s32 respond_history_input(s16 widget)
{
    char *result;
    char *page_value;
    if (screens.get_page_value(1) != 0) {
        s16 selected_row = screens.get_selected_row(screens.get_page_value(9));
        selected_row = screens.get_page_value(11) + selected_row + 7;
        s32 page_value_2 = row_second((u32)&screens, selected_row);
        if (page_value_2 != screens.get_page_value(8)) {
            s32 value = row_second((u32)&screens, selected_row);
            screens.set_page_value(8, value, 0);
            s32 page_value_3 = screens.get_page_value(4);
            if (screens.get_page_value(8) == -1) {
                page_value = (char *)screens.get_page_value(7);
            } else {
                s32 page_value_4 = screens.get_page_value(8);
                page_value = (char *)(page_value_3 + page_value_4 * 260);
            }
            result = build_file_path((char *)screens.get_page_value(19), page_value);
            ((T *)&screens)->send_control_text((s16)screens.get_page_value(10), (s32)result);
            screens.send_refresh_packet(0, 0);
        }
        if (widget == -1) {
            return 0;
        }
        s32 value_2 = *(s32 *)((u32)page_displays + current_page * 768) + widget * 396;
        s32 value_3 = *(s32 *)(value_2 + 0xba966);
        switch ((s16)value_3 != 0 ? (s16)value_3 : g_00dd6bde) {
        default:
            return 0;
        case 2:
            screens.set_page_value(6, *(s32 *)(value_2 + 0xba9a6), 0);
            return -11;
        case 1:
            break;
        }
    }
    return -9;
}
