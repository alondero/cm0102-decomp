#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];

void StaffContracts::add_concern(s32 concern)
{
    char file_type[256];
    char file_name[256];
    Person *person;
    if (concern > 0x1000) {
        split_path(staff_contracts_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1eee);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s32 value = (s32)this->field_0;
    this->concerns = this->concerns | concern;
    s8 job = *(s8 *)(*(s32 *)g_00ae23bc + value * 110 + 61);
    if (job != 12 && job != 13 && job != 15) {
        s8 morale = this->mood;
        if (morale != 0 && (morale & 0x10000) == 0 && this->field_49 == 0 && wants_to_leave() != 0 && ((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move((Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110), 0) == 0 && (s8)(this->flags & 9) == 0 && ((TransferManager *)*(s32 *)g_00de1f54)->is_player_listed((Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110)) == 0) {
            person = (Person *)(*(s32 *)g_00ae23bc + (s32)this->field_0 * 110);
            if (*(s8 *)&person->year_of_birth > 20 || person->player->current_reputation > 0x109a) {
                contract_manager_2->check_contract_request(this);
            }
        }
    }
}
