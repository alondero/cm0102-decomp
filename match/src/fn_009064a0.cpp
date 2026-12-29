#include "game.h"
extern "C" u8 g_00b7431c[];

void show_ultimatum_confirm(Person *person, s32 news_id)
{
    Message message(0, 0);
    if (person != 0 && person->club != 0) {
        s32 found = ((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, news_id, (NewsObject2 *)&message);
        if (found == 0) {
            REPORT_ERROR(ultimatum_source, 69);
            return;
        }
        if (screens.open_page((u32)draw_ultimatum_screen, (char *)(u32)click_ultimatum_screen, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
            screens.set_page_value(0, *(s32 *)person, 0);
            screens.set_page_value(1, ((NewsObject *)&message)->get_value(1), 0);
            screens.set_page_value(2, *(s32 *)person->club, 0);
            screens.set_page_value(3, news_id, 0);
        }
    }
}
