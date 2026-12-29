#include "game.h"
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_008e5710();
};

u32 TransferManager::delete_offer(TransferOffer *offer)
{
    Person *offer_index;
    LinkedList *exchange_list;
    Club **item;
    LinkedList *list;
    char *record;
    s32 slot_index = offer->slot_index;
    if (slot_index != -1) {
        record = (char *)((s32 *)this->offers)[slot_index];
        if (record != 0) {
            ((T *)record)->fn_008e5710();
            delete_object((s32)record);
        }
        ((s32 *)this->offers)[offer->slot_index] = 0;
        this->record_count--;
    }
    if (offer->loan_flag == 1) {
        list = this->rival_list;
        if (list != 0) {
            list->field_a = list->field_2;
            item = (Club **)this->rival_list->next_item();
            if (item != 0) {
                do {
                    if (item[1] == offer->buying_club_id && *item == offer->person_id) {
                        this->rival_list->remove_matching_item((char *)item);
                        break;
                    }
                    item = (Club **)this->rival_list->next_item();
                } while (item != 0);
            }
        }
    }
    exchange_list = offer->exchange_list;
    if (exchange_list != 0) {
        exchange_list->field_a = exchange_list->field_2;
        s32 item_id = offer->exchange_list->next_item();
        if (item_id != 0) {
            do {
                if (club_of((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110)) != 0) {
                    contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_id * 110), offer->offer_id);
                }
                *(s8 *)((s32)this->person_flags + *(s32 *)item_id * 8 + 2) -= 1;
                item_id = offer->exchange_list->next_item();
            } while (item_id != 0);
        }
    }
    contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id]);
    *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8 + 1) -= 1;
    offer_index = offer->offer_id;
    if ((s32)offer_index < (s32)this->first_free_offer) {
        this->first_free_offer = offer_index;
    }
    ((s32 *)this->field_0)[(s32)offer->offer_id] = 0;
    if (offer != 0) {
        ((T *)offer)->fn_008e5710();
        delete_object((s32)offer);
    }
    s32 result = this->offer_count -= 1;
    return result;
}
