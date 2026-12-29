#include "game.h"
struct T {
    void post_transfer_collapsed_news(s32, s32, s16);  // fn_008de790
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void T::post_transfer_collapsed_news(s32 offer, s32 club, s16 reason)
{
    TransferManager *self = (TransferManager *)this;
    char clubs_2[120];
    Club *club_slot;
    Club **club_2;
    s32 value;
    Person *person;
    Club *buying_club;
    s32 value_2;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)((TransferOffer *)offer)->person_id * 110);
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)((TransferOffer *)offer)->buying_club_id];
    s8 club_count_2 = self->collect_interested_clubs((TransferOffer *)offer, 47, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        if (own_club != 0 && ((Bits0_6 *)&contract_manager_2->find_contract(person)->nation_contract_expires.leap)->field == 5) {
            own_club = 0;
        }
        Message news(4016, 0);
        if (own_club != 0) {
            value_2 = *(s32 *)own_club;
        } else {
            value_2 = -1;
        }
        ((NewsObject *)&news)->set_value(0, value_2);
        ((NewsObject *)&news)->set_value(1, buying_club->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        if (club != 0) {
            value = ((Club *)club)->id;
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(6, value);
        ((NewsObject *)&news)->set_value(7, reason);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer *)offer)->loan_flag);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_2 = (Club **)clubs_2;
            do {
                club_slot = *club_2;
                if ((s32)club_slot != club || reason != 11) {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club_slot);
                }
                club_2++;
                left--;
            } while (left != 0);
        }
    }
}
