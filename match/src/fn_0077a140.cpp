#include "game.h"
extern "C" u8 g_00b7431c[];
namespace here {
    s8 fn_0053c590(s32, u8, s32);
}

void open_squad_update_screen(Person *person, s32 news_id)
{
    Club *team;
    if (screens.open_page((u32)draw_squad_update_screen, (char *)(u32)run_squad_update_click, 1, 0, 0) != 0) {
        Message news(0, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, news_id, (NewsObject2 *)&news);
        team = &clubs[((NewsObject *)&news)->get_value(4)];
        s32 is_youth = ((NewsObject *)&news)->get_value(5);
        s8 squad_total = here::fn_0053c590((s32)team, (s8)(is_youth != 0 ? 8 : 4), 0);
        screens.set_page_value(0, (s32)team, 0);
        screens.set_page_value(1, is_youth, 0);
        screens.set_page_value(2, (s32)person, 0);
        screens.set_page_value(3, news_id, 0);
        screens.set_page_value(4, squad_total, 0);
    }
}
