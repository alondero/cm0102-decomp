#include "game.h"
extern "C" u8 g_00de1f54[];

void ContractManager::remove_offer(Person *person, Club *club)
{
    LinkedList *offer_list;
    s32 value = *(s32 *)club;
    offer_list = this->offer_list;
    s32 value_2 = *(s32 *)person;
    if (offer_list != 0) {
        offer_list->field_a = offer_list->field_2;
        s32 offer = this->offer_list->next_item();
        if (offer != 0) {
            while (offer != 0) {
                if (*(s32 *)offer == value_2 && *(s32 *)(offer + 4) == value) {
                    if (offer != 0) {
                        s32 staff_index = *(s32 *)(offer + 99);
                        if (staff_index != -1) {
                            player_regen->add_pooled_staff(staff_index, *(s32 *)(offer + 103), *(s32 *)(offer + 107));
                        }
                        if (*(s8 *)(offer + 80) == 2) {
                            ((TransferManager *)*(s32 *)g_00de1f54)->clear_person_bit_six(person);
                        }
                        this->offer_list->remove_matching_item((char *)offer);
                        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) -= 1;
                    }
                    return;
                }
                offer = this->offer_list->next_item();
            }
            return;
        }
    }
}
