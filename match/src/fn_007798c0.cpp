#include "game.h"
extern "C" u8 g_00b7431c[];

void open_squad_confirm_screen(Person *person, s32 news_id)
{
    s8 squad_total;
    s32 is_youth;
    Club *team;
    s32 team_id;
    s32 slots_left;
    s32 member;
    s32 *slot;
    squad_total = 0;
    if (screens.open_page((u32)draw_squad_confirm_screen, (char *)(u32)run_squad_confirm_click, 1, 0, 0) != 0) {
        Message news(0, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, news_id, (NewsObject2 *)&news);
        team_id = ((NewsObject *)&news)->get_value(0);
        team = &clubs[team_id];
        is_youth = ((NewsObject *)&news)->get_value(1);
        slot = (s32 *)team->squad;
        for (slots_left = 50; slots_left != 0; slots_left--) {
            member = *slot;
            if (member != 0) {
                if (is_youth != 0) {
                    if ((s8)(*(s8 *)(member + 94) & 4) != 0) {
                        goto L8_l;
                    }
                } else {
                    if ((s8)(*(s8 *)(member + 94) & 8) != 0) {
                        goto L8_l;
                    }
                }
                squad_total++;
            }
        L8_l:;
            ;
            slot++;
        }
        screens.set_page_value(0, (s32)team, 0);
        screens.set_page_value(1, is_youth, 0);
        screens.set_page_value(2, (s32)person, 0);
        screens.set_page_value(3, news_id, 0);
        screens.set_page_value(4, squad_total, 0);
        screens.set_page_value(5, ((NewsObject *)&news)->get_value(5), 0);
        screens.set_page_value(6, ((NewsObject *)&news)->get_value(6), 0);
        screens.set_page_value(7, ((NewsObject *)&news)->get_value(7), 0);
    }
}
