#include "game.h"

char *Injury::get_injury_history(Person *player)
{
    char file_type[256];
    char file_name[256];
    FileLlist2 *history_list;
    if (player == 0) {
        split_path(injury_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3464);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    history_list = (FileLlist2 *)this->history_list;
    if (history_list == 0) {
        return 0;
    }
    return history_list->read_file_records((Club *)*(s32 *)(player->id * 31 + (s32)this->field_0 + 20), (Club *)*(s32 *)(player->id * 31 + (s32)this->field_0 + 24));
}
