#include "game.h"
#pragma pack(1)

s32 run_hall_of_fame_input(s32 key)
{
    struct Frame {
        char out[256];
        char out_2[256];
    } frame;
    char *result;
    char *param_d;
    s16 second_button;
    s16 unused;
    s32 value;
    s16 unused_2;
    s16 red_colour_2;
    s16 light_grey_colour_2;
    char *directory;
    char *result_2;
    s16 red_colour_3;
    s16 light_grey_colour_3;
    char *directory_2;
    char *result_3;
    s16 button;
    s32 value_2;
    s32 value_3;
    s8 selected_view;
    s32 view;
    s32 action;
    s32 unused_3;
    char *file_name;
    s32 pending_command_2;
    param_d = 0;
    selected_view = screens.get_page_value(0);
    if (g_00b77c84 != 0) {
        pending_command_2 = pending_command;
        if (pending_command_2 == 40) {
            file_name = (char *)command_argument;
            pending_command = 0;
            if (file_name != 0) {
                command_argument = 0;
                if (hall_of_fame->export_hall_of_fame(file_name) == 0) {
                    delete_object((s32)file_name);
                    REPORT_ERROR(setup_source, 0x18c3);
                }
            } else {
                goto L11_l;
            }
        } else if (pending_command_2 == 41) {
            file_name = (char *)command_argument;
            pending_command = 0;
            if (file_name != 0) {
                command_argument = 0;
                if (hall_of_fame->import_hall_of_fame(file_name, 0) == 0) {
                    delete_object((s32)file_name);
                    REPORT_ERROR(setup_source, 0x18e0);
                }
                hall_of_fame->save_hall_of_fame();
            } else {
                goto L11_l;
            }
        } else {
            goto L12_l;
        }
        delete_object((s32)file_name);
    L11_l:;
        ;
        command_argument = 0;
    }
L12_l:;
    ;
    if ((s16)key != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 46) {
        if ((s16)key != -1) {
            param_d = 0;
        }
        view = row_second((u32)&screens, (s16)key);
        if ((s8)view != selected_view) {
            value_3 = row_second((u32)&screens, (s16)key);
            screens.set_page_value((s32)param_d, value_3, (s32)param_d);
            return -11;
        }
    }
    value_2 = row_first((u32)&screens, (s16)key);
    button = value_2;
    if ((s16)value_2 == (s16)(s32)param_d) {
        button = g_00dd6bde;
    }
    if (button == 47) {
        red_colour_3 = red_colour;
        light_grey_colour_3 = light_grey_colour;
        directory_2 = (char *)((s32)game_settings + 15);
        result_3 = format_text(frame.out, g_009907f4);
        open_file_dialog(format_text(frame.out_2, g_00a80ebc), result_3, 1, directory_2, g_00990804, g_00a80ed0, param_d, light_grey_colour_3, red_colour_3, 40, param_d, (s32)param_d, param_d, (s32)param_d);
        return -4;
    }
    value = row_first((u32)&screens, (s16)key);
    second_button = value;
    if ((s16)value == (s16)(s32)param_d) {
        second_button = g_00dd6bde;
    }
    if (second_button == 48) {
        red_colour_2 = red_colour;
        light_grey_colour_2 = light_grey_colour;
        directory = (char *)((s32)game_settings + 15);
        result_2 = format_text(frame.out_2, g_00a7fc84);
        open_file_dialog(format_text(frame.out, g_00a80ea0), result_2, (s32)param_d, directory, g_00a80eb4, empty_text, (char *)(u32)import_hall_of_fame_file, light_grey_colour_2, red_colour_2, 41, param_d, (s32)param_d, param_d, (s32)param_d);
        return -4;
    }
    result = (char *)run_menubar_action(key);
    if (result == param_d) {
        return follow_screen_link(key);
    }
    return (s32)result;
}
