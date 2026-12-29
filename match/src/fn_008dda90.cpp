#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_club_approach_news(TransferOffer *offer, s16 response)
{
    s32 choice_1;
    char clubs_2[120];
    Club **club_slot;
    Person *person;
    Club *buying_club;
    s32 value;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    if (offer->status != 17) {
        choice_1 = 2;
    } else {
        choice_1 = 1;
    }
    s8 club_count_2 = collect_interested_clubs(offer, choice_1, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4011, 0);
        if (own_club != 0) {
            value = *(s32 *)own_club;
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(0, value);
        ((NewsObject *)&news)->set_value(1, *(s32 *)buying_club);
        ((NewsObject *)&news)->set_value(2, *(s32 *)person);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, offer->status);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, 0);
        ((NewsObject *)&news)->set_value(9, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(10, response);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}
