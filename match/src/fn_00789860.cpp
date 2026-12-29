#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void open_reply_page(Person *manager, s32 message_kind)
{
    char *early_2;
    Person *early_1;
    Person *first_person;
    Message message(0, 0);
    ((NewsObject *)*(s32 *)g_00b7431c)->find_news(manager, message_kind, (NewsObject2 *)&message);
    s32 sender_index = ((NewsObject *)&message)->get_value(0);
    if (((NewsObject *)&message)->get_value(1) != 0) {
        first_person = (Person *)*(s32 *)g_00ae23bc;
        early_1 = &first_person[sender_index];
        if (screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0) == 0) {
            return;
        }
        screens.set_page_value(0, (s32)early_1, 0);
    } else {
        if (screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0) == 0) {
            return;
        }
        screens.set_page_value(0, 0, 0);
    }
    early_2 = allocate_object(101);
    screens.set_page_value(1, (s32)early_2, 0);
    screens.set_page_value(2, message_kind, 0);
    *(s8 *)screens.get_page_value(1) = 0;
}
