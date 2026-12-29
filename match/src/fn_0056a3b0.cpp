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
    if (person != 0 && ((Person *)person)->club != 0 && ((Person *)person)->player != 0 && club != 0) {
        Message news(3049, 0);
        ((NewsObject *)&news)->set_value(0, ((Person *)person)->id);
        ((NewsObject *)&news)->set_value(1, ((Person *)person)->first_name->id);
        ((NewsObject *)&news)->set_value(2, ((Person *)person)->second_name->id);
        ((NewsObject *)&news)->set_value(3, ((Person *)person)->common_name->id);
        ((NewsObject *)&news)->set_value(4, ((Club *)club)->id);
        club_4 = ((Person *)person)->club;
        if (club_4 != 0) {
            ((NewsObject *)&news)->set_value(5, club_4->id);
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, cause);
        ((NewsObject *)&news)->set_value(7, extra);
        club_3 = ((Person *)person)->club;
        if (club_3 != 0) {
            nation_3 = club_3->nation;
            if (nation_3 != 0) {
                ((NewsObject *)&news)->set_value(8, nation_3->id);
                goto L15_l;
            }
        }
        ((NewsObject *)&news)->set_value(8, -1);
    L15_l:;
        ;
        ((NewsObject *)&news)->set_value(9, outcome);
        if (((Person *)person)->player->world_reputation > 0x1d4c) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            club_2 = ((Person *)person)->club;
            if (club_2 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation_2);
                }
            }
            nation = ((Person *)person)->nation;
            if (((Person *)person)->club->nation != nation) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
            }
        }
    }
}
