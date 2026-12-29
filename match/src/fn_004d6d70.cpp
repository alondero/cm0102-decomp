#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
void before() {}

Club *ContractManager::post_contract_change_news(s32 contract, s32 other_club)
{
    Club *result;
    Club *club;
    Person *person;
    if (contract == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(contract_manager_source, (char *)contract, (char *)contract, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2611);
            result = (Club *)show_message(error_title, message_text, contract);
            left_button_down = contract;
        }
    } else {
        Message message(3006, 0);
        club = &clubs[*(s32 *)(contract + 4)];
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
        ((NewsObject *)&message)->set_value(0, *(s32 *)club);
        ((NewsObject *)&message)->set_value(2, *(s32 *)person);
        ((NewsObject *)&message)->set_value(3, person->first_name->id);
        ((NewsObject *)&message)->set_value(4, person->second_name->id);
        ((NewsObject *)&message)->set_value(5, person->common_name->id);
        if (other_club != 0) {
            ((NewsObject *)&message)->set_value(6, *(s32 *)other_club);
        } else {
            ((NewsObject *)&message)->set_value(6, -1);
        }
        result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
    }
    return result;
}
