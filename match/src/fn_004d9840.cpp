#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
inline s32 is_five(u8 *p) { s32 r = ((Bits0_6 *)(p + 53))->field == 5; return r; }

void ContractManager::post_no_contract_news(StaffContracts *contract)
{
    Club *club;
    Person *person;
    Person *found_contract_2;
    LinkedList *offers;
    LinkedList *is_player_listed_2;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x2c36);
    } else {
        club = &clubs[(s32)contract->club_index];
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
        is_player_listed_2 = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->is_player_listed(person);
        if (is_player_listed_2 == 0) {
            offers = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
            if (offers == 0) {
                found_contract_2 = ((TransferManager *)*(s32 *)g_00de1f54)->find_club_exchange_offers(person, offers);
                if (found_contract_2 == 0) {
                    if (person != 0) {
                        s32 person_index = *(s32 *)person;
                        if (person_index >= person_count) {
                            found_contract_2 = 0;
                        } else {
                            s32 contract_index = *(s32 *)(person_index * 79 + (s32)person_contract_index);
                            if (contract_index < 0) {
                                found_contract_2 = 0;
                            } else {
                                found_contract_2 = (Person *)(contract_index * 80 + *(s32 *)contract_manager_2);
                            }
                        }
                    }
                    found_contract = found_contract_2;
                    if (found_contract_2 == 0 || !is_five((u8 *)found_contract_2)) {
                        Message message(3009, 0);
                        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
                        ((NewsObject *)&message)->set_value(2, *(s32 *)person);
                        ((NewsObject *)&message)->set_value(3, person->first_name->id);
                        ((NewsObject *)&message)->set_value(4, person->second_name->id);
                        ((NewsObject *)&message)->set_value(5, person->common_name->id);
                        ((NewsObject *)&message)->set_value(6, 0);
                        ((NewsObject *)&message)->set_value(7, 0);
                        ((NewsObject *)&message)->set_value(8, contract->flags);
                        ((NewsObject *)&message)->set_value(9, contract->flags);
                        ((NewsObject *)&message)->set_value(10, 0);
                        ((NewsObject *)&message)->set_value(11, *(s8 *)&person->year_of_birth);
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
                    }
                }
            }
        }
    }
}
