#include "game.h"
extern "C" s32 g_00b7431c;
struct T {

};

s32 job_offer_screen_click(s32 widget)
{
    Person *person;
    Club *club;
    s32 news_type = screens.get_page_value(0);
    club = (Club *)screens.get_page_value(1);
    s32 value = current_page * 768;
    person = (Person *)*(s32 *)((u32)page_managers + value);
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_2 == 1) {
        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person, news_type, 1, 2, 0);
        manager_manager->open_manager_vacancy(club, person);
        return -9;
    }
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_3 == 2) {
        ((NewsObject *)(T *)g_00b7431c)->set_news_value(person, news_type, 1, 1, 0);
        manager_manager->appoint_manager(club, person);
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
