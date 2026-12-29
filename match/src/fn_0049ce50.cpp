#include "game.h"
extern "C" u8 g_00b7431c[];

s32 click_apply_confirm_screen(s32 row)
{
    Person *person;
    Message message(0, 0);
    person = (Person *)screens.get_page_value(0);
    s32 news_index = screens.get_page_value(1);
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value == 2) {
        if (((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, news_index, (NewsObject2 *)&message) == 0) {
            REPORT_ERROR(comp_screens_source, 0x1e7f);
            return 0;
        } else {
            g_00de1f58->add_shortlist_club(&clubs[((NewsObject *)&message)->get_value(1)]);
            ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_index, 0, 1, 0);
            ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_index, 3, 1, 0);
            return -9;
        }
    } else {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_2 == 1) {
            ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_index, 0, 1, 0);
            ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_index, 3, 0, 0);
            return -9;
        } else {
            s32 r = run_menubar_action(row);
            if (r == 0) {
                r = follow_screen_link(row);
            }
            return r;
        }
    }
}
