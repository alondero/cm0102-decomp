#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b7431c;
void before() {}

u32 TransferManager::pay_training_compensation(TransferOffer *offer)
{
    Person *person;
    Person *person_2;
    Club *club;
    char *person_contract_index_2;
    Person *person_3;
    Club *clubs_2;
    s32 share;
    s32 value;
    s32 total_years = 0;
    person_2 = (Person *)*(s32 *)g_00ae23bc;
    person = &person_2[(s32)offer->person_id];
    person_3 = person;
    s8 age = *(s8 *)&person->year_of_birth;
    s32 left = (u8)age;
    if (age >= 23) {
        Message news(4035, 0);
        s32 value_2 = *(s32 *)person_3;
        s32 value_3 = value_2 * 79 + (s32)person_contract_index + 18;
        for (s32 left_2 = 5; left_2 != 0; left_2--) {
            if (*(s32 *)(value_3 - 4) != -1) {
                s32 years = (u16)*(s8 *)value_3;
                total_years += years;
            }
            value_3 += 5;
        }
        s32 fee = (s32)offer->fee;
        if ((s16)total_years == 0) {
            total_years = 1;
        }
        ((NewsObject *)&news)->set_value(0, value_2);
        ((NewsObject *)&news)->set_value(1, person_3->first_name->id);
        ((NewsObject *)&news)->set_value(2, person_3->second_name->id);
        ((NewsObject *)&news)->set_value(3, person_3->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person_3) != 0) {
            value = *(s32 *)club_unless_5(person_3);
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(7, value);
        s32 offset = 0;
        for (left = 5; left != 0; left--) {
            person_contract_index_2 = person_contract_index;
            s32 value_4 = *(s32 *)person_3 * 79 + offset;
            s32 value_5 = value_4 + (s32)person_contract_index_2;
            s32 club_id = *(s32 *)(value_4 + (s32)person_contract_index_2 + 14);
            if (club_id != -1) {
                clubs_2 = clubs;
                s8 value_6 = *(s8 *)(value_5 + 18);
                club = &clubs_2[club_id];
                if (value_6 < 1) {
                    share = 1;
                } else {
                    share = value_6;
                }
                s32 amount = fee / 20 / (s16)total_years * share;
                ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs_2[(s32)offer->buying_club_id]))->add_large_income(amount);
                if (amount > club->reputation * 11 - 0x2710) {
                    ((NewsObject *)&news)->set_value(5, amount);
                    ((NewsObject *)&news)->set_value(6, *(s32 *)club);
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                }
            }
            offset += 5;
        }
    }
    return left;
}
