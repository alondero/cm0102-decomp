#include "game.h"
extern "C" u8 g_00b63d28[];

TrainingManager *TrainingManager::get_player_schedule(Person *person)
{
    Person *manager;
    Club *club;
    Person *contract;
    Person *contract_2;
    if (person != 0 && person->player != 0) {
        contract_2 = contract_manager_2->find_contract(person);
        found_contract = contract_2;
        if (contract_2 != 0 && &clubs[(s32)contract_2->first_name] != 0) {
            contract = contract_manager_2->find_contract(person);
            found_contract = contract;
            if (contract != 0) {
                club = &clubs[(s32)contract->first_name];
            } else {
                club = 0;
            }
            manager = club->manager;
            if (manager != 0 && *(s32 *)manager >= person_count - 16) {
                if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) == 2) {
                    s32 manager_index = person_count - *(s32 *)manager - 1;
                    if (manager_index >= 0 && manager_index < 16) {
                        return (TrainingManager *)((s32)this + manager_index * 1550 + 1240);
                    }
                    {
                        char file_type[256];
                        {
                            char file_name[256];
                            split_path(training_manager_source, 0, 0, file_name, file_type);
                            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1679);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return 0;
                }
                s8 schedule = *(s8 *)((s32)this->player_schedules + *(s32 *)person->player * 6);
                s32 idx = person_count - *(s32 *)manager - 1;
                if (idx >= 0 && idx < 16) {
                    if (schedule < 0 || schedule >= 10) {
                        schedule = 1;
                    }
                    return (TrainingManager *)(schedule * 155 + idx * 1550 + (s32)this + 1085);
                }
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1679);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) == 2) {
            return this;
        }
        return (TrainingManager *)(*(s8 *)((s32)this->player_schedules + *(s32 *)person->player * 6) * 155 + (s32)this);
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(training_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1709);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
