#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];

void WelCup::send_postponement_news(Preferences *match, s8 reason)
{
    char text[8];
    if (match != 0) {
        *(Words2 *)text = *(Words2 *)&g_00dd6ec8;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(42, 0);
            ((NewsObject *)&message)->set_value(0, match->favourite_staff[0]->id);
            ((NewsObject *)&message)->set_value(1, match->favourite_staff[1]->id);
            ((NewsObject *)&message)->set_value(2, match->disliked_clubs[1]->id);
            ((NewsObject *)&message)->set_value(3, reason);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)match->favourite_staff[0]);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)match->favourite_staff[1]);
        }
    }
}
