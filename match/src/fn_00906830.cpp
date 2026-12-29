#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

s32 click_ultimatum_screen(s32 click)
{
    Person *person;
    Club *club;
    s32 person_id = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    s8 kind = screens.get_page_value(1);
    s32 news_id = screens.get_page_value(3);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 button = row_first_or_usual((u32)&screens, (s16)click);
    if (button == 3) {
        club = person->club;
        if (club != 0) {
            manager_manager->apply_for_manager_job(person, club, kind);
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_id, 5, 1, 0);
        return -9;
    }
    s32 other_button = row_first_or_usual((u32)&screens, (s16)click);
    if (other_button == 2) {
        return -9;
    }
    s32 handled = run_menubar_action(click);
    if (handled == 0) {
        s32 result = follow_screen_link(click);
        return result;
    }
    return handled;
}
