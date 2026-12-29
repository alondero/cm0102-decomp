#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 NewsObject::send_to_all(char *news)
{
    char file_type[256];
    char file_name[256];
    Person *human;
    if (news == 0) {
        split_path(news_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x219b);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        news[222] = 4;
        s32 i = 0;
        while (1) {
            human = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 + i * 110 - 1760);
            if (human->classification == 1 && deliver_news(news, human, 0) == 0) {
                break;
            }
            i++;
            if (i >= 16) {
                return 1;
            }
        }
    }
    return 0;
}
