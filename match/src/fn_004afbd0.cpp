#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void shuffle_top_clubs(s32 clubs_2, s16 count, s16 pick_count, u32 value, u32 value_2)
{
    char file_type[256];
    char file_name[256];
    if (count >= 0 && count >= pick_count) {
        if (pick_count >= 1) {
            here::fn_00945333(clubs_2, count, 4, (u32)compare_club_reputation_nulls_last);
            s16 pool_size = pick_count + pick_count * 2;
            if (pool_size > count) {
                pool_size = count;
            }
            if (pool_size > 0) {
                s32 limit = pool_size;
                s32 count_2 = limit;
                do {
                    s16 result = random_below(limit);
                    s16 result_2 = random_below(limit);
                    s32 value_3 = ((s32 *)clubs_2)[result];
                    count_2--;
                    ((s32 *)clubs_2)[result] = ((s32 *)clubs_2)[result_2];
                    ((s32 *)clubs_2)[result_2] = value_3;
                } while (count_2 != 0);
                return;
            }
        }
    } else {
        split_path(comp_util_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 241);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
