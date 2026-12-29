#include "game.h"
extern "C" s32 g_00b63c98;
#pragma pack(1)
struct T {

};

s32 run_resume_control_input(s32 key)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *manager;
    char *result;
    if (g_00b77c84 != 0 && pending_command == 59) {
        pending_command = 0;
        return -9;
    }
    manager = (Person *)screens.get_page_value(0);
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 37) {
        return -9;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)key);
    if (value == 38) {
        if (screens.find_person_seat(manager) > -1) {
            format_person_name(manager, frame.out, 200, 1);
            s16 red_colour_2 = red_colour;
            s16 light_grey_colour_2 = light_grey_colour;
            format_text(title_text, g_00a80288);
            result = format_text(text_buffer, g_00a809b0, frame.out);
            open_message_box(title_text, format_text(frame.out_2, g_00a80900), result, 0, light_grey_colour_2, red_colour_2, 59);
            return -4;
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
    s32 result_2 = run_menubar_action(key);
    if (result_2 == 0) {
        return follow_screen_link(key);
    }
    return result_2;
}
