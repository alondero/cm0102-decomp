#include "game.h"
struct T {
    void post_club_money_news(s32, s32, s32, s8);  // fn_0059f300
};
extern "C" u8 g_00b7431c[];

void T::post_club_money_news(s32 club, s32 amount, s32 balance, s8 news_kind)
{
    Nation *nation;
    Message news(0x1779, 0);
    ((NewsObject *)&news)->set_value(0, ((Club *)club)->id);
    ((NewsObject *)&news)->set_value(1, amount);
    ((NewsObject *)&news)->set_value(2, balance);
    ((NewsObject *)&news)->set_value(3, news_kind);
    if (((Club *)club)->professional_status != 3) {
        if (news_kind == 2 || news_kind == 7) {
            nation = ((Club *)club)->nation;
            if (nation != 0) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
                return;
            }
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, (Club *)club);
    }
}
