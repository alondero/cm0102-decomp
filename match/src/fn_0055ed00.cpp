#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

s32 handle_ban_appeal_confirm(s32 button)
{
    u8 text[7];
    Person *manager;
    Person *person;
    s32 news_item = screens.get_page_value(17);
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind == 1) {
        return -9;
    }
    s32 row_kind_again = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind_again == 2) {
        s32 person_index = screens.get_page_value(4);
        person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        s8 appeal_kind = screens.get_page_value(18);
        *(s8 *)text = screens.get_page_value(10);
        *(s8 *)&text[1] = screens.get_page_value(11);
        *(s8 *)&text[2] = screens.get_page_value(12);
        *(s8 *)&text[3] = screens.get_page_value(13);
        s8 page_value = screens.get_page_value(14);
        s8 page_value_2 = screens.get_page_value(19);
        s8 page_value_3 = screens.get_page_value(5);
        s32 ban_length = screens.get_page_value(6);
        manager_manager->queue_disciplinary_hearing(person, appeal_kind, *(s32 *)text, *(s32 *)&text[1], *(s32 *)&text[2], *(s32 *)&text[3], page_value_2, page_value_3, ban_length, page_value, screens.get_page_value(20));
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(manager, news_item, 0, 1, 0);
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}
