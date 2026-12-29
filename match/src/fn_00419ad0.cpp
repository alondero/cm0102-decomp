#include "game.h"
extern "C" u8 g_00b7431c[];

void Awol::post_awol_news(Person *person, Club *club, s8 kind, s16 days)
{
    Nation *nation;
    Nation *nation_2;
    Club *club_2;
    s32 unused;
    Nation *nation_3;
    Club *club_3;
    s32 unused_2;
    Club *club_4;
    if (person != 0 && person->club != 0 && person->player != 0 && club != 0) {
        Message news(3013, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, *(s32 *)club);
        club_4 = person->club;
        if (club_4 != 0) {
            ((NewsObject *)&news)->set_value(5, *(s32 *)club_4);
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, kind);
        ((NewsObject *)&news)->set_value(7, days);
        club_3 = person->club;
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
        if (person->player->world_reputation > 0x1d4c) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            club_2 = person->club;
            if (club_2 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation_2);
                }
            }
            nation = person->nation;
            if (person->club->nation != nation) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
            }
        }
    }
}
