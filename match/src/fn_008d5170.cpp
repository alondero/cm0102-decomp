#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_offer_update_news(TransferOffer *offer, s16 response)
{
    s32 choice_1;
    char clubs_2[120];
    s32 left;
    s8 club_count_2;
    Club **club_slot;
    Club *own_club;
    s32 unused;
    Club *club;
    Club *buying_club;
    s32 value;
    s32 shown_club;
    s32 unused_2;
    s32 value_2;
    Person *person;
    s32 unused_3;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    buying_club = &clubs[(s32)offer->buying_club_id];
    own_club = club_unless_5(person);
    if (offer->status != 2) {
        choice_1 = 46;
    } else {
        choice_1 = 45;
    }
    club_count_2 = collect_interested_clubs(offer, choice_1, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        shown_club = (s32)club_unless_5(person);
        if (club_is_5(person) != 0) {
            shown_club = 0;
        }
        if (response == 6 && offer->field_2f != 0) {
            shown_club = 0;
        }
        Message news(4001, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (shown_club != 0) {
            value_2 = *(s32 *)shown_club;
        } else {
            value_2 = -1;
        }
        ((NewsObject *)&news)->set_value(4, value_2);
        ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
        ((NewsObject *)&news)->set_value(6, (s32)offer->exchange_list);
        ((NewsObject *)&news)->set_value(7, offer->status);
        ((NewsObject *)&news)->set_value(8, response);
        ((NewsObject *)&news)->set_value(9, offer->loan_flag);
        ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1));
        if (shown_club != 0) {
            value = *(s32 *)(shown_club + 87);
            if (value != 0) {
                ((NewsObject *)&news)->set_value(11, *(s32 *)value);
                goto L24_l;
            }
        }
        ((NewsObject *)&news)->set_value(11, -1);
    L24_l:;
        ;
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            left = club_count_2;
            do {
                club = *club_slot;
                if (club != buying_club && club != own_club) {
                    ((NewsObject *)&news)->set_value(12, 0);
                } else {
                    ((NewsObject *)&news)->set_value(12, 1);
                }
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}
