#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00b7431c[];

void FranceRules::post_france_transfer_news(s32 record, s8 club, s32 date)
{
    if (*(s8 *)(record + 1) != 1) {
        Date date_2 = ((ArgentinaRules *)record)->get_date_in_year(date);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, club);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(record + 1));
        ((NewsObject *)&message)->set_value(3, date_2.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date_2.year);
        ((NewsObject *)&message)->set_value(5, g_009cf300);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation_clubs((char *)&message, (Nation *)(*(s32 *)g_00ae23a8 + g_009cf300 * 290));
    }
}
