#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 TurSecondB::rank_entrants()
{
    TurSecondB *group;
    s16 next_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tur_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1260);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 list = allocate(200);
    if (list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tur_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1268);
            }
        }
        s32 alloc_result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return alloc_result;
    }
    for (s8 i = -1; i < 4; i++) {
        if (i == -1) {
            group = this;
        } else {
            group = (TurSecondB *)((s32 *)this->stages)[i];
        }
        s16 team_index = 0;
        if (group->team_count > 0) {
            do {
                ((s32 *)list)[team_index] = *(s32 *)(team_index * 59 + group->table);
                next_index = team_index + 1;
                team_index = next_index;
            } while (next_index < group->team_count);
        }
        here::fn_00945333(list, group->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 place = 0;
        if (group->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)list)[place], (s8)(place * 5 + 1));
                place++;
            } while (place < group->team_count);
        }
    }
    return here::fn_009452ca(list);
}
