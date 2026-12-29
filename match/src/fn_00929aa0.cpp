#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::init_group_clubs_world_club_champ()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(world_club_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 544);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    here::fn_00945333((s32)this->entry_list, (s32)this->entrant_count, 4, (u32)compare_clubs_by_strength);
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + index * 12), 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
