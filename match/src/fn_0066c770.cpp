#include "game.h"

u32 League::add_listed_teams_kor_league_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 5;
    allocate_2 = (char *)allocate(295);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(kor_league_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 383);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 value = index * 8;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + value), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + value) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
