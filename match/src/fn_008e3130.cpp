#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00b7431c[];

void TransferManager::post_permit_granted_news(Person *person, Club *club, TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    s32 own_club_id;
    s8 club_count_2 = collect_interested_clubs(offer, 3, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4026, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, *(s32 *)club);
        if (club_unless_5(person) != 0) {
            own_club_id = *(s32 *)club_unless_5(person);
        } else {
            own_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(5, own_club_id);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}
