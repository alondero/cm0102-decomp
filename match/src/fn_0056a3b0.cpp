#include "game.h"
struct T {
    void post_dispute_news(s32, s32, s8, s8, s8);  // fn_0056a3b0
};
extern "C" u8 g_00b7431c[];

void T::post_dispute_news(s32 person, s32 club, s8 outcome, s8 cause, s8 extra)
{
    Nation *nation;
    Nation *nation_2;
    Club *club_2;
    s32 unused;
    Nation *nation_3;
    Club *club_3;
    s32 unused_2;
    Club *club_4;
    if (person != 0 && *(s32 *)(person + 57) != 0 && *(s32 *)(person + 97) != 0 && club != 0) {
        Message news(3049, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, *(s32 *)(*(s32 *)(person + 4) + 51));
        ((NewsObject *)&news)->set_value(2, *(s32 *)(*(s32 *)(person + 8) + 51));
        ((NewsObject *)&news)->set_value(3, *(s32 *)(*(s32 *)(person + 12) + 51));
        ((NewsObject *)&news)->set_value(4, *(s32 *)club);
        club_4 = (Club *)*(s32 *)(person + 57);
        if (club_4 != 0) {
            ((NewsObject *)&news)->set_value(5, *(s32 *)club_4);
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, cause);
        ((NewsObject *)&news)->set_value(7, extra);
        club_3 = (Club *)*(s32 *)(person + 57);
        if (club_3 != 0) {
            nation_3 = club_3->nation;
            if (nation_3 != 0) {
                ((NewsObject *)&news)->set_value(8, *(s32 *)nation_3);
                goto L15_l;
            }
        }
        ((NewsObject *)&news)->set_value(8, -1);
    L15_l:;
        ;
        ((NewsObject *)&news)->set_value(9, outcome);
        if (*(s16 *)(*(s32 *)(person + 97) + 13) > 0x1d4c) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            club_2 = (Club *)*(s32 *)(person + 57);
            if (club_2 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation_2);
                }
            }
            nation = (Nation *)*(s32 *)(person + 26);
            if (*(s32 *)(*(s32 *)(person + 57) + 83) != (s32)nation) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
            }
        }
    }
}
