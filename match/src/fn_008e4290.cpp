#include "game.h"
extern "C" u8 g_00b7431c[];

void TransferManager::post_contract_offer_news(Person *person, s32 offer)
{
    Club *own_club;
    Club *club;
    Message news(3020, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, *(s32 *)(offer + 4));
    if (club_of(person) != 0) {
        club = club_of(person);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
    }
    if (club_of(person) != 0) {
        s32 value = (s32)club_of(person);
        if (*(s32 *)value != *(s32 *)(offer + 4)) {
            own_club = club_of(person);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, own_club);
        }
    }
}
