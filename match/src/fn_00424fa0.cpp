#include "game.h"
extern "C" u8 g_00b7431c[];

void BelgiumRules::post_window_news(s32 window, s8 kind, s32 year)
{
    if (*(s8 *)(window + 1) == 0 || kind != 3) {
        Date date = ((ArgentinaRules *)window)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, kind);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(window + 1));
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, g_009cf244);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation_clubs((char *)&message, this->field_a);
    }
}
