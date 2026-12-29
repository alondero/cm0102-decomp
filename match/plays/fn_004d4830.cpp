#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 calculate_contract_value(s32, s32);  // fn_00866830
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)

void ContractManager::match_offer_total_value(StaffContracts *contract)
{
    char text[8];
    Person *person;
    s32 *pointer;
    s32 *pointer_2;
    Club *club_index;
    LinkedList *offer_list;
    s32 value = (s32)contract->field_0;
    person = (Person *)(*(s32 *)g_00ae23bc + value * 110);
    float step = 100000.0;
    club_index = contract->club_index;
    offer_list = this->offer_list;
    if (offer_list != 0) {
        offer_list->field_a = offer_list->field_2;
        s32 item = this->offer_list->next_item();
        if (item != 0) {
            do {
                if (*(s32 *)item == value && *(s32 *)(item + 4) == (s32)club_index) {
                    if (item != 0 && *(s8 *)(item + 80) == 3) {
                        s32 target_total = ((T *)contract)->calculate_contract_value((s32)person, 0);
                        pointer = (s32 *)(item + 16);
                        pointer_2 = &contract->field_10;
                        *pointer_2 = *pointer;
                        float number = (double)target_total;
                        pointer_2[1] = pointer[1];
                        pointer_2[2] = pointer[2];
                        memcpy((s32 *)&contract->field_1c, (s32 *)(item + 28), 20);
                        ((T *)&contract->expiry_date)->copy_date((u32)text, item + 45);
                        double contract_value = (double)((T *)contract)->calculate_contract_value((s32)person, 0);
                        while (1) {
                            double number_2 = contract_value / number;
                            if (number_2 >= 0.97) {
                                if (number_2 <= 1.03) {
                                    break;
                                }
                            }
                            if (step > 10.0) {
                                step = (number - contract_value) * 0.5;
                                contract->wage = (s32)((double)contract->wage + step);
                                contract_value = (double)((T *)contract)->calculate_contract_value((s32)person, 0);
                            } else {
                                break;
                            }
                        }
                    }
                    return;
                }
                item = this->offer_list->next_item();
            } while (item != 0);
            return;
        }
    }
}
