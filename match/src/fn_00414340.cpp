#include "game.h"

TransferRules *AwardManager::get_nation_awards(Nation *nation)
{
    char file_type[256];
    char file_name[256];
    TransferRules *awards;
    if (nation == 0) {
        split_path(award_manager_source, (char *)nation, (char *)nation, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 691);
        show_message(error_title, message_text, (s32)nation);
        left_button_down = (s32)nation;
        return 0;
    }
    for (s8 index = 0; index < 30; index++) {
        awards = (TransferRules *)((s32 *)this->nation_awards)[index];
        if (awards != 0 && awards->field_12 == 1 && awards->field_e == (s32)nation) {
            return awards;
        }
    }
    return 0;
}
