#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b7431c[];

s32 handle_cup_choice_screen(s32 button)
{
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 news_item = screens.get_page_value(1);
    s32 value = row_first_or_usual((u32)&screens, (s16)button);
    if (value == 1) {
        *(s8 *)(((s32 *)*(s32 *)g_00adadfc)[ENGLISH_FA_CUP] + 178) = 2;
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_item, 0, 2, 0);
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)button);
    if (value_2 == 2) {
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_item, 0, 3, 0);
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button);
        return result_2;
    }
    return result;
}
