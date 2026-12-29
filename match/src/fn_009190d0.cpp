#include "game.h"

s32 League::init_group_clubs_wc_europe_league()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    s16 size = get_group_size_wc_europe_league(-1);
    this->team_count = size;
    allocate_2 = (char *)allocate(size * 59);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(wc_europe_league_source, allocate_2, allocate_2, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 690);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s16 team_count = this->team_count;
    s8 index = 0;
    this->matches_per_team = (team_count - 1) * this->times_played;
    if (team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->group_slots)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
