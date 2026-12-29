#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 TransferOffer2::get_total_value(s32 base_only, s32 skip_exchange, s32 use_valuation, s32 add_percentage)
{
    Person *person;
    LinkedList *exchange;
    s32 total = this->fee;
    person = (Person *)(*(s32 *)g_00ae23bc + this->field_c * 110);
    if (base_only == 0) {
        s32 first_extra = this->first_extra_fee;
        if (first_extra > 0) {
            total += first_extra;
        }
        s32 second_extra = this->second_extra_fee;
        if (second_extra > 0) {
            total += second_extra;
        }
        s8 percentage = this->percentage;
        if (percentage > 0 && add_percentage != 0) {
            total += person->value * percentage / 100;
        }
    }
    exchange = this->exchange_list;
    if (exchange != 0) {
        if (skip_exchange == 0) {
            exchange->field_a = exchange->field_2;
            s32 item = this->exchange_list->next_item();
            if (item != 0) {
                do {
                    if (use_valuation != 0) {
                        total += contract_manager_2->calculate_player_value(person, 0, 0, -1, 0);
                    } else {
                        total += *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 82);
                    }
                    item = this->exchange_list->next_item();
                } while (item != 0);
            }
        }
    }
    return total;
}
