#include "game.h"

u32 League::create_table_entries_bra_champ_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 3;
    allocate_2 = (char *)allocate(177);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(bra_champ_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 405);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 slot = 0;
    if (this->team_count > 0) {
        do {
            s32 value = slot * 6;
            set_table_entry(slot, (Club *)*(s32 *)((s32)this->qualified + value), 0, 0);
            slot++;
            *(s32 *)((s32)this->qualified + value) = 0;
        } while (slot < this->team_count);
    }
    send_group_draw_news();
    return 1;
}
