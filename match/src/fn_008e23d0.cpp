#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_loan_proposal_news(TransferOffer *offer, s16 reason)
{
    char clubs_2[120];
    Club **club_slot;
    s32 value;
    Competition *division;
    Club *buying_club;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    buying_club = &clubs[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4023, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        s32 value_2 = (s32)club_unless_5(person);
        ((NewsObject *)&news)->set_value(5, *(s32 *)value_2);
        ((NewsObject *)&news)->set_value(6, reason);
        division = buying_club->division;
        if (division != 0) {
            value = *(s32 *)division;
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(7, value);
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
