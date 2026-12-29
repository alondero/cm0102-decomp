#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

u32 open_news_job_offer(Person *person, u32 type)
{
    u32 result;
    u8 *name;
    u8 *extension;
    Club *club;
    Message o_scratch_200(0, 0);
    if (!person) {
        {
            char file_name[256];
            char file_type[256];
            split_path(manager_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x68e);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    result = ((NewsObject *)*(u32 *)g_00b7431c)->find_news(person, type, (NewsObject2 *)&o_scratch_200);
    if (!result) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(manager_screens_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x695);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    result = screens.open_page((u32)draw_job_apply_confirm_2, (char *)(u32)job_offer_screen_click, 1, 0, 0);
    if (result) {
        club = &clubs[((NewsObject *)&o_scratch_200)->get_value(0)];
        screens.set_page_value(0, type, 0);
        result = screens.set_page_value(1, (s32)club, 0);
    }
    return result;
    return result;
}
