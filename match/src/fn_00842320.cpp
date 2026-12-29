#include "game.h"
extern "C" u8 g_00de1f54[];

void ShortlistManager::unsettle_unwanted_player(Person *person, s32 add_interest_2)
{
    s32 roll;
    s8 ambition;
    s8 *contract;
    s8 bits;
    if (has_first_contract_flag(person, 0) == 0) {
        contract = (s8 *)contract_manager_2->find_contract(person);
        if (contract != 0) {
            bits = contract[79];
            contract[78] = contract[78] | 1;
            contract[79] = bits & 15 | 112;
            if (((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                if (is_favourite_club(person, person->club) == 0) {
                    ambition = contract[68];
                    roll = random_below(100);
                    if (ambition <= roll - random_below(100)) {
                        goto L6_l;
                    }
                }
                add_disliked_person(person, person->club->manager, 1);
            L6_l:;
                ;
                if (add_interest_2 != 0) {
                    alert_clubs_to_player(person, 1);
                    contract_manager_2->post_transfer_interest_news(person, person->club);
                }
            }
        }
    }
}
