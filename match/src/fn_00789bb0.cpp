#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

s32 on_message_page_click(s32 widget)
{
    Person *person;
    Person *manager;
    Person *recipient;
    char *message_text_2;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    recipient = (Person *)screens.get_page_value(0);
    message_text_2 = (char *)screens.get_page_value(1);
    s32 message_kind = screens.get_page_value(2);
    if (row_first_or_usual((u32)&screens, (s16)widget) == 6) {
        return -11;
    }
    if (row_first_or_usual((u32)&screens, (s16)widget) == 7) {
        if (message_text_2 != 0) {
            delete_object((s32)message_text_2);
        }
        return -9;
    }
        if (row_first_or_usual((u32)&screens, (s16)widget) == 8) {
            Message message(0x1388, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)manager);
            if (recipient != 0) {
                ((NewsObject *)&message)->set_value(1, 1);
            } else {
                ((NewsObject *)&message)->set_value(1, 0);
            }
            ((NewsObject *)&message)->set_value(2, message_kind);
            ((NewsObject *)&message)->set_text_value(3, (s32)message_text_2, 0);
            if (recipient != 0) {
                ((NewsObject *)*(s32 *)g_00b7431c)->deliver_news((char *)&message, recipient, 0);
            } else {
                for (s32 i = 0; i < 16; i++) {
                    person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - i * 110 - 110);
                    if (person->classification == 1 && person != manager) {
                        ((NewsObject *)*(s32 *)g_00b7431c)->deliver_news((char *)&message, person, 0);
                    }
                }
            }
            if (message_text_2 != 0) {
                delete_object((s32)message_text_2);
            }
            return -9;
        } else {
            if (run_menubar_action(widget) == 0) {
                follow_screen_link(widget);
            }
        }
}
