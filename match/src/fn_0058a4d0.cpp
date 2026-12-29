#include "game.h"
extern "C" u8 g_00b7431c[];

void post_association_ruling_news(Club *club, s8 is_major, s32 amount)
{
    Person *manager;
    if (club != 0 && club->nation != 0 && club->manager != 0) {
        Message news(0x178c, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)club);
        manager = club->manager;
        if (manager != 0) {
            ((NewsObject *)&news)->set_value(1, *(s32 *)manager);
            ((NewsObject *)&news)->set_value(2, manager->first_name->id);
            ((NewsObject *)&news)->set_value(3, manager->second_name->id);
            ((NewsObject *)&news)->set_value(4, manager->common_name->id);
        } else {
            ((NewsObject *)&news)->set_value(1, -1);
            ((NewsObject *)&news)->set_value(2, -1);
            ((NewsObject *)&news)->set_value(3, -1);
            ((NewsObject *)&news)->set_value(4, -1);
        }
        ((NewsObject *)&news)->set_value(5, *(s32 *)club->nation);
        ((NewsObject *)&news)->set_value(6, is_major);
        ((NewsObject *)&news)->set_value(7, amount);
        if (is_major != 0 && club->reputation > 0x128e) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, club->nation);
            return;
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
    }
}
