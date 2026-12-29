#include "game.h"
extern "C" u8 g_00de1f54[];

void ContractManager::remove_all_offers(Person *person)
{
    if (this->offer_list != 0 && *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) != 0) {
        ((TransferManager *)*(s32 *)g_00de1f54)->clear_person_bit_six(person);
        this->offer_list->field_a = this->offer_list->field_2;
        s32 offer = this->offer_list->next_item();
        if (offer != 0) {
            do {
                if (*(s32 *)offer == *(s32 *)person) {
                    this->offer_list->remove_matching_item((char *)offer);
                    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) - 1;
                    if (*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) == 0) {
                        break;
                    }
                }
                offer = this->offer_list->next_item();
            } while (offer != 0);
        }
    }
}
