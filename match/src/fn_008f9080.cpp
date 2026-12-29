#include "game.h"

s32 click_trial_offer_screen(s32 click)
{
    s32 widget;
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value == 3) {
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 4) {
        s32 page_value = screens.get_page_value(0);
        union { s8 b; s32 w; } second;
        second.b = screens.get_page_value(1);
        open_trial_confirm_screen(page_value, second.w);
        return -4;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_3 == 1) {
        s8 weeks = screens.get_page_value(1) - 1;
        s32 week_count = weeks;
        screens.set_page_value(1, week_count, 0);
        s32 less_button = screens.get_page_value(2);
        if (weeks == 1) {
            screens.send_control_number(less_button, 6);
            screens.send_control_state(less_button, grey_colour);
            screens.send_control_dword(less_button, 0);
        } else {
            screens.send_control_number(less_button, 2);
            screens.send_control_state(less_button, light_grey_colour);
            screens.send_control_dword(less_button, 1);
        }
        s32 label = less_button + 1;
        if (weeks == 1) {
            format_text(text_buffer, g_00a7a0ec);
        } else {
            format_text(text_buffer, g_00aa1170, week_count);
        }
        screens.send_control_text(label, text_buffer);
        widget = label + 1;
        screens.send_control_number(widget, 2);
        screens.send_control_state(widget, light_grey_colour);
        screens.send_control_dword(widget, 2);
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_4 == 2) {
        s8 more_weeks = screens.get_page_value(1) + 1;
        s32 more_count = more_weeks;
        screens.set_page_value(1, more_count, 0);
        s32 button = screens.get_page_value(2);
        screens.send_control_number(button, 2);
        screens.send_control_state(button, light_grey_colour);
        screens.send_control_dword(button, 1);
        s32 weeks_label = button + 1;
        if (more_weeks == 1) {
            format_text(text_buffer, g_00a7a0ec);
        } else {
            format_text(text_buffer, g_00aa1170, more_count);
        }
        screens.send_control_text(weeks_label, text_buffer);
        widget = weeks_label + 1;
        if (more_weeks == 4) {
            screens.send_control_number(widget, 6);
            screens.send_control_state(widget, grey_colour);
            screens.send_control_dword(widget, 0);
        } else {
            screens.send_control_number(widget, 2);
            screens.send_control_state(widget, light_grey_colour);
            screens.send_control_dword(widget, 2);
        }
        screens.send_refresh_packet(0, 0);
        return 0;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}
