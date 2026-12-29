#include "game.h"

TransferManager *TransferManager::add_past_transfer(s32 record)
{
    TransferManager *early_1;
    char file_type[256];
    char file_name[256];
    char *records;
    s32 capacity = this->field_866;
    if (capacity == this->past_transfer_count) {
        records = this->past_transfers;
        s32 new_capacity = capacity + 100;
        this->field_866 = new_capacity;
        if (records == 0) {
            this->past_transfers = (char *)allocate(new_capacity * 37);
        } else {
            this->past_transfers = (char *)fn_00945667((s32)records, new_capacity * 37);
        }
        if (this->past_transfers == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2794, g_00a8ec34);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            return (TransferManager *)show_message(message_title, message_body, 0);
        }
    }
    early_1 = (TransferManager *)(this->past_transfer_count * 37 + (s32)this->past_transfers);
    this->past_transfer_count++;
    return early_1->copy_past_transfer(record);
}
