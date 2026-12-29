#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void TransferManager::add_future_transfer(TransferOffer *offer, Date *date)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    LinkedList *exchange_players;
    char *list;
    char *allocate_2;
    char *records;
    s32 capacity = this->field_924;
    if (this->future_transfer_count == capacity) {
        records = this->future_transfers;
        s32 new_capacity = capacity + 10;
        this->field_924 = new_capacity;
        if (records != 0) {
            allocate_2 = (char *)fn_00945667((s32)records, new_capacity * 12);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 12);
        }
        this->future_transfers = allocate_2;
        if (allocate_2 == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x27c3, g_00a8ec74);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    ((T *)((s32)this->future_transfers + this->future_transfer_count * 12))->copy_date((u32)text, (s32)date);
    *(s32 *)((s32)this->future_transfers + this->future_transfer_count * 12 + 8) = (s32)offer->offer_id;
    list = this->future_transfers;
    s32 count = this->future_transfer_count += 1;
    here::fn_00945333((s32)list, count, 12, (u32)compare_release_dates);
    s32 player_id = (s32)offer->person_id;
    offer->field_2d = 1;
    offer->status = 19;
    this->player_search->withdraw_person_interest((Person *)(*(s32 *)g_00ae23bc + player_id * 110), 0);
    *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) | 16;
    s32 contract = (s32)contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
    if (contract != 0 && *(s8 *)(contract + 73) != 0) {
        *(s32 *)(contract + 74) = (s32)offer->offer_id;
    }
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                this->player_search->withdraw_person_interest((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110), 0);
                *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) | 16;
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
}
