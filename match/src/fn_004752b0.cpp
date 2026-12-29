#include "game.h"
extern "C" u8 g_00b7431c[];
void before() {}

u32 open_european_registration(Person *person, s32 message_index)
{
    s32 result;
    Message message(0, 0);
    s32 news = ((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, message_index, (NewsObject2 *)&message);
    if (news == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(club_screens_source, (char *)news, (char *)news, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3929);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        s8 value = ((NewsObject *)&message)->get_value(2);
        s8 value_2 = ((NewsObject *)&message)->get_value(4);
        s8 value_3 = ((NewsObject *)&message)->get_value(5);
        result = screens.open_page((u32)draw_squad_registration, (char *)(u32)click_squad_registration, 1, (char *)(u32)free_squad_registration, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)person, 0);
            screens.set_page_value(1, message_index, 0);
            screens.set_page_value(2, 2, 0);
            screens.set_page_value(3, 0, 0);
            screens.set_page_value(4, 65, 0);
            screens.set_page_value(5, 8, 0);
            screens.set_page_value(6, 6, 0);
            screens.set_page_value(7, 0, 0);
            screens.set_page_value(8, 0, 0);
            screens.set_page_value(9, -1, 0);
            screens.set_page_value(10, -1, 0);
            screens.set_page_value(11, value, 0);
            screens.set_page_value(12, value_2, 0);
            screens.set_page_value(13, value_3, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(15, 0, 0);
            screens.set_page_value(16, 0, 0);
            screens.set_page_value(17, 0, 0);
            result = screens.set_page_value(18, 0, 0);
        }
    }
    return result;
}
