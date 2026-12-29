#include "game.h"

s32 League::setup_league_table()
{
    char file_type[256];
    char file_name[256];
    char *memory;
    s16 count = get_group_size_wc_asia_league(-1);
    this->team_count = count;
    memory = (char *)allocate(count * 59);
    this->table_entries = memory;
    if (memory == 0) {
        split_path(wc_asia_league_source, memory, memory, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 781);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(i, (Club *)((s32 *)this->group_slots)[i], 0, 0);
            i++;
        } while (i < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
