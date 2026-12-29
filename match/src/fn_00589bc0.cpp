#include "game.h"
extern "C" u8 g_00b7431c[];

void post_manager_backing_news(Person *person, Club *club)
{
    s32 variant;
    Person *manager;
    Stadium *stadium;
    if (person != 0 && person->player != 0 && person->nation != 0 && club != 0 && club->nation != 0) {
        stadium = club->stadium;
        if (stadium != 0 && stadium->city != 0 && club->manager != 0) {
            Message message(3042, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, *(s32 *)club);
            if (person->player->current_reputation > 0x1c52) {
                variant = 2;
            } else {
                variant = 1;
            }
            ((NewsObject *)&message)->set_value(5, variant);
            manager = club->manager;
            ((NewsObject *)&message)->set_value(6, *(s32 *)manager);
            ((NewsObject *)&message)->set_value(7, manager->first_name->id);
            ((NewsObject *)&message)->set_value(8, manager->second_name->id);
            ((NewsObject *)&message)->set_value(9, manager->common_name->id);
            if (club->reputation > 0x186a) {
                variant = random_below(2);
            } else {
                variant = 0;
            }
            ((NewsObject *)&message)->set_value(10, variant);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
        }
    }
}
