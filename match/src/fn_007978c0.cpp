#include "game.h"

u32 League::create_table_entries_oceania_club_champ()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(oceania_club_champ_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 386);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
