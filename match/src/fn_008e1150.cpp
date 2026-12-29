#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_work_permit_news(TransferOffer *offer, Nation *nation)
{
    char clubs_2[120];
    Club **club_slot;
    s32 value;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4020, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            value = *(s32 *)club_unless_5(person);
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(5, value);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, offer->field_2f);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1));
        ((NewsObject *)&news)->set_value(9, *(s32 *)nation);
        ((NewsObject *)&news)->set_value(10, offer->status);
        ((NewsObject *)&news)->set_value(11, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(12, (s32)offer->field_24);
        ((NewsObject *)&news)->set_value(13, offer->loan_flag);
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
