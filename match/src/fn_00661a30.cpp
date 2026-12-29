#include "game.h"
extern "C" u8 g_00b7431c[];

void TransferRules2::announce_window_deadline(s32 deadline, s8 days_left, s32 year)
{
    if (*(s8 *)(deadline + 1) != 2 || days_left != 3) {
        Date date = ((ArgentinaRules *)deadline)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, days_left);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(deadline + 1));
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, *(s32 *)this->field_a);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation_clubs((char *)&message, this->field_a);
    }
}
