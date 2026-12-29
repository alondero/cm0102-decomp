#include "game.h"
extern "C" u8 g_00b7431c[];

void Finance::post_stand_closure_news(Club *club, s16 seats, s8 is_seated)
{
    Stadium *stadium;
    Message news(0x177a, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)club);
    stadium = club->stadium;
    if (stadium != 0) {
        ((NewsObject *)&news)->set_value(1, *(s32 *)stadium);
        ((NewsObject *)&news)->set_value(2, seats);
        ((NewsObject *)&news)->set_value(3, is_seated);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
        return;
    }
    ((NewsObject *)&news)->set_value(1, -1);
    ((NewsObject *)&news)->set_value(2, seats);
    ((NewsObject *)&news)->set_value(3, is_seated);
    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
}
