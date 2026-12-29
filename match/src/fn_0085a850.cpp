#include "game.h"

void SquadManager::set_squad_number(Person *person, Club *club, s8 value)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && club != 0) {
        if (value >= -50 && value <= 50) {
            s32 contract = (s32)contract_manager_2->find_contract(person);
            if (contract != 0 && (*(s32 *)(contract + 4) == *(s32 *)club || &clubs[*(s32 *)(contract + 4)] == get_linked_club(club, 0, 1))) {
                *(s8 *)(contract + 58) = value;
                return;
            }
            s32 loan = contract_manager_2->find_second_contract(person);
            if (loan != 0 && (*(s32 *)(loan + 4) == *(s32 *)club || &clubs[*(s32 *)(loan + 4)] == get_linked_club(club, 0, 1))) {
                *(s8 *)(loan + 58) = value;
                return;
            }
        } else {
            split_path(source_file_path_5, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 818);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}
