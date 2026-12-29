#include "game.h"
struct T {
    s32 fn_004c6890(s32);
};
namespace here {
    void fn_004afb40(s32, s16);
}

u32 League::pick_competition_entrants_conmebol_merc()
{
    char file_type[256];
    char file_name[256];
    Club *club;
    char *allocate_2;
    s16 entered = 0;
    this->entrant_count = (char *)20;
    allocate_2 = (char *)allocate(80);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        split_path(conmebol_merc_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 710);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    club = clubs;
    s32 index = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            if (((T *)contract_manager)->fn_004c6890((s32)club) != 0) {
                s16 value = entered + 1;
                ((s32 *)this->entry_list)[entered] = (s32)club;
                entered = value;
            }
            index++;
            club++;
        } while (index < club_count - nation_count * 2);
    }
    here::fn_004afb40((s32)this->entry_list, *(s16 *)&this->entrant_count);
    return 1;
}
