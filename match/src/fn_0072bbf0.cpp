#include "game.h"
extern "C" u8 g_00b7431c[];

void Media::add_player_comment_news(Person *person, Club *club, s16 topic)
{
    s32 variant;
    PersonName *common_name;
    if (person != 0 && person->player != 0 && club != 0) {
        Message message(3035, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        common_name = person->common_name;
        if (common_name != 0) {
            ((NewsObject *)&message)->set_value(3, common_name->id);
        } else {
            ((NewsObject *)&message)->set_value(3, -1);
        }
        ((NewsObject *)&message)->set_value(4, *(s32 *)club);
        ((NewsObject *)&message)->set_value(5, topic);
        ((NewsObject *)&message)->set_value(6, 0);
        switch (topic) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 13:
        case 14:
        case 17:
        case 35:
            variant = random_below(4);
            break;
        default:
            variant = 0;
            break;
        }
        ((NewsObject *)&message)->set_value(7, variant);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
}
