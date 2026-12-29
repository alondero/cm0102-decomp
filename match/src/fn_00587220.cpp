#include "game.h"
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];
namespace here {
    s32 fn_00547770(s32, s32);
}

void post_scout_watching_news(Person *person, Club *club)
{
    Injury *injury;
    if (person != 0 && person->player != 0 && person->club != 0 && club != 0) {
        s32 result = random_below(3);
        Message message(4029, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, *(s32 *)club);
        ((NewsObject *)&message)->set_value(5, *(s32 *)person->club);
        ((NewsObject *)&message)->set_value(6, result);
        if (here::fn_00547770((s32)club, (u32)&game_date) != 0) {
            injury = (Injury *)*(s32 *)g_00b63d28;
            if ((injury == 0 || injury->get_current_injury(person) == 0) && tactics_manager->find_shirt_of_player(club, person, 0) > -1) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, person->club);
            }
        }
    }
}
