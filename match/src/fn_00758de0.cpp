#include "game.h"
extern "C" u8 g_00b7431c[];

void Media::add_manager_criticism_news(Club *club, Person *person, s8 topic, s8 response, s16 detail, s8 is_flagged)
{
    Nation *nation;
    Nation *nation_2;
    Person *manager;
    if (club != 0 && club->nation != 0 && club->manager != 0 && person != 0) {
        Message news(0x178e, 0);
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
        ((NewsObject *)&news)->set_value(5, topic);
        ((NewsObject *)&news)->set_value(6, *(s32 *)person);
        ((NewsObject *)&news)->set_value(7, person->first_name->id);
        ((NewsObject *)&news)->set_value(8, person->second_name->id);
        ((NewsObject *)&news)->set_value(9, person->common_name->id);
        ((NewsObject *)&news)->set_value(10, response);
        ((NewsObject *)&news)->set_value(11, detail);
        nation_2 = club->nation;
        if (nation_2 != 0) {
            ((NewsObject *)&news)->set_value(12, *(s32 *)nation_2);
        } else {
            ((NewsObject *)&news)->set_value(12, -1);
        }
        ((NewsObject *)&news)->set_value(13, is_flagged);
        nation = club->nation;
        if (nation != 0 && club->reputation > 0x128e) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, nation);
        } else {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
        }
    }
}
