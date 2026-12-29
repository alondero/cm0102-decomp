#include "game.h"

u32 League::setup_league_table_wc_oceania_league()
{
    char file_type[256];
    char file_name[256];
    char *memory;
    this->team_count = 5;
    memory = (char *)allocate(295);
    this->table_entries = memory;
    if (memory == 0) {
        split_path(wc_oceania_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(i, (Club *)*(s32 *)(*(s32 *)((s32)this + 239) + i * 8), 0, 0);
            i++;
        } while (i < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
