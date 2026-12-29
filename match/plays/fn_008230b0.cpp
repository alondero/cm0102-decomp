#include "game.h"
extern "C" s32 g_00b63c98;
#pragma pack(1)
struct T {

};

s32 run_enter_password_input(s32 key)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *manager;
    char *typed_password;
    char *result;
    char *result_2;
    if (g_00b77c84 != 0 && pending_command == 59) {
        pending_command = 0;
        return -9;
    }
    manager = (Person *)screens.get_page_value(0);
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 34) {
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)key);
    if (value == 35) {
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)key);
    if (value_2 == 36) {
        if (screens.find_person_seat(manager) > -1) {
            format_person_name(manager, frame.out, 200, 1);
            s16 red_colour_2 = red_colour;
            s16 light_grey_colour_2 = light_grey_colour;
            format_text(title_text, g_00a80288);
            result_2 = format_text(text_buffer, g_00a809b0, frame.out);
            {
                open_message_box(title_text, format_text(frame.out_2, g_00a80900), result_2, 0, light_grey_colour_2, red_colour_2, 59);
            }
            return -4;
        }
        typed_password = ((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(manager);
        if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(manager), typed_password) != 0) {
            if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(manager), g_00a8099c) != 0) {
                *((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(manager) = 0;
                format_text(title_text, g_00a80288);
                s16 dark_red_colour_2 = dark_red_colour;
                s16 light_grey_colour_3 = light_grey_colour;
                result = format_text(text_buffer, g_00a80978);
                {
                    char out_3[200];
                    open_message_box(title_text, format_text(out_3, g_00a80964), result, 0, light_grey_colour_3, dark_red_colour_2, 0);
                }
                return -4;
            }
        }
        ((HumanManager *)(T *)g_00b63c98)->set_absence_value(0, manager);
        ((HumanManager *)(T *)g_00b63c98)->set_holiday_value(0, manager);
        if (*(s32 *)((u32)page_managers + current_page * 768) == 0) {
            *(s32 *)((u32)page_managers + current_page * 768) = (s32)manager;
            password_callback = (u32)return_to_manager_screen;
            resume_control_callback = (u32)end_manager_turn;
            return -9;
        }
        screens.add_player_seat((char *)(u32)return_to_manager_screen, (char *)(u32)end_manager_turn, manager);
        return -9;
    }
    s32 result_3 = run_menubar_action(key);
    if (result_3 == 0) {
        return follow_screen_link(key);
    }
    return result_3;
}
