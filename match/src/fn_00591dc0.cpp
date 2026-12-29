#include "game.h"

s32 handle_message_box(s32 button)
{
    s32 result;
    s32 choice;
    s32 page_value;
    s32 value;
    s32 unused;
    CompText *page_value_2;
    u32 value_2;
    value = row_first_or_usual((u32)&screens, (s16)button);
    choice = value;
    if (value == 0) {
        value_2 = g_00b67a24 - 10;
        switch ((s32)value_2) {
        case 17:
        case 68:
        case 100:
            choice = 1;
            g_00b67a24 = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            page_value = screens.get_page_value(3);
            choice = page_value != 0 ? 2 : 3;
            g_00b67a24 = 0;
            goto L17_l;
        default:
            goto L22_l;
        }
    } else {
        goto L17_l;
    }
L9_l:;
    ;
    if (screens.get_page_value(6) != 0) {
        page_value_2 = (CompText *)screens.get_page_value(6);
        if (page_value_2 != 0) {
            page_value_2->destroy_comp_text();
            delete_object((s32)page_value_2);
        }
        screens.set_page_value(6, 0, 0);
    }
    pending_command = screens.get_page_value(7);
    command_argument = choice;
    return -9;
L17_l:;
    ;
    if (choice == 3 || choice == 1 || choice == 2 || choice == 4 || choice == 5) {
        goto L9_l;
    }
L22_l:;
    ;
    result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}
