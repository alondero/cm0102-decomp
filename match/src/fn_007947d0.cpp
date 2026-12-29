#include "game.h"
extern "C" u8 g_00b7431c[];

void NorwayRules::send_deadline_news(s32 window, s8 deadline_stage, s32 year)
{
    if (deadline_stage != 3) {
        Date date = ((ArgentinaRules *)window)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, deadline_stage);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(window + 1));
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, *(s32 *)this->field_a);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation_clubs((char *)&message, this->field_a);
    }
}
