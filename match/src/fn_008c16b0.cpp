#include "game.h"

ClubRecords2 *TransferManager::add_listed_player(Person *person, s32 status, s32 value)
{
    u8 record[12];
    char file_type[256];
    char file_name[256];
    ClubRecords2 *result;
    if (contract_manager_2->find_second_contract(person) != 0) {
        split_path(transfer_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3046);
        result = (ClubRecords2 *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)record = *(s32 *)person;
    *(s8 *)&record[4] = status;
    *(s32 *)&record[5] = value;
    return ((LinkedList *)&this->listed_players)->append_item((u32)record, 9);
}
