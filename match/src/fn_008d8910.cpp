#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_player_removed_news(TransferOffer *offer, Person *removed_person, Club *new_fee)
{
    char clubs_2[8];
    Club **club_slot;
    Person *person;
    Club *buying_club;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 3, (u32)clubs_2, 2);
    if (club_count_2 != 0) {
        Message news(4015, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)own_club);
        ((NewsObject *)&news)->set_value(1, *(s32 *)buying_club);
        ((NewsObject *)&news)->set_value(2, *(s32 *)person);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, *(s32 *)removed_person);
        ((NewsObject *)&news)->set_value(7, removed_person->first_name->id);
        ((NewsObject *)&news)->set_value(8, removed_person->second_name->id);
        ((NewsObject *)&news)->set_value(9, removed_person->common_name->id);
        ((NewsObject *)&news)->set_value(10, (s32)new_fee);
        ((NewsObject *)&news)->set_value(11, (s32)offer->fee);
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
